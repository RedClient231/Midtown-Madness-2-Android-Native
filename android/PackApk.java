import java.io.*;
import java.nio.file.*;
import java.util.*;
import java.util.zip.*;

public class PackApk {
    static void addEntry(ZipOutputStream zos, String name, byte[] data, boolean store) throws IOException {
        ZipEntry ze = new ZipEntry(name);
        if (store) {
            ze.setMethod(ZipEntry.STORED);
            ze.setSize(data.length);
            ze.setCompressedSize(data.length);
            CRC32 crc = new CRC32();
            crc.update(data);
            ze.setCrc(crc.getValue());
        } else {
            ze.setMethod(ZipEntry.DEFLATED);
        }
        zos.putNextEntry(ze);
        zos.write(data);
        zos.closeEntry();
    }

    public static void main(String[] args) throws Exception {
        if (args.length < 5) {
            System.err.println("Usage: PackApk base.apk out.apk classes.dex libSDL2.so libmain.so");
            System.exit(1);
        }
        Path baseApk = Paths.get(args[0]);
        Path outApk  = Paths.get(args[1]);
        Path dexFile = Paths.get(args[2]);
        Path sdlSo   = Paths.get(args[3]);
        Path mainSo  = Paths.get(args[4]);

        try (ZipFile zin = new ZipFile(baseApk.toFile());
             ZipOutputStream zos = new ZipOutputStream(new BufferedOutputStream(Files.newOutputStream(outApk)))) {
            Enumeration<? extends ZipEntry> en = zin.entries();
            while (en.hasMoreElements()) {
                ZipEntry src = en.nextElement();
                byte[] buf = zin.getInputStream(src).readAllBytes();
                boolean store = (src.getMethod() == ZipEntry.STORED);
                addEntry(zos, src.getName(), buf, store);
            }
            addEntry(zos, "classes.dex", Files.readAllBytes(dexFile), false);
            addEntry(zos, "lib/arm64-v8a/libSDL2.so", Files.readAllBytes(sdlSo), false);
            addEntry(zos, "lib/arm64-v8a/libmain.so", Files.readAllBytes(mainSo), false);
        }
    }
}

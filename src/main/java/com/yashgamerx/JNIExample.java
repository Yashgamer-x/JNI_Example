package com.yashgamerx;

public class JNIExample {
    static {
        String dllPath = System.getProperty("user.dir")
                + java.io.File.separator
                + "native"
                + java.io.File.separator
                + "testExample.dll";

        System.load(dllPath);
    }

    public native void testPrint();
}

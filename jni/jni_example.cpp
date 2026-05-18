// C Program to Use Print Hello World
#include <jni.h>        
#include <stdio.h>      
#include "jni_example.h"   

// Implementation of the native method print_Hello()
JNIEXPORT void JNICALL Java_com_yashgamerx_JNIExample_testPrint(JNIEnv *env, jobject obj) {
   printf("JNI worked!\n");
   return;
}
#include "load.h"
#include <stdio.h>

#ifdef _WIN32
#include <windows.h>

void LoadRun(const char * const s) {
    void *lib;
    void (*fun)(void);

    lib = LoadLibrary(s);
    if (!lib) {
        printf("cannot open library '%s'\n", s);
        return;
    }

    fun = (void (*)(void))GetProcAddress((HINSTANCE)lib, "func");
    if (fun == NULL) {
        printf("cannot load function func\n");
    } else {
        fun();
    }

    FreeLibrary((HINSTANCE)lib);
}

#else
#include <dlfcn.h>

void LoadRun(const char * const s) {
    void *lib;
    void (*fun)(void);

    lib = dlopen(s, RTLD_LAZY);
    if (!lib) {
        printf("cannot open library '%s': %s\n", s, dlerror());
        return;
    }

    fun = (void (*)(void))dlsym(lib, "func");
    if (fun == NULL) {
        printf("cannot load function func\n");
    } else {
        fun();
    }

    dlclose(lib);
}
#endif

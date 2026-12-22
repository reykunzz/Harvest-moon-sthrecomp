#ifdef __ANDROID__
#include <android/log.h>
#include <csignal>
#include <cstdio>
#include <cstdlib>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>

static const char* kLogPath = "/storage/emulated/0/Android/data/com.ps2x.runner/files/hm_sth_boot.log";

static void hm_signal_handler(int sig) {
    int fd = open(kLogPath, O_WRONLY | O_CREAT | O_APPEND, 0666);
    if (fd >= 0) {
        const char* msg = "\n[FATAL] Native signal caught (crash)\n";
        (void)write(fd, msg, 37);
        close(fd);
    }
    __android_log_print(ANDROID_LOG_FATAL, "HM_STH", "Native signal caught: %d", sig);
    _exit(128 + sig);
}

__attribute__((constructor))
static void hm_init_boot_logger() {
    FILE* f = freopen(kLogPath, "w", stdout);
    if (f) {
        setvbuf(stdout, nullptr, _IONBF, 0);
        freopen(kLogPath, "a", stderr);
        setvbuf(stderr, nullptr, _IONBF, 0);
        fprintf(stdout, "[HM_STH] Boot logger initialized -> %s\n", kLogPath);
    }
    signal(SIGSEGV, hm_signal_handler);
    signal(SIGABRT, hm_signal_handler);
    signal(SIGBUS, hm_signal_handler);
    signal(SIGFPE, hm_signal_handler);
}
#endif

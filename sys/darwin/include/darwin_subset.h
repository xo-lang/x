/* Minimal Darwin libSystem.B.dylib subset header (ADR 0840 Phase 3 / ADR 0842).
 * Covers process, signal, sysctl, ioctl/fcntl, and Mach basics.
 * Self-contained so `xo bind --check` runs on macOS, Linux, and Windows without an Apple SDK. */

#ifndef XO_SYS_DARWIN_SUBSET_H
#define XO_SYS_DARWIN_SUBSET_H

typedef int pid_t;
typedef unsigned int uid_t;
typedef unsigned int gid_t;
typedef unsigned int mode_t;
typedef unsigned int mach_port_t;
typedef int kern_return_t;
typedef unsigned long size_t;
typedef unsigned long long uint64_t;

/* access(2) mode flags */
#define F_OK 0
#define X_OK 1
#define W_OK 2
#define R_OK 4

/* POSIX signal numbers on Darwin */
#define SIGHUP 1
#define SIGINT 2
#define SIGQUIT 3
#define SIGKILL 9
#define SIGPIPE 13
#define SIGTERM 15
#define SIGSTOP 17
#define SIGCONT 19
#define SIGUSR1 30
#define SIGUSR2 31

/* sysconf(3) keys on Darwin */
#define SC_PAGESIZE 29
#define SC_NPROCESSORS_ONLN 58

/* sysctl(3) MIB constants on Darwin */
#define CTL_KERN 1
#define CTL_HW 6
#define KERN_OSTYPE 1
#define KERN_OSRELEASE 2
#define KERN_PROC 14
#define HW_MACHINE 1
#define HW_MODEL 2
#define HW_NCPU 3
#define HW_PAGESIZE 7
#define HW_MEMSIZE 24

/* fcntl(2) / ioctl(2) constants on Darwin */
#define F_GETFD 1
#define F_SETFD 2
#define F_GETFL 3
#define F_SETFL 4
#define FD_CLOEXEC 1
#define O_NONBLOCK 0x0004
#define TIOCGWINSZ 0x40087468
#define TIOCSWINSZ 0x80087467
#define FIONREAD 0x4004667F

/* Mach return codes */
#define KERN_SUCCESS 0
#define KERN_INVALID_ARGUMENT 4
#define KERN_FAILURE 5

/* Process and POSIX APIs (libSystem.B.dylib) */
pid_t getpid(void);
pid_t getppid(void);
uid_t getuid(void);
uid_t geteuid(void);
gid_t getgid(void);
gid_t getegid(void);
pid_t getpgid(pid_t pid);
int setpgid(pid_t pid, pid_t pgid);
pid_t setsid(void);
int kill(pid_t pid, int sig);
int access(const char *path, int mode);
mode_t umask(mode_t cmask);
int isatty(int fd);
long sysconf(int name);
int close(int fd);

/* sysctl API (libSystem.B.dylib) */
int sysctlbyname(const char *name, void *oldp, void *oldlenp, void *newp, size_t newlen);

/* ioctl / fcntl APIs (libSystem.B.dylib) */
int ioctl(int fd, unsigned long request, void *arg);
int fcntl(int fd, int cmd, int arg);

/* Mach basics (libSystem.B.dylib) */
mach_port_t task_self_trap(void);
mach_port_t mach_thread_self(void);
mach_port_t mach_host_self(void);
uint64_t mach_absolute_time(void);
uint64_t mach_continuous_time(void);
const char *mach_error_string(kern_return_t error_value);

#endif

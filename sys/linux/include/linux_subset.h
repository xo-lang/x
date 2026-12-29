/* Minimal Linux libc.so.6 subset header (ADR 0840 Phase 3 / ADR 0842).
 * Covers process, signal, prctl, ioctl/fcntl, and epoll basics.
 * Self-contained so `xo bind --check` runs on macOS, Linux, and Windows without Linux headers. */

#ifndef XO_SYS_LINUX_SUBSET_H
#define XO_SYS_LINUX_SUBSET_H

typedef int pid_t;
typedef unsigned int uid_t;
typedef unsigned int gid_t;
typedef unsigned int mode_t;

/* access(2) mode flags */
#define F_OK 0
#define X_OK 1
#define W_OK 2
#define R_OK 4

/* POSIX signal numbers on Linux */
#define SIGHUP 1
#define SIGINT 2
#define SIGQUIT 3
#define SIGKILL 9
#define SIGUSR1 10
#define SIGUSR2 12
#define SIGPIPE 13
#define SIGTERM 15
#define SIGCONT 18
#define SIGSTOP 19

/* sysconf(3) keys on Linux */
#define SC_PAGESIZE 30
#define SC_NPROCESSORS_ONLN 84

/* prctl(2) option constants on Linux */
#define PR_SET_PDEATHSIG 1
#define PR_GET_PDEATHSIG 2
#define PR_GET_DUMPABLE 3
#define PR_SET_DUMPABLE 4
#define PR_SET_NAME 15
#define PR_GET_NAME 16
#define PR_SET_NO_NEW_PRIVS 38
#define PR_GET_NO_NEW_PRIVS 39

/* fcntl(2) / ioctl(2) constants on Linux */
#define F_GETFD 1
#define F_SETFD 2
#define F_GETFL 3
#define F_SETFL 4
#define FD_CLOEXEC 1
#define O_NONBLOCK 0x0800
#define TIOCGWINSZ 0x5413
#define TIOCSWINSZ 0x5414
#define FIONREAD 0x541B

/* epoll(7) constants on Linux */
#define EPOLL_CLOEXEC 0x80000
#define EPOLL_CTL_ADD 1
#define EPOLL_CTL_DEL 2
#define EPOLL_CTL_MOD 3
#define EPOLLIN 0x001
#define EPOLLOUT 0x004
#define EPOLLERR 0x008
#define EPOLLHUP 0x010
#define EPOLLRDHUP 0x2000
#define EPOLLET 0x80000000

/* Process and POSIX APIs (libc.so.6) */
pid_t getpid(void);
pid_t getppid(void);
pid_t gettid(void);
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

/* prctl API (libc.so.6) */
int prctl(int option, unsigned long arg2, unsigned long arg3, unsigned long arg4, unsigned long arg5);

/* ioctl / fcntl APIs (libc.so.6) */
int ioctl(int fd, unsigned long request, void *arg);
int fcntl(int fd, int cmd, int arg);

/* epoll APIs (libc.so.6) */
int epoll_create1(int flags);
int epoll_ctl(int epfd, int op, int fd, void *event);
int epoll_wait(int epfd, void *events, int maxevents, int timeout);

#endif

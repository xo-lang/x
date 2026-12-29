/* Minimal Win32 kernel32.dll subset header for Crosswalk and Visor (ADR 0840 Phase 2).
 * Verified by `xo bind --check` to prevent ABI/signature drift. */

#ifndef XO_SYS_WINDOWS_WIN32_SUBSET_H
#define XO_SYS_WINDOWS_WIN32_SUBSET_H

typedef int BOOL;
typedef BOOL *PBOOL;
typedef unsigned int UINT;
typedef unsigned long DWORD;
typedef DWORD *LPDWORD;
typedef unsigned short WORD;
typedef unsigned char BYTE;
typedef void *HANDLE;
typedef void *LPVOID;
typedef const unsigned short *LPCWSTR;
typedef unsigned short *LPWSTR;

/* Process access and wait constants */
#define PROCESS_TERMINATE 0x0001
#define PROCESS_SET_QUOTA 0x0100
#define PROCESS_QUERY_INFORMATION 0x0400
#define PROCESS_QUERY_LIMITED_INFORMATION 0x1000
#define SYNCHRONIZE 0x00100000
#define STILL_ACTIVE 259
#define INFINITE 0xFFFFFFFF
#define WAIT_OBJECT_0 0x00000000
#define WAIT_TIMEOUT 0x00000102
#define WAIT_FAILED 0xFFFFFFFF

/* Job object constants */
#define JOB_OBJECT_ALL_ACCESS 0x001F001F
#define JOB_OBJECT_BASIC_LIMIT_INFORMATION 2
#define JOB_OBJECT_EXTENDED_LIMIT_INFORMATION 9
#define JOB_OBJECT_LIMIT_BREAKAWAY_OK 0x00000800
#define JOB_OBJECT_LIMIT_SILENT_BREAKAWAY_OK 0x00001000
#define JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE 0x00002000

/* Console constants */
#define STD_INPUT_HANDLE 0xFFFFFFF6
#define STD_OUTPUT_HANDLE 0xFFFFFFF5
#define STD_ERROR_HANDLE 0xFFFFFFF4
#define ENABLE_PROCESSED_INPUT 0x0001
#define ENABLE_LINE_INPUT 0x0002
#define ENABLE_ECHO_INPUT 0x0004
#define ENABLE_VIRTUAL_TERMINAL_INPUT 0x0200
#define ENABLE_PROCESSED_OUTPUT 0x0001
#define ENABLE_VIRTUAL_TERMINAL_PROCESSING 0x0004
#define CTRL_C_EVENT 0
#define CTRL_BREAK_EVENT 1
#define CP_UTF8 65001

/* Process APIs (kernel32.dll) */
DWORD GetCurrentProcessId(void);
HANDLE GetCurrentProcess(void);
HANDLE OpenProcess(DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwProcessId);
BOOL TerminateProcess(HANDLE hProcess, UINT uExitCode);
BOOL GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode);
BOOL CloseHandle(HANDLE hObject);
DWORD WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds);
DWORD GetEnvironmentVariableW(LPCWSTR lpName, LPWSTR lpBuffer, DWORD nSize);

/* Job Object APIs (kernel32.dll) */
HANDLE CreateJobObjectW(LPVOID lpJobAttributes, LPCWSTR lpName);
HANDLE OpenJobObjectW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName);
BOOL AssignProcessToJobObject(HANDLE hJob, HANDLE hProcess);
BOOL TerminateJobObject(HANDLE hJob, UINT uExitCode);
BOOL IsProcessInJob(HANDLE ProcessHandle, HANDLE JobHandle, PBOOL Result);
BOOL SetInformationJobObject(HANDLE hJob, DWORD JobObjectInformationClass, LPVOID lpJobObjectInformation, DWORD cbJobObjectInformationLength);
BOOL QueryInformationJobObject(HANDLE hJob, DWORD JobObjectInformationClass, LPVOID lpJobObjectInformation, DWORD cbJobObjectInformationLength, LPDWORD lpReturnLength);

/* Console APIs (kernel32.dll) */
HANDLE GetStdHandle(DWORD nStdHandle);
BOOL GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode);
BOOL SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode);
UINT GetConsoleCP(void);
UINT GetConsoleOutputCP(void);
BOOL SetConsoleOutputCP(UINT wCodePageID);
BOOL GenerateConsoleCtrlEvent(DWORD dwCtrlEvent, DWORD dwProcessGroupId);

#endif

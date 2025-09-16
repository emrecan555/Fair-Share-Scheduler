#include <linux/unistd.h>
#include <errno.h>
#include <linux/types.h>
extern int errno;
struct procInfoF24 {
int flag; 
pid_t pid; 
pid_t parent_pid; 
long process_counter; 
long nice; 
long parent_nice; 
long uid; 
long gid;
long val;
};
_syscall1(int, getProcInfoF24, struct procInfoF24*, data);
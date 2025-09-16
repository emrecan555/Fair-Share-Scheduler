#ifndef __LINUX_GETPROCINFOF24_H
#define __LINUX_GETPROCINFOF24_H
#include <linux/linkage.h>
#include <linux/types.h>

int getProcInfoF24(struct procInfoF24*data);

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
#endif

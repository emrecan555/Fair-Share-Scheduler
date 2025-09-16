#include <linux/getProcInfoF24.h>
#include <linux/sched.h>
#include <asm/current.h>
#include <asm/uaccess.h>
#include <linux/types.h>

asmlinkage int sys_getProcInfoF24(struct procInfoF24 *data) {
    struct procInfoF24 var;
    struct task_struct *currentTask;
    if (copy_from_user(&var, data, sizeof(struct procInfoF24)) != 0) {
        return -EFAULT;
    }

    currentTask = current; 

    if (var.flag > 0 && var.flag <= 24) {
        var.pid = currentTask->pid;
        var.parent_pid = currentTask->p_opptr->pid;
        var.process_counter = currentTask->counter;
        var.nice = currentTask->nice;
        var.parent_nice = currentTask->p_opptr->nice;
        var.uid = currentTask->uid; 
        var.gid = currentTask->gid; 
        var.val = (20 - currentTask->nice) / 4 + 1;

        if (copy_to_user(data, &var, sizeof(struct procInfoF24)) != 0) {
            return -EFAULT;
        }
        return 0; 
    } else if (var.flag > 24) {
        return (20 - currentTask->nice) / 4 + 1;
    } else {
        return -1;
    }
}

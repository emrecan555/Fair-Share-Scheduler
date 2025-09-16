#include <stdio.h>
#include <linux/getProcInfoF24.h>
#include <sys/time.h>
#include <sys/resource.h>

int main() {

    struct procInfoF24 info;
    info.flag = 10; 

    int result = getProcInfoF24(&info);

    if (result == 0) {
        printf("Process Info:\n");
        printf("PID: %d\n", info.pid);
        printf("Parent PID: %d\n", info.parent_pid);
        printf("Process Counter: %ld\n", info.process_counter);
        printf("Nice Value: %ld\n", info.nice);
        printf("Parent Nice Value: %ld\n", info.parent_nice);
        printf("User ID: %ld\n", info.uid);
        printf("Group ID: %ld\n", info.gid);
        printf("Calculated Value (val): %ld\n", info.val);
    } else if (result == -1) {
        printf("Invalid flag value\n");
    } else {
        printf("Value: %d\n", result);
    }


    if (nice(5) != -1) {
        printf("\nChanged process nice value to +5.\n");
    }
    else{
	perror("\nCannot changed process nice value");
        return -1;
    }
    result = getProcInfoF24(&info);

    if (result == 0) {
        printf("\nAfter Process Nice Value Updated Process Info:\n");
        printf("Process Info:\n");
        printf("PID: %d\n", info.pid);
        printf("Parent PID: %d\n", info.parent_pid);
        printf("Process Counter: %ld\n", info.process_counter);
        printf("Nice Value: %ld\n", info.nice);
        printf("Parent Nice Value: %ld\n", info.parent_nice);
        printf("User ID: %ld\n", info.uid);
        printf("Group ID: %ld\n", info.gid);
        printf("Calculated Value (val): %ld\n", info.val);
    } else if (result == -1) {
        printf("Invalid flag value\n");
    } else {
        printf("Value: %d\n", result);
    }

    int parent_pid = info.parent_pid; 
    int new_nice_value = 10;

    if (setpriority(PRIO_PROCESS, parent_pid, new_nice_value) == 0) {
        printf("\nChanged parent process nice value to +10.\n");
    } else {
        perror("\nCannot changed parent process nice value");
        return -1;
    }

    result = getProcInfoF24(&info);

    if (result == 0) {
        printf("\nAfter Parent Process Nice Value Updated Process Info:\n");
        printf("PID: %d\n", info.pid);
        printf("Parent PID: %d\n", info.parent_pid);
        printf("Process Counter: %ld\n", info.process_counter);
        printf("Nice Value: %ld\n", info.nice);
        printf("Parent Nice Value: %ld\n", info.parent_nice);
        printf("User ID: %ld\n", info.uid);
        printf("Group ID: %ld\n", info.gid);
        printf("Calculated Value (val): %ld\n", info.val);
    } else if (result == -1) {
        printf("Invalid flag value\n");
    } else {
        printf("Value: %d\n", result);
    }

    info.flag = 25; 
    result = getProcInfoF24(&info);
    printf("\nAfter Flag Updated to 25\n");
    if (result == 0) {
        printf("Process Info:\n");
        printf("PID: %d\n", info.pid);
        printf("Parent PID: %d\n", info.parent_pid);
        printf("Process Counter: %ld\n", info.process_counter);
        printf("Nice Value: %ld\n", info.nice);
        printf("Parent Nice Value: %ld\n", info.parent_nice);
        printf("User ID: %ld\n", info.uid);
        printf("Group ID: %ld\n", info.gid);
        printf("Calculated Value (val): %ld\n", info.val);
    } else if (result == -1) {
        printf("Invalid flag value\n");
    } else {
        printf("Value: %d\n", result);
    }

    info.flag = -10; 
    result = getProcInfoF24(&info);
    printf("\nAfter Flag Updated to -10\n");
    if (result == 0) {
        printf("Process Info:\n");
        printf("PID: %d\n", info.pid);
        printf("Parent PID: %d\n", info.parent_pid);
        printf("Process Counter: %ld\n", info.process_counter);
        printf("Nice Value: %ld\n", info.nice);
        printf("Parent Nice Value: %ld\n", info.parent_nice);
        printf("User ID: %ld\n", info.uid);
        printf("Group ID: %ld\n", info.gid);
        printf("Calculated Value (val): %ld\n", info.val);
    } else if (result == -1) {
        printf("Invalid flag value\n");
    } else {
        printf("Value: %d\n", result);
    }

	return 0;
}

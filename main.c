/**
 * Author:      Arpan Das
 * Date:        31-March-2026
 * Title:       Pseudo Co-operative Scheduler
 * Description: This is a simple pseudo co-operative task scheduler. It works 
 *              with round robin fashion. It is purely software based i.e. - no
 *              hardware based support used like svc, pensv, automic 
 *              instructions. Currently priority parameter is unavailable.
 *              Boiler plate library mylib is there for future use.
 */
#include <stdio.h>
#include "includes/mylib.h"

void start_scheduler(void);
void task_a(void);
void task_b(void);

int main() {
    // printf("hello from main...\n");
    // func();

    // printf("\ntest: %s\n", str);        // Allowed
    // // printf("\ntest2: %s\n", date_str);   // Not Allowed


    start_scheduler();

    while (1) {
        // do nothing
    }

    return 0;
}

void start_scheduler(void) {
    // initialization

    while (1) {
        printf("Scheduler is running...\n");

        task_a();
        task_b();

        for (int i = 0; i < 300000000; i++); // pseudo delay with busy-wait
    }
}

int TASK_A_LINE = __LINE__ + 4;
int TASK_A_START_LINE = __LINE__ + 3;
void task_a(void) {
    switch(TASK_A_LINE) {
        case __LINE__:
            /* Do stuff start */
            printf("Executing task_a > part1\n");
            /* Do stuff end */

            TASK_A_LINE = __LINE__ + 2;
            break;
        case __LINE__:
            /* Do stuff start */
            printf("Executing task_a > part2\n");
            /* Do stuff end */

            TASK_A_LINE = __LINE__ + 2;
            break;
        case __LINE__:
            /* Do stuff start */
            printf("Executing task_a > part3\n");
            /* Do stuff end */

            TASK_A_LINE = __LINE__ + 2;
            break;
        default:
            TASK_A_LINE = TASK_A_START_LINE;
            break;
    }
}

int TASK_B_LINE = __LINE__ + 4;
int TASK_B_START_LINE = __LINE__ + 3;
void task_b(void) {
    switch(TASK_B_LINE) {
        case __LINE__:
            /* Do stuff start */
            printf("Executing task_b > part1\n");
            /* Do stuff end */

            TASK_B_LINE = __LINE__ + 2;
            break;
        case __LINE__:
            /* Do stuff start */
            printf("Executing task_b > part2\n");
            /* Do stuff end */

            TASK_B_LINE = __LINE__ + 2;
            break;
        case __LINE__:
            /* Do stuff start */
            printf("Executing task_b > part3\n");
            /* Do stuff end */

            TASK_B_LINE = __LINE__ + 2;
            break;
        default:
            TASK_B_LINE = TASK_B_START_LINE;
            break;
    }
}
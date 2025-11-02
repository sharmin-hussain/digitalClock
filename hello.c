#include <stdio.h>
#include <time.h>
#include <windows.h>
#include <stdbool.h>

int main(void) {
    time_t rawtime;
    struct tm *pTime;
    bool isRunning = true;

    printf("DIGITAL CLOCK\n");

    while (isRunning) {
        time(&rawtime);
        pTime = localtime(&rawtime);

        printf("\r%02d:%02d:%02d", 
               pTime->tm_hour, 
               pTime->tm_min, 
               pTime->tm_sec);

        fflush(stdout);
        Sleep(1000);
    }

    return 0;
}
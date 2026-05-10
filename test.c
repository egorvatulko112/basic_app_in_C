#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char name[64];
    printf("Write your message to notification:\n");
    fgets(name, sizeof(name), stdin);
    system("notify-send '%s'", name);
    printf("Syspended! Notification's sended!\n");
    return 0;
}

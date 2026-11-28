#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <orbis/SystemService.h>
#include <orbis/VideoOut.h>
#include <orbis/UserService.h>
#include <orbis/Pad.h>

// Простейшая инициализация видеовыхода (чтобы экран не был черным)
int main() {
    int videoOutHandle = sceVideoOutOpen(ORBIS_VIDEO_USER_MAIN, ORBIS_VIDEO_OUT_BUS_MAIN, 0, 0);
    
    // Выводим текст в консоль отладки (ты сможешь увидеть его в логах GoldHEN по FTP)
    printf("Hello World from PS4!\n");
    
    // Держим приложение открытым
    while(1) {
        sleep(1);
    }
    return 0;
}

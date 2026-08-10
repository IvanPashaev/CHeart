//окей гайс щас будет сердечко
//я люблю виту е

//By IvanPashaev(github)

// ♥█▓▒░

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define RED "\033[31m"
#define STD "\033[0m"

void set_cursor_home() {
    COORD coord = {0, 0};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}


int main() {
    system("chcp 65001 > nul"); // for windows
    
    printf("\033[?25l");
    fflush(stdout);
    
    printf(RED); //set red color
    system("clear");
    char spc[50] = "";
    for (int i = 0; i != 100;i++) {
        set_cursor_home();
        printf("%s ██ ██ \n",spc);
        printf("%s███████ \n",spc);
        printf("%s █████  \n",spc);
        printf("%s  ▐█▌  \n",spc);
        fflush(stdout);
        spc[i] = ' ';
        spc[i+1] = '\0';

        Sleep(50);
    }
    

    printf(STD); //return to standard terminal color
}




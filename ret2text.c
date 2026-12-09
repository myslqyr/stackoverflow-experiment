#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char *gets(char *s);

void secure(void)
{
    int secretcode, input;
    srand(time(NULL));

    secretcode = rand();
    scanf("%d", &input);
    if (input == secretcode)
        system("/bin/sh");
}

int main(void)
{
    char buf[100];

    setvbuf(stdout, NULL, _IONBF, 0);
    setvbuf(stdin, NULL, _IOLBF, 0);

    puts("There is something amazing here, do you know anything?");
    gets(buf);
    printf("Maybe I will tell you next time !");

    return 0;
}

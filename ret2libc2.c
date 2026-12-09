#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char *gets(char *s);

char buf2[100];

__attribute__((used, noinline)) void gadget(void)
{
    __asm__ volatile("pop %rdi; ret");
}

void secure(void)
{
    int secretcode, input;
    srand(time(NULL));

    secretcode = rand();
    scanf("%d", &input);
    if (input == secretcode)
        system("no_shell_QQ");
}

int main(void)
{
    char buf1[100];

    setvbuf(stdout, NULL, _IONBF, 0);
    setvbuf(stdin, NULL, _IOLBF, 0);

    puts("Something surprise here, but I don't think it will work.");
    printf("What do you think ?");
    gets(buf1);

    return 0;
}

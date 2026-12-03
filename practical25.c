#include <stdio.h>

int globalVar = 50;          // global variable (extern)

void counter()
{
    auto int a = 0;          // auto variable
    static int s = 0;        // static variable
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;
    extern int globalVar;    // extern declaration

    printf("Calling counter() three times:\n");
    for (i = 1; i <= 3; i++)
    {
        counter();
    }

    printf("\nExtern variable globalVar = %d\n", globalVar);
    globalVar = globalVar + 25;
    printf("After modification globalVar = %d", globalVar);

    return 0;
}

#include <stdio.h>
int x = 10; // extern (global variable)
void demo() {
    auto int a = 1;    // resets every time
    static int s = 1;  // keeps its value
    printf("auto = %d, static = %d\n", a, s);
    a++;
    s++;
}
int main() {
    extern int x;         // accesses global x
    register int r = 5;   // stored in CPU register
    printf("extern = %d, register = %d\n", x, r);
    demo(); // prints: auto = 1, static = 1
    demo(); // prints: auto = 1, static = 2
    return 0;
}

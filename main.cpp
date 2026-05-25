#include "Beast.h"

int main() {
    cout << "=== Cat demo (ромбовидне успадкування) ===\n";
    {
        Cat c;
        c.build();
        c.tail();
        c.skin();
        c.meow();
    } // тут викликаються деструктори у зворотному порядку

    cout << "\n=== Chimera demo (множинне успадкування) ===\n";
    {
        Chimera ch;
        ch.build();
        ch.tail();
        ch.skin();
    } // тут видно порядок виклику деструкторів

    return 0;
}

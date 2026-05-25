#ifndef BEAST_H
#define BEAST_H

#include <iostream>
#include <string>
using namespace std;

//база клас
class Beast {
public:
    Beast();
    virtual ~Beast();
    void build();
    void destroy();
};

//похідний з хвостом
class TailedBeast : virtual public Beast {
public:
    TailedBeast();
    ~TailedBeast();
    void tail();
};

//похідний зі шкірою
class SkinnedBeast : virtual public Beast {
public:
    SkinnedBeast();
    ~SkinnedBeast();
    void skin();
};

// Клас Cat (ромб успадкування)
class Cat : public TailedBeast, public SkinnedBeast {
public:
    Cat();
    ~Cat();
    void meow();
};

//(успадкування від двох батьківських)Хімера
class Chimera : public TailedBeast, public SkinnedBeast {
public:
    Chimera();
    ~Chimera();
};

#endif

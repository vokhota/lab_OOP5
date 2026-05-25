#include "Beast.h"

// ===== Реалізація базового класу =====
Beast::Beast() { cout << "Beast constructor\n"; }
Beast::~Beast() { cout << "Beast destructor\n"; }
void Beast::build() { cout << "Building beast\n"; }
void Beast::destroy() { cout << "Destroying beast\n"; }

// ===== Реалізація похідних =====
TailedBeast::TailedBeast() { cout << "TailedBeast constructor\n"; }
TailedBeast::~TailedBeast() { cout << "TailedBeast destructor\n"; }
void TailedBeast::tail() { cout << "Tail added\n"; }

SkinnedBeast::SkinnedBeast() { cout << "SkinnedBeast constructor\n"; }
SkinnedBeast::~SkinnedBeast() { cout << "SkinnedBeast destructor\n"; }
void SkinnedBeast::skin() { cout << "Skin added\n"; }

Cat::Cat() { cout << "Cat constructor\n"; }
Cat::~Cat() { cout << "Cat destructor\n"; }
void Cat::meow() { cout << "Meow!\n"; }

Chimera::Chimera() { cout << "Chimera constructor\n"; }
Chimera::~Chimera() { cout << "Chimera destructor\n"; }

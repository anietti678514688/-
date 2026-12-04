#include "tram.h"

int main() {
    LvivTram t1;
    LvivTram t2("LV-1182", "Vokzal - Pohulianka", 180);
    LvivTram t3(t2);

    t1.setCap(150);
    cout << t1 << endl << t2 << endl << t3 << endl;
    cout << "Mistkist t2: " << t2.getCap() << endl;

    if (hasLargerCapacity(t2, t1)) cout << "t2 bilshyi" << endl;
    else cout << "t2 ne bilshyi" << endl;

    cout << "Obyektiv: " << LvivTram::getCount() << endl;
    return 0;
}
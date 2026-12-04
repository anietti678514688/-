#ifndef TRAM_H
#define TRAM_H
#include <iostream>
#include <string>
using namespace std;

class LvivTram {
private:
    string bort, route;
    int cap;
    static int count;
public:
    LvivTram();
    LvivTram(string b, string r, int c);
    LvivTram(const LvivTram& t);

    string getBort() const;
    string getRoute() const;
    int getCap() const;
    void setBort(string b);
    void setRoute(string r);
    void setCap(int c);

    static int getCount();
    friend bool hasLargerCapacity(const LvivTram& a, const LvivTram& b);
    friend ostream& operator<<(ostream& out, const LvivTram& t);
};
#endif
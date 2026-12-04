#include "tram.h"

int LvivTram::count = 0;

LvivTram() {
    bort = "LV-0000";
    route = "-";
    cap = 0;
    count = count + 1;
}

LvivTram::LvivTram(string b, string r, int c) {
    bort = b;
    route = r;
    cap = c;
    count = count + 1;
}

LvivTram::LvivTram(const LvivTram& t) {
    bort = t.bort;
    route = t.route;
    cap = t.cap;
    count = count + 1;
}

string LvivTram::getBort() {
    return bort;
}

string LvivTram::getRoute() {
    return route;
}

int LvivTram::getCap() {
    return cap;
}

void LvivTram::setBort(string b) {
    bort = b;
}

void LvivTram::setRoute(string r) {
    route = r;
}

void LvivTram::setCap(int c) {
    cap = c;
}

int LvivTram::getCount() {
    return count;
}

bool hasLargerCapacity(const LvivTram& a, const LvivTram& b) {
    bool vidpovid;
    if (a.cap > b.cap) {
        vidpovid = true;
    } else {
        vidpovid = false;
    }
    return vidpovid;
}

ostream& operator<<(ostream& out, const LvivTram& t) {
    out << t.bort;
    out << " ";
    out << t.route;
    out << " ";
    out << t.cap;
    return out;
}
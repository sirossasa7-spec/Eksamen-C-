#pragma once
#include "TechObslugovuvannya.h"

class VantazhnyiOglad : public TechObslugovuvannya
{
private:
    string vydTO;
    int rik;
    int probig;
    string period;
    double obiemDviguna;

public:
    void input();
    void show();
};

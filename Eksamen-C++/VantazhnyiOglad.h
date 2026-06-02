#pragma once
#include "TechObslugovuvannya.h"

class VantazhnyiOglad : public TechObslugovuvannya
{
public:
    string vydTO;
    int rik;
    int probig;
    string period;
    double obiemDviguna;

    void show();
};


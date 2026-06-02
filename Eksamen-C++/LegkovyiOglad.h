#pragma once
#include "TechObslugovuvannya.h"

class LegkovyiOglad : public TechObslugovuvannya
{
public:
    string vyd;
    int rik;
    int probig;
    string period;

    void show();
};

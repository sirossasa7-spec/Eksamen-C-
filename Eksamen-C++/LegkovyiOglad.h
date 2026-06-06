#pragma once
#include "TechObslugovuvannya.h"

class LegkovyiOglad : public TechObslugovuvannya
{
private:
    string vyd;
    int rik;
    int probig;
    string period;

public:
    void input();
    void show();
};

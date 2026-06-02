#pragma once
#include "TechObslugovuvannya.h"

class Nespravnosti : public TechObslugovuvannya
{
public:
    string nazvaNespravnosti;
    string opis;

    void show();
};

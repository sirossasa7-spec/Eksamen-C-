#pragma once
#include "TechObslugovuvannya.h"

class Nespravnosti : public TechObslugovuvannya
{
private:
    string nazvaNespravnosti;
    string opis;

public:
    void input();
    void show();
};

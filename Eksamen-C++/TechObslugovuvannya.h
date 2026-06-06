#pragma once
#include <iostream>
#include <string>
using namespace std;

class TechObslugovuvannya
{
protected:
    string nazvaStancii;
    string adresa;
    string autoName;
    string vydRemontu;
    double suma;

public:
    TechObslugovuvannya();
    void inputBase();
    void showBase();
};
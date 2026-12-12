#include "Color.h"
using namespace std;

Color::Color(int red, int green, int blue) {
    redValue = red;
    greenValue = green;
    blueValue = blue;
}

double Color::getRedGreenMix() const
{
    return 0.7*redValue + 0.3*greenValue;
}

string Color::getHexCode() const
{
    string hexDigits="0123456789ABCDEF";
    string hexCode="#";
    int values[3]={redValue, greenValue, blueValue};

    for(int i=0;i<3;i++){
        hexCode+=hexDigits[values[i]/16];
        hexCode+=hexDigits[values[i]%16];
    }
    return hexCode;
}

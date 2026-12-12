#ifndef COLOR_H
#define COLOR_H

#include <string>

class Color{
private:
    int redValue;
    int greenValue;
    int blueValue;

public:
    Color(int red, int green, int blue);
    double getRedGreenMix() const;
    std::string getHexCode() const;
};

#endif

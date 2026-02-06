#ifndef CONVERSOR_H
#define CONVERSOR_H

#include <QString>

class Conversor {

public:
    Conversor();

    float realToFloat(QString real);
    int strToInt(QString str);

    QString intToStr(int value);
    QString floatToReal(float value);

};

#endif // CONVERSOR_H

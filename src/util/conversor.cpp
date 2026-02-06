#include "conversor.h"

Conversor::Conversor() {}

float Conversor::realToFloat(QString real) {
    bool ok = false;

    QString floatStr = real.replace(",", ".");
    return floatStr.toFloat(&ok);
}

int Conversor::strToInt(QString str) {
    bool ok = false;
    return str.toInt(&ok, 10);
}

QString Conversor::intToStr(int value) {
    return QString::number(value, 10);
}

QString Conversor::floatToReal(float value) {
    QString str = QString::number(value);
    return str.replace(".", ",");
}

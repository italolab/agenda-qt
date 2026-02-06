#ifndef TABLEFILTERMANAGER_H
#define TABLEFILTERMANAGER_H

#include "tablemanager.h"

#include <QLineEdit>
#include <QString>

class TableFilterManager
{

private:
    TableManager* tableManager;
    QLineEdit* filterLineEdit;
    int tableColumnIndex;

public:
    TableFilterManager(TableManager* tableManager, QLineEdit* filterLineEdit, int tableColumnIndex);

    void filtrar();
    QString getFilterTextValue();

};

#endif // TABLEFILTERMANAGER_H

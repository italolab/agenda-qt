#include "tablefiltermanager.h"

TableFilterManager::TableFilterManager(TableManager *tableManager, QLineEdit *filterLineEdit, int tableColumnIndex) {
    this->tableManager = tableManager;
    this->filterLineEdit = filterLineEdit;
    this->tableColumnIndex = tableColumnIndex;
}

void TableFilterManager::filtrar() {
    const QString& filterText = filterLineEdit->text();
    tableManager->loadDadosTable();
    for(int i = 0; i < tableManager->tableRowCount(); i++) {
        QString nome = tableManager->getCellValue(i, tableColumnIndex);
        if (!nome.contains(filterText))
            tableManager->removeTableRow(i);
    }
}

QString TableFilterManager::getFilterTextValue() {
    return filterLineEdit->text();
}

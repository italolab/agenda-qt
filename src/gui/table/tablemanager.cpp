#include "tablemanager.h"

TableManager::TableManager(QTableWidget* table) {
    this->table = table;
    this->ids = new vector<long>;
    this->dados = new vector<string*>;
    this->tableIDsIndexes = new vector<int>;
}

void TableManager::clearDadosRows() {
    this->ids->clear();
    this->dados->clear();
    this->tableIDsIndexes->clear();
}

void TableManager::addDadosRow(long id, string dadosRow[]) {
    this->ids->push_back(id);
    this->dados->push_back(dadosRow);
}

void TableManager::loadDadosTable() {
    int columnCount = table->columnCount();

    table->setRowCount(0);

    for(string* dadosRow : *dados) {
        int i = table->rowCount();
        table->insertRow(i);

        for(int j = 0; j < columnCount; j++) {
            QTableWidgetItem* item = new QTableWidgetItem(QString::fromStdString(dadosRow[j]));
            item->setFlags(item->flags() & ~Qt::ItemIsEditable);

            table->setItem(i, j, item);
        }

        tableIDsIndexes->push_back(i);
    }
}

bool TableManager::removeTableRow(int i) {
    if (i >= table->rowCount())
        return false;

    table->removeRow(i);

    tableIDsIndexes->erase(tableIDsIndexes->begin() + i);
    for(int j = i; j < tableIDsIndexes->size(); j++)
        (*tableIDsIndexes)[i]--;

    return true;
}

long TableManager::getSelectedRowId() {
    int i = this->getSelectedRowIndex();
    if (i == -1)
        return -1;
    return (*ids)[(*tableIDsIndexes)[i]];
}

int TableManager::getSelectedRowIndex() {
    if (table->selectedItems().isEmpty())
        return -1;

    return table->selectedItems().first()->row();
}

QString TableManager::getCellValue(int row, int col) {
    return table->item(row, col)->data(Qt::DisplayRole).toString();
}

int TableManager::tableColumnCount() {
    return table->columnCount();
}

int TableManager::tableRowCount() {
    return table->rowCount();
}

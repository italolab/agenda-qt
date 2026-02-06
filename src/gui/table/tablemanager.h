#ifndef TABLEMANAGER_H
#define TABLEMANAGER_H

#include <QTableWidget>

#include <vector>
#include <string>

using std::vector;
using std::string;

class TableManager
{

private:
    QTableWidget* table;
    vector<long>* ids;
    vector<string*>* dados;
    vector<int>* tableIDsIndexes;

public:
    TableManager(QTableWidget* table);

    void clearDadosRows();
    void addDadosRow(long id, string dadosRow[]);
    void loadDadosTable();
    bool removeTableRow(int i);
    int tableColumnCount();
    int tableRowCount();

    int getSelectedRowIndex();
    long getSelectedRowId();
    QString getCellValue(int row, int col);
};

#endif // TABLEMANAGER_H

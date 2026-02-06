/********************************************************************************
** Form generated from reading UI file 'pessoagui.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PESSOAGUI_H
#define UI_PESSOAGUI_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_PessoaGUI
{
public:
    QTableWidget *pessoasTable;
    QLabel *label;
    QPushButton *fecharBT;
    QPushButton *cadastrarBT;
    QPushButton *removerBT;
    QPushButton *alterarBT;
    QLineEdit *filtrarLineEdit;

    void setupUi(QDialog *PessoaGUI)
    {
        if (PessoaGUI->objectName().isEmpty())
            PessoaGUI->setObjectName("PessoaGUI");
        PessoaGUI->resize(640, 399);
        pessoasTable = new QTableWidget(PessoaGUI);
        pessoasTable->setObjectName("pessoasTable");
        pessoasTable->setGeometry(QRect(10, 80, 621, 281));
        label = new QLabel(PessoaGUI);
        label->setObjectName("label");
        label->setGeometry(QRect(250, 10, 151, 31));
        QFont font;
        font.setPointSize(16);
        label->setFont(font);
        fecharBT = new QPushButton(PessoaGUI);
        fecharBT->setObjectName("fecharBT");
        fecharBT->setGeometry(QRect(560, 370, 75, 24));
        cadastrarBT = new QPushButton(PessoaGUI);
        cadastrarBT->setObjectName("cadastrarBT");
        cadastrarBT->setGeometry(QRect(320, 370, 75, 24));
        removerBT = new QPushButton(PessoaGUI);
        removerBT->setObjectName("removerBT");
        removerBT->setGeometry(QRect(480, 370, 75, 24));
        alterarBT = new QPushButton(PessoaGUI);
        alterarBT->setObjectName("alterarBT");
        alterarBT->setGeometry(QRect(400, 370, 75, 24));
        filtrarLineEdit = new QLineEdit(PessoaGUI);
        filtrarLineEdit->setObjectName("filtrarLineEdit");
        filtrarLineEdit->setGeometry(QRect(10, 50, 621, 22));

        retranslateUi(PessoaGUI);

        QMetaObject::connectSlotsByName(PessoaGUI);
    } // setupUi

    void retranslateUi(QDialog *PessoaGUI)
    {
        PessoaGUI->setWindowTitle(QCoreApplication::translate("PessoaGUI", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("PessoaGUI", "Lista de pessoas", nullptr));
        fecharBT->setText(QCoreApplication::translate("PessoaGUI", "Fechar", nullptr));
        cadastrarBT->setText(QCoreApplication::translate("PessoaGUI", "Cadastrar", nullptr));
        removerBT->setText(QCoreApplication::translate("PessoaGUI", "Remover", nullptr));
        alterarBT->setText(QCoreApplication::translate("PessoaGUI", "Alterar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PessoaGUI: public Ui_PessoaGUI {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PESSOAGUI_H

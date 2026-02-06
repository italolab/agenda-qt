/********************************************************************************
** Form generated from reading UI file 'pessoaformgui.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PESSOAFORMGUI_H
#define UI_PESSOAFORMGUI_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PessoaFormGUI
{
public:
    QLabel *label;
    QWidget *formLayoutWidget;
    QFormLayout *formLayout;
    QLabel *label_2;
    QLineEdit *nomeLineEdit;
    QLabel *label_3;
    QLineEdit *emailLineEdit;
    QLabel *label_4;
    QLineEdit *idadeLineEdit;
    QLabel *label_5;
    QLineEdit *salarioLineEdit;
    QPushButton *cancelarBT;
    QPushButton *registrarBT;

    void setupUi(QDialog *PessoaFormGUI)
    {
        if (PessoaFormGUI->objectName().isEmpty())
            PessoaFormGUI->setObjectName("PessoaFormGUI");
        PessoaFormGUI->resize(640, 325);
        label = new QLabel(PessoaFormGUI);
        label->setObjectName("label");
        label->setGeometry(QRect(220, 10, 211, 31));
        QFont font;
        font.setPointSize(16);
        label->setFont(font);
        formLayoutWidget = new QWidget(PessoaFormGUI);
        formLayoutWidget->setObjectName("formLayoutWidget");
        formLayoutWidget->setGeometry(QRect(10, 50, 621, 161));
        formLayout = new QFormLayout(formLayoutWidget);
        formLayout->setObjectName("formLayout");
        formLayout->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(formLayoutWidget);
        label_2->setObjectName("label_2");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, label_2);

        nomeLineEdit = new QLineEdit(formLayoutWidget);
        nomeLineEdit->setObjectName("nomeLineEdit");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, nomeLineEdit);

        label_3 = new QLabel(formLayoutWidget);
        label_3->setObjectName("label_3");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, label_3);

        emailLineEdit = new QLineEdit(formLayoutWidget);
        emailLineEdit->setObjectName("emailLineEdit");

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, emailLineEdit);

        label_4 = new QLabel(formLayoutWidget);
        label_4->setObjectName("label_4");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, label_4);

        idadeLineEdit = new QLineEdit(formLayoutWidget);
        idadeLineEdit->setObjectName("idadeLineEdit");

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, idadeLineEdit);

        label_5 = new QLabel(formLayoutWidget);
        label_5->setObjectName("label_5");

        formLayout->setWidget(3, QFormLayout::ItemRole::LabelRole, label_5);

        salarioLineEdit = new QLineEdit(formLayoutWidget);
        salarioLineEdit->setObjectName("salarioLineEdit");

        formLayout->setWidget(3, QFormLayout::ItemRole::FieldRole, salarioLineEdit);

        cancelarBT = new QPushButton(PessoaFormGUI);
        cancelarBT->setObjectName("cancelarBT");
        cancelarBT->setGeometry(QRect(560, 290, 75, 24));
        registrarBT = new QPushButton(PessoaFormGUI);
        registrarBT->setObjectName("registrarBT");
        registrarBT->setGeometry(QRect(480, 290, 75, 24));

        retranslateUi(PessoaFormGUI);

        QMetaObject::connectSlotsByName(PessoaFormGUI);
    } // setupUi

    void retranslateUi(QDialog *PessoaFormGUI)
    {
        PessoaFormGUI->setWindowTitle(QCoreApplication::translate("PessoaFormGUI", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("PessoaFormGUI", "Formul\303\241rio de pessoa", nullptr));
        label_2->setText(QCoreApplication::translate("PessoaFormGUI", "Nome:", nullptr));
        label_3->setText(QCoreApplication::translate("PessoaFormGUI", "Email:", nullptr));
        label_4->setText(QCoreApplication::translate("PessoaFormGUI", "Idade:", nullptr));
        label_5->setText(QCoreApplication::translate("PessoaFormGUI", "Sal\303\241rio:", nullptr));
        cancelarBT->setText(QCoreApplication::translate("PessoaFormGUI", "Cancelar", nullptr));
        registrarBT->setText(QCoreApplication::translate("PessoaFormGUI", "Salvar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PessoaFormGUI: public Ui_PessoaFormGUI {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PESSOAFORMGUI_H

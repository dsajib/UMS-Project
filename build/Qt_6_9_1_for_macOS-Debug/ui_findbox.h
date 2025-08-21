/********************************************************************************
** Form generated from reading UI file 'findbox.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FINDBOX_H
#define UI_FINDBOX_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_findBox
{
public:
    QFormLayout *formLayout;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEdit;
    QPushButton *pushButton;

    void setupUi(QDialog *findBox)
    {
        if (findBox->objectName().isEmpty())
            findBox->setObjectName("findBox");
        findBox->resize(836, 655);
        formLayout = new QFormLayout(findBox);
        formLayout->setObjectName("formLayout");
        label = new QLabel(findBox);
        label->setObjectName("label");
        QFont font;
        font.setFamilies({QString::fromUtf8("Arial")});
        font.setPointSize(30);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("QLabel{\n"
"background:light gray;\n"
"front-size:30px;\n"
"color:white;\n"
"}"));

        formLayout->setWidget(0, QFormLayout::ItemRole::SpanningRole, label);

        label_2 = new QLabel(findBox);
        label_2->setObjectName("label_2");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Arial")});
        font1.setPointSize(15);
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("QLabel{\n"
"front-size:15px;\n"
"color:yellow;\n"
"}"));

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, label_2);

        lineEdit = new QLineEdit(findBox);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setFont(font1);
        lineEdit->setStyleSheet(QString::fromUtf8("QLineEdit{front-size:15px}"));

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, lineEdit);

        pushButton = new QPushButton(findBox);
        pushButton->setObjectName("pushButton");
        pushButton->setFont(font1);
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"color:yellow;\n"
"front-size:15px;\n"
"}"));

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, pushButton);


        retranslateUi(findBox);

        QMetaObject::connectSlotsByName(findBox);
    } // setupUi

    void retranslateUi(QDialog *findBox)
    {
        findBox->setWindowTitle(QCoreApplication::translate("findBox", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("findBox", "                                   Search Window", nullptr));
        label_2->setText(QCoreApplication::translate("findBox", "Enter RollNO:", nullptr));
        pushButton->setText(QCoreApplication::translate("findBox", "Search", nullptr));
    } // retranslateUi

};

namespace Ui {
    class findBox: public Ui_findBox {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FINDBOX_H

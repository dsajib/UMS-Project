/********************************************************************************
** Form generated from reading UI file 'updatebox.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_UPDATEBOX_H
#define UI_UPDATEBOX_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_updateBox
{
public:
    QFormLayout *formLayout;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEdit;
    QLabel *label_3;
    QLineEdit *lineEdit_2;
    QPushButton *pushButton;

    void setupUi(QDialog *updateBox)
    {
        if (updateBox->objectName().isEmpty())
            updateBox->setObjectName("updateBox");
        updateBox->resize(827, 658);
        formLayout = new QFormLayout(updateBox);
        formLayout->setObjectName("formLayout");
        label = new QLabel(updateBox);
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

        label_2 = new QLabel(updateBox);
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

        lineEdit = new QLineEdit(updateBox);
        lineEdit->setObjectName("lineEdit");

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, lineEdit);

        label_3 = new QLabel(updateBox);
        label_3->setObjectName("label_3");
        label_3->setFont(font1);
        label_3->setStyleSheet(QString::fromUtf8("QLabel{\n"
"front-size:15px;\n"
"color:yellow;\n"
"}"));

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, label_3);

        lineEdit_2 = new QLineEdit(updateBox);
        lineEdit_2->setObjectName("lineEdit_2");

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, lineEdit_2);

        pushButton = new QPushButton(updateBox);
        pushButton->setObjectName("pushButton");
        pushButton->setFont(font1);
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"front-size:15px;\n"
"color:yellow;\n"
"}"));

        formLayout->setWidget(3, QFormLayout::ItemRole::FieldRole, pushButton);


        retranslateUi(updateBox);

        QMetaObject::connectSlotsByName(updateBox);
    } // setupUi

    void retranslateUi(QDialog *updateBox)
    {
        updateBox->setWindowTitle(QCoreApplication::translate("updateBox", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("updateBox", "                                  Update Window", nullptr));
        label_2->setText(QCoreApplication::translate("updateBox", "Enter RollNo:", nullptr));
        label_3->setText(QCoreApplication::translate("updateBox", "New Subject:", nullptr));
        pushButton->setText(QCoreApplication::translate("updateBox", "Update", nullptr));
    } // retranslateUi

};

namespace Ui {
    class updateBox: public Ui_updateBox {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_UPDATEBOX_H

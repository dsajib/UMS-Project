/********************************************************************************
** Form generated from reading UI file 'addbox.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDBOX_H
#define UI_ADDBOX_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_addBox
{
public:
    QGridLayout *gridLayout;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEdit;
    QLabel *label_3;
    QLineEdit *lineEdit_3;
    QLabel *label_4;
    QLineEdit *lineEdit_2;
    QPushButton *pushButton;

    void setupUi(QDialog *addBox)
    {
        if (addBox->objectName().isEmpty())
            addBox->setObjectName("addBox");
        addBox->resize(831, 605);
        QFont font;
        font.setPointSize(15);
        font.setBold(false);
        font.setItalic(false);
        addBox->setFont(font);
        gridLayout = new QGridLayout(addBox);
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(addBox);
        label->setObjectName("label");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Arial")});
        font1.setPointSize(30);
        font1.setBold(false);
        font1.setItalic(false);
        label->setFont(font1);
        label->setStyleSheet(QString::fromUtf8("QLabel{\n"
"front-size:30px;\n"
"background:light gray;\n"
"color:white;\n"
"}"));

        gridLayout->addWidget(label, 0, 0, 1, 2);

        label_2 = new QLabel(addBox);
        label_2->setObjectName("label_2");
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Arial")});
        font2.setPointSize(15);
        font2.setBold(false);
        font2.setItalic(false);
        label_2->setFont(font2);
        label_2->setStyleSheet(QString::fromUtf8("QLabel{\n"
"front-size:15px;\n"
"color:yellow;\n"
"}"));

        gridLayout->addWidget(label_2, 1, 0, 1, 1);

        lineEdit = new QLineEdit(addBox);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setFont(font2);
        lineEdit->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"front-size:15;\n"
"}"));

        gridLayout->addWidget(lineEdit, 1, 1, 1, 1);

        label_3 = new QLabel(addBox);
        label_3->setObjectName("label_3");
        label_3->setFont(font2);
        label_3->setStyleSheet(QString::fromUtf8("QLabel{\n"
"front-size:15px;\n"
"color:yellow;\n"
"}"));

        gridLayout->addWidget(label_3, 2, 0, 1, 1);

        lineEdit_3 = new QLineEdit(addBox);
        lineEdit_3->setObjectName("lineEdit_3");
        lineEdit_3->setFont(font2);
        lineEdit_3->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"front-size:15;\n"
"}"));

        gridLayout->addWidget(lineEdit_3, 2, 1, 1, 1);

        label_4 = new QLabel(addBox);
        label_4->setObjectName("label_4");
        label_4->setFont(font2);
        label_4->setStyleSheet(QString::fromUtf8("QLabel{\n"
"front-size:15px;\n"
"color:yellow;\n"
"}"));

        gridLayout->addWidget(label_4, 3, 0, 1, 1);

        lineEdit_2 = new QLineEdit(addBox);
        lineEdit_2->setObjectName("lineEdit_2");
        lineEdit_2->setFont(font2);
        lineEdit_2->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"front-size:15;\n"
"}"));

        gridLayout->addWidget(lineEdit_2, 3, 1, 1, 1);

        pushButton = new QPushButton(addBox);
        pushButton->setObjectName("pushButton");
        pushButton->setMaximumSize(QSize(81, 31));
        pushButton->setFont(font2);
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"front-size:15px;\n"
"color:yellow;\n"
"}"));
        pushButton->setFlat(false);

        gridLayout->addWidget(pushButton, 4, 1, 1, 1);


        retranslateUi(addBox);

        pushButton->setDefault(false);


        QMetaObject::connectSlotsByName(addBox);
    } // setupUi

    void retranslateUi(QDialog *addBox)
    {
        addBox->setWindowTitle(QCoreApplication::translate("addBox", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("addBox", "<html><head/><body><p><span style=\" font-size:30pt;\"> Enter Information </span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("addBox", "<html><head/><body><p>RollNo :</p></body></html>", nullptr));
        label_3->setText(QCoreApplication::translate("addBox", "<html><head/><body><p><span style=\" font-size:15pt;\">Name :</span></p></body></html>", nullptr));
#if QT_CONFIG(whatsthis)
        label_4->setWhatsThis(QCoreApplication::translate("addBox", "<html><head/><body><p><span style=\" font-size:18pt;\">bbbb</span></p><p><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(whatsthis)
        label_4->setText(QCoreApplication::translate("addBox", "<html><head/><body><p><span style=\" font-size:15pt;\">Subject :</span></p></body></html>", nullptr));
        pushButton->setText(QCoreApplication::translate("addBox", "ADD", nullptr));
    } // retranslateUi

};

namespace Ui {
    class addBox: public Ui_addBox {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDBOX_H

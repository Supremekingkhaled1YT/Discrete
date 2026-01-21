/********************************************************************************
** Form generated from reading UI file 'equations.ui'
**
** Created by: Qt User Interface Compiler version 6.8.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EQUATIONS_H
#define UI_EQUATIONS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_EquaTions
{
public:
    QLabel *label;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *p1;
    QPushButton *p2;
    QPushButton *p3;
    QLabel *label_3;
    QComboBox *comboBox_EQ_P;
    QComboBox *comboBox_EQ_Q;
    QComboBox *comboBox_EQ_R;
    QLabel *EQ_Result;
    QLabel *label_2;
    QLabel *label_4;
    QLabel *label_5;
    QPushButton *EQ_Solve;
    QLabel *label_7;

    void setupUi(QWidget *EquaTions)
    {
        if (EquaTions->objectName().isEmpty())
            EquaTions->setObjectName("EquaTions");
        EquaTions->resize(1226, 619);
        label = new QLabel(EquaTions);
        label->setObjectName("label");
        label->setGeometry(QRect(310, -30, 541, 121));
        horizontalLayoutWidget = new QWidget(EquaTions);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(19, 430, 1191, 161));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        p1 = new QPushButton(horizontalLayoutWidget);
        p1->setObjectName("p1");
        QFont font;
        font.setPointSize(17);
        font.setBold(true);
        p1->setFont(font);
        p1->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        p1->setAutoFillBackground(false);

        horizontalLayout->addWidget(p1);

        p2 = new QPushButton(horizontalLayoutWidget);
        p2->setObjectName("p2");
        p2->setFont(font);
        p2->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));

        horizontalLayout->addWidget(p2);

        p3 = new QPushButton(horizontalLayoutWidget);
        p3->setObjectName("p3");
        p3->setFont(font);
        p3->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));

        horizontalLayout->addWidget(p3);

        label_3 = new QLabel(EquaTions);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(0, 90, 1231, 51));
        label_3->setFrameShape(QFrame::Shape::Box);
        comboBox_EQ_P = new QComboBox(EquaTions);
        comboBox_EQ_P->addItem(QString());
        comboBox_EQ_P->addItem(QString());
        comboBox_EQ_P->setObjectName("comboBox_EQ_P");
        comboBox_EQ_P->setGeometry(QRect(80, 200, 119, 35));
        QFont font1;
        font1.setPointSize(12);
        comboBox_EQ_P->setFont(font1);
        comboBox_EQ_Q = new QComboBox(EquaTions);
        comboBox_EQ_Q->addItem(QString());
        comboBox_EQ_Q->addItem(QString());
        comboBox_EQ_Q->setObjectName("comboBox_EQ_Q");
        comboBox_EQ_Q->setGeometry(QRect(230, 200, 119, 35));
        comboBox_EQ_Q->setFont(font1);
        comboBox_EQ_R = new QComboBox(EquaTions);
        comboBox_EQ_R->addItem(QString());
        comboBox_EQ_R->addItem(QString());
        comboBox_EQ_R->setObjectName("comboBox_EQ_R");
        comboBox_EQ_R->setGeometry(QRect(370, 200, 119, 35));
        comboBox_EQ_R->setFont(font1);
        EQ_Result = new QLabel(EquaTions);
        EQ_Result->setObjectName("EQ_Result");
        EQ_Result->setGeometry(QRect(520, 190, 131, 51));
        QFont font2;
        font2.setPointSize(19);
        EQ_Result->setFont(font2);
        label_2 = new QLabel(EquaTions);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(130, 160, 16, 31));
        label_4 = new QLabel(EquaTions);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(280, 160, 21, 41));
        label_5 = new QLabel(EquaTions);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(420, 160, 21, 31));
        EQ_Solve = new QPushButton(EquaTions);
        EQ_Solve->setObjectName("EQ_Solve");
        EQ_Solve->setGeometry(QRect(260, 290, 201, 39));
        QFont font3;
        font3.setPointSize(13);
        EQ_Solve->setFont(font3);
        EQ_Solve->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        label_7 = new QLabel(EquaTions);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(540, 160, 101, 31));

        retranslateUi(EquaTions);

        QMetaObject::connectSlotsByName(EquaTions);
    } // setupUi

    void retranslateUi(QWidget *EquaTions)
    {
        EquaTions->setWindowTitle(QCoreApplication::translate("EquaTions", "Form", nullptr));
        label->setText(QCoreApplication::translate("EquaTions", "<html><head/><body><p align=\"center\"><span style=\" font-size:48pt; font-weight:700;\">Equation</span></p></body></html>", nullptr));
        p1->setText(QCoreApplication::translate("EquaTions", "Tables", nullptr));
        p2->setText(QCoreApplication::translate("EquaTions", "Logic Gates", nullptr));
        p3->setText(QCoreApplication::translate("EquaTions", "Simplification", nullptr));
        label_3->setText(QCoreApplication::translate("EquaTions", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">( \302\254 P \342\210\250 \302\254 Q ) \342\206\222 \302\254 ( \302\254 Q \342\210\247 R)</span></p></body></html>", nullptr));
        comboBox_EQ_P->setItemText(0, QCoreApplication::translate("EquaTions", "True", nullptr));
        comboBox_EQ_P->setItemText(1, QCoreApplication::translate("EquaTions", "False", nullptr));

        comboBox_EQ_Q->setItemText(0, QCoreApplication::translate("EquaTions", "True", nullptr));
        comboBox_EQ_Q->setItemText(1, QCoreApplication::translate("EquaTions", "False", nullptr));

        comboBox_EQ_R->setItemText(0, QCoreApplication::translate("EquaTions", "True", nullptr));
        comboBox_EQ_R->setItemText(1, QCoreApplication::translate("EquaTions", "False", nullptr));

        EQ_Result->setText(QCoreApplication::translate("EquaTions", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("EquaTions", "<html><head/><body><p><span style=\" font-size:16pt; font-weight:700; color:#0055ff;\">P</span></p></body></html>", nullptr));
        label_4->setText(QCoreApplication::translate("EquaTions", "<html><head/><body><p><span style=\" font-size:16pt; font-weight:700; color:#0055ff;\">Q</span></p></body></html>", nullptr));
        label_5->setText(QCoreApplication::translate("EquaTions", "<html><head/><body><p><span style=\" font-size:16pt; font-weight:700; color:#0055ff;\">R</span></p></body></html>", nullptr));
        EQ_Solve->setText(QCoreApplication::translate("EquaTions", "Solve", nullptr));
        label_7->setText(QCoreApplication::translate("EquaTions", "<html><head/><body><p align=\"center\"><span style=\" font-size:16pt; font-weight:700; color:#0055ff;\">Result</span></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class EquaTions: public Ui_EquaTions {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EQUATIONS_H

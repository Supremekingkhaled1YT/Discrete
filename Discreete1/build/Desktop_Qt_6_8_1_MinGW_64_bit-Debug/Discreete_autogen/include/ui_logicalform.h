/********************************************************************************
** Form generated from reading UI file 'logicalform.ui'
**
** Created by: Qt User Interface Compiler version 6.8.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGICALFORM_H
#define UI_LOGICALFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LogicalForm
{
public:
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *conjunction;
    QPushButton *disjunction;
    QPushButton *impliaction;
    QPushButton *doubleimplication;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QComboBox *comboBox_p1;
    QComboBox *comboBox_p2;
    QComboBox *comboBox_p3;
    QComboBox *comboBox_p4;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QComboBox *comboBox_q1;
    QComboBox *comboBox_q2;
    QComboBox *comboBox_q3;
    QComboBox *comboBox_q4;
    QLabel *label;
    QLabel *label_2;
    QWidget *verticalLayoutWidget_3;
    QVBoxLayout *verticalLayout_3;
    QLabel *label_r1;
    QLabel *label_r2;
    QLabel *label_r3;
    QLabel *label_r4;
    QLabel *label_7;
    QLabel *label_log;

    void setupUi(QWidget *LogicalForm)
    {
        if (LogicalForm->objectName().isEmpty())
            LogicalForm->setObjectName("LogicalForm");
        LogicalForm->resize(1226, 619);
        horizontalLayoutWidget = new QWidget(LogicalForm);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(190, 0, 851, 201));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setSpacing(10);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(4, 5, 13, 9);
        conjunction = new QPushButton(horizontalLayoutWidget);
        conjunction->setObjectName("conjunction");
        QFont font;
        font.setPointSize(13);
        conjunction->setFont(font);

        horizontalLayout->addWidget(conjunction);

        disjunction = new QPushButton(horizontalLayoutWidget);
        disjunction->setObjectName("disjunction");
        disjunction->setFont(font);

        horizontalLayout->addWidget(disjunction);

        impliaction = new QPushButton(horizontalLayoutWidget);
        impliaction->setObjectName("impliaction");
        impliaction->setFont(font);

        horizontalLayout->addWidget(impliaction);

        doubleimplication = new QPushButton(horizontalLayoutWidget);
        doubleimplication->setObjectName("doubleimplication");
        doubleimplication->setFont(font);

        horizontalLayout->addWidget(doubleimplication);

        verticalLayoutWidget = new QWidget(LogicalForm);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(190, 250, 121, 321));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        comboBox_p1 = new QComboBox(verticalLayoutWidget);
        comboBox_p1->addItem(QString());
        comboBox_p1->addItem(QString());
        comboBox_p1->setObjectName("comboBox_p1");
        QFont font1;
        font1.setPointSize(12);
        comboBox_p1->setFont(font1);

        verticalLayout->addWidget(comboBox_p1);

        comboBox_p2 = new QComboBox(verticalLayoutWidget);
        comboBox_p2->addItem(QString());
        comboBox_p2->addItem(QString());
        comboBox_p2->setObjectName("comboBox_p2");
        comboBox_p2->setFont(font1);

        verticalLayout->addWidget(comboBox_p2);

        comboBox_p3 = new QComboBox(verticalLayoutWidget);
        comboBox_p3->addItem(QString());
        comboBox_p3->addItem(QString());
        comboBox_p3->setObjectName("comboBox_p3");
        comboBox_p3->setFont(font1);

        verticalLayout->addWidget(comboBox_p3);

        comboBox_p4 = new QComboBox(verticalLayoutWidget);
        comboBox_p4->addItem(QString());
        comboBox_p4->addItem(QString());
        comboBox_p4->setObjectName("comboBox_p4");
        comboBox_p4->setFont(font1);

        verticalLayout->addWidget(comboBox_p4);

        verticalLayoutWidget_2 = new QWidget(LogicalForm);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(420, 250, 121, 321));
        verticalLayout_2 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        comboBox_q1 = new QComboBox(verticalLayoutWidget_2);
        comboBox_q1->addItem(QString());
        comboBox_q1->addItem(QString());
        comboBox_q1->setObjectName("comboBox_q1");
        comboBox_q1->setFont(font1);

        verticalLayout_2->addWidget(comboBox_q1);

        comboBox_q2 = new QComboBox(verticalLayoutWidget_2);
        comboBox_q2->addItem(QString());
        comboBox_q2->addItem(QString());
        comboBox_q2->setObjectName("comboBox_q2");
        comboBox_q2->setFont(font1);

        verticalLayout_2->addWidget(comboBox_q2);

        comboBox_q3 = new QComboBox(verticalLayoutWidget_2);
        comboBox_q3->addItem(QString());
        comboBox_q3->addItem(QString());
        comboBox_q3->setObjectName("comboBox_q3");
        comboBox_q3->setFont(font1);

        verticalLayout_2->addWidget(comboBox_q3);

        comboBox_q4 = new QComboBox(verticalLayoutWidget_2);
        comboBox_q4->addItem(QString());
        comboBox_q4->addItem(QString());
        comboBox_q4->setObjectName("comboBox_q4");
        comboBox_q4->setFont(font1);

        verticalLayout_2->addWidget(comboBox_q4);

        label = new QLabel(LogicalForm);
        label->setObjectName("label");
        label->setGeometry(QRect(240, 220, 16, 31));
        label_2 = new QLabel(LogicalForm);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(470, 220, 31, 31));
        QPalette palette;
        QBrush brush(QColor(8, 70, 215, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Highlight, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Highlight, brush);
        label_2->setPalette(palette);
        label_2->setAutoFillBackground(false);
        verticalLayoutWidget_3 = new QWidget(LogicalForm);
        verticalLayoutWidget_3->setObjectName("verticalLayoutWidget_3");
        verticalLayoutWidget_3->setGeometry(QRect(820, 250, 121, 321));
        verticalLayout_3 = new QVBoxLayout(verticalLayoutWidget_3);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        label_r1 = new QLabel(verticalLayoutWidget_3);
        label_r1->setObjectName("label_r1");
        label_r1->setFont(font1);

        verticalLayout_3->addWidget(label_r1);

        label_r2 = new QLabel(verticalLayoutWidget_3);
        label_r2->setObjectName("label_r2");
        label_r2->setFont(font1);

        verticalLayout_3->addWidget(label_r2);

        label_r3 = new QLabel(verticalLayoutWidget_3);
        label_r3->setObjectName("label_r3");
        label_r3->setFont(font1);

        verticalLayout_3->addWidget(label_r3);

        label_r4 = new QLabel(verticalLayoutWidget_3);
        label_r4->setObjectName("label_r4");
        label_r4->setFont(font1);

        verticalLayout_3->addWidget(label_r4);

        label_7 = new QLabel(LogicalForm);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(860, 220, 16, 31));
        label_log = new QLabel(LogicalForm);
        label_log->setObjectName("label_log");
        label_log->setGeometry(QRect(340, 220, 61, 41));
        QFont font2;
        font2.setPointSize(15);
        label_log->setFont(font2);
        label_log->setFocusPolicy(Qt::FocusPolicy::StrongFocus);
        label_log->setTextFormat(Qt::TextFormat::AutoText);

        retranslateUi(LogicalForm);

        QMetaObject::connectSlotsByName(LogicalForm);
    } // setupUi

    void retranslateUi(QWidget *LogicalForm)
    {
        LogicalForm->setWindowTitle(QCoreApplication::translate("LogicalForm", "Form", nullptr));
        conjunction->setText(QCoreApplication::translate("LogicalForm", "\342\210\247", nullptr));
        disjunction->setText(QCoreApplication::translate("LogicalForm", "\342\210\250", nullptr));
        impliaction->setText(QCoreApplication::translate("LogicalForm", "->", nullptr));
        doubleimplication->setText(QCoreApplication::translate("LogicalForm", "<->", nullptr));
        comboBox_p1->setItemText(0, QCoreApplication::translate("LogicalForm", "True", nullptr));
        comboBox_p1->setItemText(1, QCoreApplication::translate("LogicalForm", "False", nullptr));

        comboBox_p2->setItemText(0, QCoreApplication::translate("LogicalForm", "True", nullptr));
        comboBox_p2->setItemText(1, QCoreApplication::translate("LogicalForm", "False", nullptr));

        comboBox_p3->setItemText(0, QCoreApplication::translate("LogicalForm", "True", nullptr));
        comboBox_p3->setItemText(1, QCoreApplication::translate("LogicalForm", "False", nullptr));

        comboBox_p4->setItemText(0, QCoreApplication::translate("LogicalForm", "True", nullptr));
        comboBox_p4->setItemText(1, QCoreApplication::translate("LogicalForm", "False", nullptr));

        comboBox_q1->setItemText(0, QCoreApplication::translate("LogicalForm", "True", nullptr));
        comboBox_q1->setItemText(1, QCoreApplication::translate("LogicalForm", "False", nullptr));

        comboBox_q2->setItemText(0, QCoreApplication::translate("LogicalForm", "True", nullptr));
        comboBox_q2->setItemText(1, QCoreApplication::translate("LogicalForm", "False", nullptr));

        comboBox_q3->setItemText(0, QCoreApplication::translate("LogicalForm", "True", nullptr));
        comboBox_q3->setItemText(1, QCoreApplication::translate("LogicalForm", "False", nullptr));

        comboBox_q4->setItemText(0, QCoreApplication::translate("LogicalForm", "True", nullptr));
        comboBox_q4->setItemText(1, QCoreApplication::translate("LogicalForm", "False", nullptr));

        label->setText(QCoreApplication::translate("LogicalForm", "<html><head/><body><p><span style=\" font-size:16pt; font-weight:700; color:#0055ff;\">P</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("LogicalForm", "<html><head/><body><p><span style=\" font-size:16pt; font-weight:700; color:#0055ff;\">Q</span></p></body></html>", nullptr));
        label_r1->setText(QString());
        label_r2->setText(QString());
        label_r3->setText(QString());
        label_r4->setText(QString());
        label_7->setText(QCoreApplication::translate("LogicalForm", "<html><head/><body><p><span style=\" font-size:16pt; font-weight:700; color:#ff0000;\">R</span></p></body></html>", nullptr));
        label_log->setText(QCoreApplication::translate("LogicalForm", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LogicalForm: public Ui_LogicalForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGICALFORM_H

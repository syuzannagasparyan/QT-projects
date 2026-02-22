#include "mainwindow.h"
#include <QWidget>
#include <QApplication>
#include <QLineEdit>
#include <QLabel>
#include <QRadioButton>
#include <QPushButton>
#include <QVBoxLayout>
#include <QMessageBox>
#include <QColorDialog>
#include <QPalette>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QWidget w;
    QVBoxLayout v;
    QLabel l1("Which of these is a 'Low-level' programming language?");
    QRadioButton rb1("Python");
    QRadioButton rb2("Assembly");
    QRadioButton rb3("Java");
    QPushButton btn("check");
    QPushButton colorBtn("Change color");

    v.addWidget(&l1);
    v.addWidget(&rb1);
    v.addWidget(&rb2);
    v.addWidget(&rb3);
    v.addWidget(&btn);
    v.addWidget(&colorBtn);
    v.addStretch();
    v.setContentsMargins(30, 30, 30, 30);


    l1.setStyleSheet("font-family: 'Arial'; font-size: 15px; font-weight: bold; font-style: italic;");
    rb1.setStyleSheet("font-size: 15px; ");
    rb2.setStyleSheet("font-size: 15px; ");
    rb3.setStyleSheet("font-size: 15px; ");
    btn.setStyleSheet("font-size: 15px; ");
    colorBtn.setStyleSheet("font-size: 15px;");



    QObject::connect(&btn,&QPushButton::clicked,[&](){
        if(rb2.isChecked()){
            QMessageBox::information(&w,"result"," correct:");
        }else {
            QMessageBox::warning(&w,"ardyunqy","incorrect:");
        }
    });
    QObject::connect(&colorBtn,&QPushButton::clicked,[&]() {
        QColor c=QColorDialog::getColor(Qt::white,&w);
        if (c.isValid()) {
            w.setStyleSheet("background-color:" + c.name() + ";");
        }
    });
    btn.setCursor(Qt::PointingHandCursor);
    colorBtn.setCursor(Qt::PointingHandCursor);

    w.setLayout(&v);
    w.setWindowTitle("Q&A");
    w.resize(400,400);
    w.setStyleSheet("background-color: #2f3640 ;");
    w.show();
    return a.exec();
}

/// @file widget.cpp
/// @brief Connects the form to the handler that logs its contents.
#include "widget.h"
#include <QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::WidgetClass())
{
    ui->setupUi(this);

    connect(ui->submitButton, &QPushButton::clicked,
            this, &Widget::onSubmitButtonClicked);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::onSubmitButtonClicked()
{
    qDebug() << "Last Name : " << ui->lastNameLineEdit->text();
    qDebug() << "First Name : " << ui->firstNameLineEdit->text();
    qDebug() << "Message : " << ui->messageTextEdit->toPlainText();
}

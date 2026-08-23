#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->display->clear();
    ui->result->clear();
    ui->operatorlabel->clear();

}
float Number =0.0f;
QString calculation  ="";

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_buttonclear_clicked()
{
    ui->display->setText(" ");
    ui->result->setText(" ");
    ui->operatorlabel->setText(" ");


}


void MainWindow::on_buttondiv_clicked()
{
    Number=ui->display->text().toFloat();
    calculation="/";
    ui->result->setText(QString::number(Number));
    ui->display->clear();
    ui->operatorlabel->setText("/");
}


void MainWindow::on_buttonmul_clicked()
{
    Number=ui->display->text().toFloat();
    calculation="*";
    ui->result->setText(QString::number(Number));
    ui->display->clear();
    ui->operatorlabel->setText("*");
}


void MainWindow::on_buttonadd_clicked()
{
    Number=ui->display->text().toFloat();
    calculation="+";
    ui->result->setText(QString::number(Number));
    ui->display->clear();
    ui->operatorlabel->setText("+");
}


void MainWindow::on_buttonsub_clicked()
{
    Number=ui->display->text().toFloat();
    calculation="-";
    ui->result->setText(QString::number(Number));
    ui->display->clear();
    ui->operatorlabel->setText("-");
}


void MainWindow::on_buttondecimal_clicked()
{
ui->display->setText(ui->display->text()+".");
}


void MainWindow::on_button7_clicked()
{
 ui->display->setText(ui->display->text()+"7");
}


void MainWindow::on_button8_clicked()
{
 ui->display->setText(ui->display->text()+"8");
}


void MainWindow::on_button9_clicked()
{
 ui->display->setText(ui->display->text()+"9");
}


void MainWindow::on_button4_clicked()
{
 ui->display->setText(ui->display->text()+"4");
}


void MainWindow::on_button5_clicked()
{
 ui->display->setText(ui->display->text()+"5");
}


void MainWindow::on_button3_clicked()
{
 ui->display->setText(ui->display->text()+"3");
}


void MainWindow::on_button2_clicked()
{
 ui->display->setText(ui->display->text()+"2");
}


void MainWindow::on_button1_clicked()
{
 ui->display->setText(ui->display->text()+"1");
}


void MainWindow::on_button0_clicked()
{
    ui->display->setText(ui->display->text()+"0");
}


void MainWindow::on_buttonequal_clicked()
{
    float routput=ui->display->text().toFloat();
    float res=0;
    if(calculation=="+"){
        res=Number+routput;
    }
     else if(calculation=="/"){
        res=Number/routput;
    }
    else if(calculation=="-"){
        res=Number-routput;
    }
    else if(calculation=="*"){
        res=Number*routput;
    }
    ui->result->setText(QString::number(res));
    ui->display->setText(QString::number(res));
    ui->operatorlabel->clear();

}


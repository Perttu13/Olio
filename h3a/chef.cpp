#include "chef.h"
#include <QDebug>

Chef::Chef(QString name)
{
    this->name = name;
    qDebug() << "Chef" << name << "konstruktori";
}

Chef::~Chef()
{
    qDebug() << "Chef" << name << "destruktori";
}

void Chef::makeSalad()
{
    qDebug() << "Chef" << name << "makes salad";
}

void Chef::makeSoup()
{
    qDebug() << "Chef" << name << "makes soup";
}


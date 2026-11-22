
#include "italianchef.h"
#include <QDebug>

ItalianChef::ItalianChef(QString name) : Chef(name)
{
    qDebug() << "ItalianChef" << name << "konstruktori";
}

ItalianChef::~ItalianChef()
{
    qDebug() << "ItalianChef" << name << "destruktori";
}

QString ItalianChef::getName()
{
    return name;
}

void ItalianChef::makePasta()
{
    qDebug() << "ItalianChef" << name << "makes pasta";
}

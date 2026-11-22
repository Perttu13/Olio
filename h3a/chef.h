
#ifndef CHEF_H
#define CHEF_H

#include <QString>

class Chef
{
public:
    Chef(QString name);
    virtual ~Chef();

    void makeSalad();
    void makeSoup();

protected:
    QString name;
};

#endif

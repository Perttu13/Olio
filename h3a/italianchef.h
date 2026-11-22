
#ifndef ITALIANCHEF_H
#define ITALIANCHEF_H

#include "chef.h"

class ItalianChef : public Chef
{
public:
    ItalianChef(QString name);
    ~ItalianChef();

    QString getName();
    void makePasta();
};

#endif // ITALIANCHEF_H

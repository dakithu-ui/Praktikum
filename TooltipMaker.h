#ifndef TOOLTIPMAKER_H
#define TOOLTIPMAKER_H

#include <QString>
#include <sstream>

template<typename O>
QString makeTooltip(const O& object) {
    std::ostringstream string;
    string << object;
    return QString::fromStdString(string.str());
}

#endif // TOOLTIPMAKER_H

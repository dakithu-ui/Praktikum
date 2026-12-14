QT += widgets

CONFIG += c++17

SOURCES += \
    UI-Folder/tierdialog.cpp \
    main.cpp \
    Manager.cpp \
    UI-Folder/personwindow.cpp \
    Models/Angesteller/Angesteller.cpp \
    Models/Angesteller/Ranger.cpp \
    Models/Angesteller/Verwaltung.cpp \
    Models/Angesteller/Wissenschaftler.cpp \
    Models/Spezies/Reptil.cpp \
    Models/Spezies/Saeugetier.cpp \
    Models/Spezies/Spezies.cpp \
    Models/Spezies/Vogel.cpp \
    UI-Folder/system.cpp \
    UI-Folder/tierwindow.cpp \
    UI-Folder/persondialog.cpp

HEADERS += \
    Manager.h \
    TooltipMaker.h \
    UI-Folder/personwindow.h \
    Models/Angesteller/Angesteller.h \
    Models/Angesteller/Ranger.h \
    Models/Angesteller/Verwaltung.h \
    Models/Angesteller/Wissenschaftler.h \
    Models/Spezies/Reptil.h \
    Models/Spezies/Saeugetier.h \
    Models/Spezies/Spezies.h \
    Models/Spezies/Vogel.h \
    UI-Folder/system.h \
    UI-Folder/tierdialog.h \
    UI-Folder/tierwindow.h \
    UI-Folder/persondialog.h \
    filter.h

FORMS += \
    UI-Folder/tierdialog.ui \
    UI-Folder/persondialog.ui \
    UI-Folder/personwindow.ui \
    system.ui \
    UI-Folder/tierwindow.ui

INCLUDEPATH += $$PWD
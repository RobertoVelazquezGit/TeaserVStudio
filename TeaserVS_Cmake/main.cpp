/// @file main.cpp
/// @brief Application startup and the Qt event loop.
#include "widget.h"
#include <QtWidgets/QApplication>

/// @brief Creates QApplication, shows Widget and enters the event loop.
/// @param argc Number of command-line arguments.
/// @param argv Command-line arguments passed to QApplication.
/// @return Exit status returned by QApplication::exec().
int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    Widget window;
    window.show();
    return app.exec();
}

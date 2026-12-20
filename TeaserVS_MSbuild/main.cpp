/// @file main.cpp
/// @brief Starts the Qt Widgets application.
#include "widget.h"
#include <QtWidgets/QApplication>

/// @brief Shows the form and runs the Qt event loop.
/// @param argc Number of command-line arguments.
/// @param argv Command-line arguments passed to QApplication.
/// @return Exit code from the event loop.
int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    Widget window;
    window.show();
    return app.exec();
}

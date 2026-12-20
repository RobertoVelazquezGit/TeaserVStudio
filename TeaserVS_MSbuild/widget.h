/// @file widget.h
/// @brief Declares the application window and its submission slot.
#pragma once

#include <QtWidgets/QWidget>
#include "ui_widget.h"

QT_BEGIN_NAMESPACE
namespace Ui { class WidgetClass; };
QT_END_NAMESPACE

/// @brief Displays the name and message fields defined in widget.ui.
/// @details Clicking Submit logs the current values without clearing the form.
class Widget : public QWidget
{
    Q_OBJECT

public:
    /// @brief Builds the form before connecting the Submit button.
    /// @param parent Parent widget, or nullptr for a top-level window.
    Widget(QWidget *parent = nullptr);
    /// @brief Deletes the UI helper. Qt owns the child widgets through their parent.
    ~Widget();

private slots:
    /// @brief Logs the last name, first name and plain-text message with qDebug().
    /// @details Connected to the clicked signal of submitButton in the constructor.
    void onSubmitButtonClicked();

private:
    Ui::WidgetClass *ui; ///< Owned helper generated from widget.ui by uic.
};


# TeaserVS_Cmake

Enter a last name, a first name and a message, then click **Submit**.
The application writes three lines to Qt debug output. The fields remain
editable and keep their values. The application does not send or save the data.

## Follow a click

In main(), QApplication starts before the Widget window. The constructor
calls `setupUi(this)` to create the controls, then connects the button in C++.
Once the window is visible, `app.exec()` dispatches user events.

@dot
digraph form {
  graph [bgcolor="transparent", rankdir=LR, pad=0.15]
  node [shape=box, style="rounded,filled", fontname="Arial", color="#28516c", fillcolor="#edf6fb", fontcolor="#162f42"]
  edge [fontname="Arial", fontsize=10, color="#28516c"]
  button [label="submitButton"]
  slot [label="Widget::onSubmitButtonClicked()", fillcolor="#d6f5ea"]
  log [label="qDebug()"]
  button -> slot [label=" clicked "]
  slot -> log [label=" 3 values "]
}
@enddot

Set a breakpoint in Widget::onSubmitButtonClicked() to inspect the fields.
The signal connection is in widget.cpp. The Designer connection list is empty.

| Designer object | Qt type | What happens on Submit |
| --- | --- | --- |
| `lastNameLineEdit` | QLineEdit | Reads the last name with `text()` |
| `firstNameLineEdit` | QLineEdit | Reads the first name with `text()` |
| `messageTextEdit` | QTextEdit | Reads the message with `toPlainText()` |
| `submitButton` | QPushButton | Emits `clicked` |

The vertical layout stacks three horizontal label-and-field rows and the
button. Edit `widget.ui` in Designer and rebuild to refresh `ui_widget.h`.
CMake runs Qt's uic for the form and moc for the class with `Q_OBJECT`.

## Build and run

Open the parent folder `002TeaserVStudio` in Visual Studio 2022.
The target uses C++17 and Qt 6.5 or later in the Qt 6 series
(Core, Gui and Widgets). The local Debug preset uses Qt 6.12.1 and Ninja.
See the <a href="../cmake_explain.html">illustrated CMake guide</a>
for preset inheritance and the build steps.

With the local presets available, run these commands from the parent folder
in an x64 Developer PowerShell.

```powershell
cmake --preset Debug-x64
cmake --build out/build/debug --target TeaserVS_Cmake
```

Select `TeaserVS_Cmake.exe` and press **F5**. Check **Output > Debug**.
For a separate console with **Ctrl+F5**, set `QT_WIN_DEBUG_CONSOLE=new`
in the launch environment. Try entering Lovelace, Ada and Hello.

```text
Last Name :  "Lovelace"
First Name :  "Ada"
Message :  "Hello"
```

## Regenerate this documentation

Run `doxygen Doxyfile` from `TeaserVS_Cmake` with Graphviz on PATH.
Open `doc/html/index.html`. The adjacent CMake guide is maintained separately.

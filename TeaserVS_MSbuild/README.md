# TeaserVS_MSbuild

This Qt Widgets exercise shows how a button click reaches C++ code. The form
prints its three fields to debug output and leaves the input intact.

## Run the example

Open the parent solution in Visual Studio 2022 with Qt VS Tools and Qt 6.12.1
for MSVC x64. Choose Debug x64 and press F5. Enter sample data, click Submit
and check **Output > Debug**. If QT_WIN_DEBUG_CONSOLE=new is set in the
debugging environment, check the separate console.

## Follow the click

1. main() creates QApplication, shows Widget and starts the event loop.
2. The Widget constructor calls setupUi(this) to create the controls from
   `widget.ui`. It then connects the button signal to the private slot.
3. Qt invokes Widget::onSubmitButtonClicked() when the button is activated.
   The slot reads the fields at that moment. It does not save or send them.

| Control | Qt class | Role |
| --- | --- | --- |
| lastNameLineEdit | QLineEdit | Last name via text() |
| firstNameLineEdit | QLineEdit | First name via text() |
| messageTextEdit | QTextEdit | Message via toPlainText() |
| submitButton | QPushButton | Emits clicked |

The diagram shows the runtime signal delivery that a static call graph can miss.

@dot
digraph submit {
  node [shape=box]
  button [label="submitButton"]
  slot [label="Widget::onSubmitButtonClicked()"]
  output [label="qDebug()"]
  button -> slot [label="clicked"]
  slot -> output [label="three field values"]
}
@enddot

## Edit and document

Edit the form in Qt Designer. Qt/MSBuild runs uic for the form, moc for the
meta-object code and rcc for resources in `widget.qrc`. Keep changes in the
source files because rebuilding can replace generated code.

From the directory containing the project file, run `doxygen Doxyfile` with
Graphviz on PATH. Open `doc/html/index.html`.

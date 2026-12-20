# 002TeaserVStudio

This repository shows two ways to build the same Qt 6 Widgets application in Visual Studio 2022 with MSVC. The form collects a first name, a last name and a message. Clicking **Submit** writes the three values to the debug output using `qDebug()`.

| Project | How to open it in Visual Studio |
| --- | --- |
| [TeaserVS_MSbuild](TeaserVS_MSbuild/README.md) | Open `002TeaserVStudio.sln` to build with Qt VS Tools and MSBuild. |
| [TeaserVS_Cmake](TeaserVS_Cmake/README.md) | Open the repository folder to build with CMake and Ninja. |

Each project includes Doxygen documentation in `doc/html/index.html`.

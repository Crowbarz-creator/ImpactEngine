# Impact Engine

# ![Impact](/Resources/Branding/ImpactEngineLogo.png?raw=true "Impact")

__Impact Engine__ is currently in __early access__ and __under active development__. __Features__ and __APIs may change as development continues__.

- Implemented OpenGL
- Added blending
- Added the color changing thingy
- Improved stuff

**TUTORIAL**

Just double click gsln.bat, and the solution file will appear.

1. **Running on devices that don't support OpenGL 4.5**
   - Compile the code.
   - Install the latest version of Mesa3D and make sure it's the release-msvc branch.
   - Once installed, extract all of the files from mesa3d-26.2.8-release-msvc/x64 to bin\Debug-windows-x86_64\Sandbox. If you try to run the code from bin\Debug-windows-x86_64\Sandbox, you will get a "Can't find" error.
   - Create a file called "RunImpactEngine.bat" in the root folder. Paste this in the following file:
     ```bat
     @echo off
     cd /d "%~dp0Sandbox"
     pause
     ..\bin\Debug-windows-x86_64\Sandbox\Sandbox.exe
     ```
   - Save and close the window.
   - After that, run the batch file, a window will pop up prompting you to press any key to continue, what you're gonna do is press any key on your keyboard.

__Recommended tips__

- If you dont wanna join the official discord. Feel free to work with bugs :)
- Found a bug? Open an issue. Or just pretend like its a feature :D
- Crashes alot? Ask Kawalanski, he implemented those stuff. (He may be a little stupid)
- Need help? Open an issue. If i dont respond, then im probably sleeping or working on the engine.

__NOTES__

- gsln.bat stands for Generate Solution.bat
- If you ever edit stuff in premake5.lua, make sure to double click gsln.bat, when Visual Studio ask you to reload the solution, click "Reload" or "Reload all".

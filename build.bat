@echo off
call "C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Auxiliary\Build\vcvars64.bat"
set OpenCV_DIR=C:\opencv\opencv\build
cd build
cmake .. -G "NMake Makefiles"
if %ERRORLEVEL% EQU 0 (
    cmake --build .
    if %ERRORLEVEL% EQU 0 (
        echo.
        echo Build successful!
        echo.
        cd ..
        echo To run: build\ImageProcessingToolkit.exe
    )
)
cd ..



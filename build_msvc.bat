@echo off
echo Setting up MSVC environment...
call "C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Auxiliary\Build\vcvars64.bat"

set OpenCV_DIR=C:\opencv\opencv\build
set PATH=%PATH%;C:\opencv\opencv\build\x64\vc16\bin

echo.
echo Configuring with CMake...
cd build
cmake .. -G "NMake Makefiles" -DCMAKE_BUILD_TYPE=Release

if %ERRORLEVEL% EQU 0 (
    echo.
    echo Building project...
    cmake --build . --config Release
    
    if %ERRORLEVEL% EQU 0 (
        echo.
        echo ========================================
        echo Build successful!
        echo ========================================
        echo.
        cd ..
        if exist "build\Release\ImageProcessingToolkit.exe" (
            echo Executable: build\Release\ImageProcessingToolkit.exe
        ) else if exist "build\ImageProcessingToolkit.exe" (
            echo Executable: build\ImageProcessingToolkit.exe
        )
    ) else (
        echo Build failed!
    )
) else (
    echo CMake configuration failed!
)

cd ..



# OpenCV Setup Script for Image Processing Toolkit
# This script sets up environment variables for OpenCV

$opencvPath = "C:\opencv\opencv"
$buildPath = "$opencvPath\build"

if (Test-Path $buildPath) {
    Write-Host "OpenCV found at: $buildPath" -ForegroundColor Green
    
    # Set OpenCV_DIR environment variable
    $env:OpenCV_DIR = $buildPath
    [Environment]::SetEnvironmentVariable("OpenCV_DIR", $buildPath, "User")
    
    # Add OpenCV DLLs to PATH
    $dllPath = "$buildPath\x64\vc16\bin"
    if (Test-Path $dllPath) {
        $currentPath = [Environment]::GetEnvironmentVariable("Path", "User")
        if ($currentPath -notlike "*$dllPath*") {
            [Environment]::SetEnvironmentVariable("Path", "$currentPath;$dllPath", "User")
            Write-Host "Added OpenCV DLLs to PATH" -ForegroundColor Green
        }
    }
    
    Write-Host "`nOpenCV setup complete!" -ForegroundColor Green
    Write-Host "OpenCV_DIR = $buildPath" -ForegroundColor Cyan
    Write-Host "`nNote: You may need to restart your terminal for changes to take effect." -ForegroundColor Yellow
    Write-Host "`nTo build the project:" -ForegroundColor Cyan
    Write-Host "1. Install CMake (if not already installed)" -ForegroundColor White
    Write-Host "2. Run: mkdir build" -ForegroundColor White
    Write-Host "3. Run: cd build" -ForegroundColor White
    Write-Host "4. Run: cmake .." -ForegroundColor White
    Write-Host "5. Run: cmake --build ." -ForegroundColor White
} else {
    Write-Host "OpenCV not found at expected location: $buildPath" -ForegroundColor Red
    Write-Host "Please ensure OpenCV is installed at C:\opencv\opencv" -ForegroundColor Yellow
}



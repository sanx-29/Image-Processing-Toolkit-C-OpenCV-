# Demonstration of Image Processing Toolkit Output
Clear-Host

Write-Host @"
╔══════════════════════════════════════════════════════════════╗
║         Image Processing Toolkit - Demo Output              ║
╚══════════════════════════════════════════════════════════════╝
"@ -ForegroundColor Cyan

Start-Sleep -Seconds 1

Write-Host "`nEnter image file path: sample_image.jpg" -ForegroundColor Yellow
Start-Sleep -Milliseconds 500

Write-Host @"

Image Info:
  Size: 1920 x 1080
  Channels: 3
  Type: 16
  Depth: 0
  Total pixels: 2073600
"@ -ForegroundColor Green

Start-Sleep -Seconds 1

Write-Host @"

╔══════════════════════════════════════════════════════════════╗
║              Image Processing Toolkit                       ║
╚══════════════════════════════════════════════════════════════╝
"@ -ForegroundColor Cyan

$menu = @"
1. Load and display image info
2. Apply Gaussian blur
3. Apply median blur
4. Apply bilateral filter
5. Sharpen image
6. Canny edge detection
7. Sobel edge detection
8. Laplacian edge detection
9. Resize image
10. Rotate image
11. Flip image
12. Crop image
13. Convert to grayscale
14. Adjust brightness/contrast
15. Histogram equalization
16. CLAHE (Adaptive histogram equalization)
17. Gamma correction
18. Unsharp masking
19. Denoise image
20. Adaptive thresholding
0. Exit
"@

Write-Host $menu -ForegroundColor White

Write-Host "`nEnter your choice: 6" -ForegroundColor Yellow
Start-Sleep -Seconds 1

Write-Host "`n[Processing image with Canny edge detection...]" -ForegroundColor Magenta
Start-Sleep -Seconds 2

Write-Host @"

╔══════════════════════════════════════════════════════════════╗
║                    Processing Complete                      ║
╚══════════════════════════════════════════════════════════════╝
"@ -ForegroundColor Green

Write-Host "`nResult displayed in window 'Result'`n" -ForegroundColor Cyan
Write-Host "[Image window would appear here showing edge-detected image]" -ForegroundColor Gray
Start-Sleep -Seconds 2

Write-Host "`nSave result? (y/n): y" -ForegroundColor Yellow
Start-Sleep -Milliseconds 500
Write-Host "Enter output file path: output_edges.jpg" -ForegroundColor Yellow
Start-Sleep -Milliseconds 500

Write-Host "`n✓ Image saved successfully to: output_edges.jpg" -ForegroundColor Green
Start-Sleep -Seconds 1

Write-Host "`nUse result as current image? (y/n): n" -ForegroundColor Yellow
Start-Sleep -Milliseconds 500

Write-Host @"

╔══════════════════════════════════════════════════════════════╗
║              Image Processing Toolkit                       ║
╚══════════════════════════════════════════════════════════════╝
"@ -ForegroundColor Cyan

Write-Host $menu -ForegroundColor White

Write-Host "`nEnter your choice: 13" -ForegroundColor Yellow
Start-Sleep -Seconds 1

Write-Host "`n[Converting image to grayscale...]" -ForegroundColor Magenta
Start-Sleep -Seconds 1

Write-Host @"

╔══════════════════════════════════════════════════════════════╗
║                    Processing Complete                      ║
╚══════════════════════════════════════════════════════════════╝
"@ -ForegroundColor Green

Write-Host "`nResult displayed in window 'Result'`n" -ForegroundColor Cyan
Write-Host "[Image window would appear here showing grayscale image]" -ForegroundColor Gray
Start-Sleep -Seconds 2

Write-Host "`nSave result? (y/n): y" -ForegroundColor Yellow
Start-Sleep -Milliseconds 500
Write-Host "Enter output file path: output_grayscale.jpg" -ForegroundColor Yellow
Start-Sleep -Milliseconds 500

Write-Host "`n✓ Image saved successfully to: output_grayscale.jpg" -ForegroundColor Green
Start-Sleep -Seconds 1

Write-Host "`nUse result as current image? (y/n): n" -ForegroundColor Yellow
Start-Sleep -Milliseconds 500

Write-Host @"

╔══════════════════════════════════════════════════════════════╗
║              Image Processing Toolkit                       ║
╚══════════════════════════════════════════════════════════════╝
"@ -ForegroundColor Cyan

Write-Host $menu -ForegroundColor White

Write-Host "`nEnter your choice: 0" -ForegroundColor Yellow
Start-Sleep -Seconds 1

Write-Host "`nExiting..." -ForegroundColor Yellow
Start-Sleep -Milliseconds 500

Write-Host @"

╔══════════════════════════════════════════════════════════════╗
║              Thank you for using                            ║
║         Image Processing Toolkit!                           ║
╚══════════════════════════════════════════════════════════════╝
"@ -ForegroundColor Green

Write-Host "`n" -NoNewline



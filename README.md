# Image Processing Toolkit

A comprehensive C++ image processing toolkit built with OpenCV, providing a wide range of image manipulation, filtering, transformation, and enhancement capabilities.

## Features

### Image Filtering
- **Gaussian Blur**: Smooth images with configurable kernel size and sigma
- **Median Blur**: Remove salt-and-pepper noise
- **Bilateral Filter**: Edge-preserving smoothing
- **Sharpening**: Enhance image details
- **Edge Detection**: Canny, Sobel, and Laplacian methods

### Geometric Transformations
- **Resize**: Scale images to specific dimensions or by scale factors
- **Rotate**: Rotate images by any angle
- **Flip**: Mirror images horizontally, vertically, or both
- **Crop**: Extract regions of interest
- **Perspective Transform**: Apply perspective corrections
- **Color Space Conversion**: Convert between different color spaces

### Image Enhancement
- **Brightness/Contrast Adjustment**: Fine-tune image exposure
- **Histogram Equalization**: Improve contrast automatically
- **CLAHE**: Adaptive histogram equalization for better results
- **Gamma Correction**: Adjust image gamma for better display
- **Unsharp Masking**: Advanced sharpening technique
- **Denoising**: Remove noise using Non-local Means algorithm
- **Adaptive Thresholding**: Convert images to binary with adaptive thresholds

## Requirements

- **C++ Compiler**: GCC 7+ or MSVC 2017+ (C++17 support required)
- **CMake**: Version 3.10 or higher
- **OpenCV**: Version 4.0 or higher

### Installing OpenCV

#### Windows
1. Download OpenCV from [opencv.org](https://opencv.org/releases/)
2. Extract to a location (e.g., `C:\opencv`)
3. Set environment variable `OpenCV_DIR` to the OpenCV build directory
4. Add OpenCV binaries to your PATH

#### Linux (Ubuntu/Debian)
```bash
sudo apt-get update
sudo apt-get install libopencv-dev
```

#### macOS
```bash
brew install opencv
```

## Building the Project

### Using CMake

1. **Create build directory:**
   ```bash
   mkdir build
   cd build
   ```

2. **Configure the project:**
   ```bash
   cmake ..
   ```
   
   On Windows with Visual Studio:
   ```bash
   cmake .. -G "Visual Studio 16 2019" -A x64
   ```

3. **Build the project:**
   ```bash
   cmake --build .
   ```
   
   Or use your system's build tool:
   - **Linux/macOS**: `make`
   - **Windows (Visual Studio)**: Open the generated `.sln` file

4. **Run the executable:**
   ```bash
   ./ImageProcessingToolkit [image_path]
   ```
   
   On Windows:
   ```bash
   .\ImageProcessingToolkit.exe [image_path]
   ```

### Alternative: Direct Compilation

```bash
g++ -std=c++17 -I./include -I/path/to/opencv/include \
    src/*.cpp -o ImageProcessingToolkit \
    -L/path/to/opencv/lib -lopencv_core -lopencv_imgproc -lopencv_imgcodecs -lopencv_highgui
```

## Usage

### Interactive Mode

Run the program without arguments to enter interactive mode:

```bash
./ImageProcessingToolkit
```

You'll be prompted to:
1. Enter an image file path
2. Choose from a menu of processing operations
3. View the results
4. Save processed images
5. Chain multiple operations

### Command Line Mode

Provide an image path as an argument:

```bash
./ImageProcessingToolkit path/to/image.jpg
```

The program will display image information and enter interactive mode.

### Example Workflow

1. Load an image
2. Apply Gaussian blur (option 2)
3. Convert to grayscale (option 13)
4. Apply Canny edge detection (option 6)
5. Save the result

## Project Structure

```
.
├── CMakeLists.txt          # CMake build configuration
├── README.md               # This file
├── include/                # Header files
│   ├── ImageProcessor.h    # Base image operations
│   ├── ImageFilter.h       # Filtering operations
│   ├── ImageTransform.h    # Geometric transformations
│   └── ImageEnhancement.h  # Enhancement operations
└── src/                    # Source files
    ├── ImageProcessor.cpp
    ├── ImageFilter.cpp
    ├── ImageTransform.cpp
    ├── ImageEnhancement.cpp
    └── main.cpp            # Main program entry point
```

## API Overview

### ImageProcessor
- `loadImage(filepath)`: Load image from file
- `saveImage(image, filepath)`: Save image to file
- `displayImage(image, windowName)`: Display image in window
- `getImageInfo(image)`: Get image properties

### ImageFilter
- `gaussianBlur(image, kernelSize, sigmaX)`: Apply Gaussian blur
- `medianBlur(image, kernelSize)`: Apply median filter
- `bilateralFilter(image, d, sigmaColor, sigmaSpace)`: Edge-preserving filter
- `sharpen(image, strength)`: Sharpen image
- `cannyEdgeDetection(image, threshold1, threshold2)`: Canny edges
- `sobelEdgeDetection(image, ksize)`: Sobel edges
- `laplacianEdgeDetection(image, ksize)`: Laplacian edges

### ImageTransform
- `resize(image, width, height)`: Resize to specific dimensions
- `resize(image, scaleX, scaleY)`: Resize by scale factors
- `rotate(image, angle, center, scale)`: Rotate image
- `flip(image, flipCode)`: Flip image
- `crop(image, x, y, width, height)`: Crop region
- `perspectiveTransform(image, srcPoints, dstPoints)`: Perspective correction
- `convertColorSpace(image, code)`: Convert color space

### ImageEnhancement
- `adjustBrightnessContrast(image, alpha, beta)`: Adjust exposure
- `histogramEqualization(image)`: Equalize histogram
- `clahe(image, clipLimit, tileGridSize)`: Adaptive equalization
- `gammaCorrection(image, gamma)`: Gamma correction
- `unsharpMask(image, sigma, strength, threshold)`: Unsharp masking
- `denoise(image, h, templateWindowSize, searchWindowSize)`: Remove noise
- `adaptiveThreshold(image, maxValue, ...)`: Adaptive thresholding

## Supported Image Formats

The toolkit supports all formats supported by OpenCV, including:
- JPEG (.jpg, .jpeg)
- PNG (.png)
- BMP (.bmp)
- TIFF (.tiff, .tif)
- WebP (.webp)
- And more...

## Troubleshooting

### OpenCV Not Found
If CMake cannot find OpenCV:
- Set `OpenCV_DIR` environment variable to OpenCV installation directory
- Or specify it in CMake: `cmake -DOpenCV_DIR=/path/to/opencv ..`

### Build Errors
- Ensure C++17 compiler support
- Verify OpenCV version is 4.0+
- Check that all OpenCV libraries are properly linked

### Runtime Errors
- Ensure image file path is correct
- Check that OpenCV DLLs are in PATH (Windows)
- Verify image file is not corrupted

## License

This project is provided as-is for educational and development purposes.

## Contributing

Feel free to extend this toolkit with additional image processing operations!



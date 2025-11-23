#include <iostream>
#include <string>
#include <opencv2/opencv.hpp>
#include "../include/ImageProcessor.h"
#include "../include/ImageFilter.h"
#include "../include/ImageTransform.h"
#include "../include/ImageEnhancement.h"

void printMenu() {
    std::cout << "\n=== Image Processing Toolkit ===\n";
    std::cout << "1. Load and display image info\n";
    std::cout << "2. Apply Gaussian blur\n";
    std::cout << "3. Apply median blur\n";
    std::cout << "4. Apply bilateral filter\n";
    std::cout << "5. Sharpen image\n";
    std::cout << "6. Canny edge detection\n";
    std::cout << "7. Sobel edge detection\n";
    std::cout << "8. Laplacian edge detection\n";
    std::cout << "9. Resize image\n";
    std::cout << "10. Rotate image\n";
    std::cout << "11. Flip image\n";
    std::cout << "12. Crop image\n";
    std::cout << "13. Convert to grayscale\n";
    std::cout << "14. Adjust brightness/contrast\n";
    std::cout << "15. Histogram equalization\n";
    std::cout << "16. CLAHE (Adaptive histogram equalization)\n";
    std::cout << "17. Gamma correction\n";
    std::cout << "18. Unsharp masking\n";
    std::cout << "19. Denoise image\n";
    std::cout << "20. Adaptive thresholding\n";
    std::cout << "0. Exit\n";
    std::cout << "Enter your choice: ";
}

int main(int argc, char* argv[]) {
    cv::Mat currentImage;
    std::string inputPath, outputPath;
    
    // If image path provided as argument
    if (argc > 1) {
        inputPath = argv[1];
        currentImage = ImageProcessor::loadImage(inputPath);
        if (currentImage.empty()) {
            return -1;
        }
        std::cout << ImageProcessor::getImageInfo(currentImage) << std::endl;
    } else {
        std::cout << "Enter image file path: ";
        std::getline(std::cin, inputPath);
        currentImage = ImageProcessor::loadImage(inputPath);
        if (currentImage.empty()) {
            std::cerr << "Failed to load image. Exiting." << std::endl;
            return -1;
        }
        std::cout << ImageProcessor::getImageInfo(currentImage) << std::endl;
    }
    
    int choice;
    cv::Mat result;
    
    while (true) {
        printMenu();
        std::cin >> choice;
        std::cin.ignore(); // Clear newline from buffer
        
        if (choice == 0) {
            std::cout << "Exiting..." << std::endl;
            break;
        }
        
        if (currentImage.empty()) {
            std::cout << "No image loaded!" << std::endl;
            continue;
        }
        
        switch (choice) {
            case 1: {
                std::cout << ImageProcessor::getImageInfo(currentImage) << std::endl;
                ImageProcessor::displayImage(currentImage, "Current Image");
                continue;
            }
            case 2: {
                int kernelSize;
                std::cout << "Enter kernel size (odd number, default 5): ";
                std::cin >> kernelSize;
                result = ImageFilter::gaussianBlur(currentImage, kernelSize);
                break;
            }
            case 3: {
                int kernelSize;
                std::cout << "Enter kernel size (odd number, default 5): ";
                std::cin >> kernelSize;
                result = ImageFilter::medianBlur(currentImage, kernelSize);
                break;
            }
            case 4: {
                result = ImageFilter::bilateralFilter(currentImage);
                break;
            }
            case 5: {
                double strength;
                std::cout << "Enter sharpening strength (default 1.0): ";
                std::cin >> strength;
                result = ImageFilter::sharpen(currentImage, strength);
                break;
            }
            case 6: {
                result = ImageFilter::cannyEdgeDetection(currentImage);
                break;
            }
            case 7: {
                result = ImageFilter::sobelEdgeDetection(currentImage);
                break;
            }
            case 8: {
                result = ImageFilter::laplacianEdgeDetection(currentImage);
                break;
            }
            case 9: {
                int width, height;
                std::cout << "Enter new width: ";
                std::cin >> width;
                std::cout << "Enter new height: ";
                std::cin >> height;
                result = ImageTransform::resize(currentImage, width, height);
                break;
            }
            case 10: {
                double angle;
                std::cout << "Enter rotation angle (degrees): ";
                std::cin >> angle;
                result = ImageTransform::rotate(currentImage, angle);
                break;
            }
            case 11: {
                int flipCode;
                std::cout << "Enter flip code (0=vertical, 1=horizontal, -1=both): ";
                std::cin >> flipCode;
                result = ImageTransform::flip(currentImage, flipCode);
                break;
            }
            case 12: {
                int x, y, w, h;
                std::cout << "Enter x, y, width, height: ";
                std::cin >> x >> y >> w >> h;
                result = ImageTransform::crop(currentImage, x, y, w, h);
                break;
            }
            case 13: {
                result = ImageTransform::convertColorSpace(currentImage, cv::COLOR_BGR2GRAY);
                break;
            }
            case 14: {
                double alpha;
                int beta;
                std::cout << "Enter contrast (alpha, default 1.0): ";
                std::cin >> alpha;
                std::cout << "Enter brightness (beta, default 0): ";
                std::cin >> beta;
                result = ImageEnhancement::adjustBrightnessContrast(currentImage, alpha, beta);
                break;
            }
            case 15: {
                result = ImageEnhancement::histogramEqualization(currentImage);
                break;
            }
            case 16: {
                result = ImageEnhancement::clahe(currentImage);
                break;
            }
            case 17: {
                double gamma;
                std::cout << "Enter gamma value (default 1.0): ";
                std::cin >> gamma;
                result = ImageEnhancement::gammaCorrection(currentImage, gamma);
                break;
            }
            case 18: {
                result = ImageEnhancement::unsharpMask(currentImage);
                break;
            }
            case 19: {
                result = ImageEnhancement::denoise(currentImage);
                break;
            }
            case 20: {
                result = ImageEnhancement::adaptiveThreshold(currentImage);
                break;
            }
            default:
                std::cout << "Invalid choice!" << std::endl;
                continue;
        }
        
        if (!result.empty()) {
            ImageProcessor::displayImage(result, "Result");
            
            std::cout << "Save result? (y/n): ";
            char save;
            std::cin >> save;
            if (save == 'y' || save == 'Y') {
                std::cout << "Enter output file path: ";
                std::cin.ignore();
                std::getline(std::cin, outputPath);
                if (ImageProcessor::saveImage(result, outputPath)) {
                    std::cout << "Image saved successfully!" << std::endl;
                }
            }
            
            std::cout << "Use result as current image? (y/n): ";
            std::cin >> save;
            if (save == 'y' || save == 'Y') {
                currentImage = result.clone();
            }
        }
    }
    
    return 0;
}



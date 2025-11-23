#include "../include/ImageProcessor.h"
#include <iostream>
#include <sstream>

cv::Mat ImageProcessor::loadImage(const std::string& filepath) {
    cv::Mat image = cv::imread(filepath, cv::IMREAD_COLOR);
    if (image.empty()) {
        std::cerr << "Error: Could not load image from " << filepath << std::endl;
    }
    return image;
}

bool ImageProcessor::saveImage(const cv::Mat& image, const std::string& filepath) {
    if (image.empty()) {
        std::cerr << "Error: Cannot save empty image" << std::endl;
        return false;
    }
    
    bool success = cv::imwrite(filepath, image);
    if (!success) {
        std::cerr << "Error: Could not save image to " << filepath << std::endl;
    }
    return success;
}

void ImageProcessor::displayImage(const cv::Mat& image, const std::string& windowName) {
    if (image.empty()) {
        std::cerr << "Error: Cannot display empty image" << std::endl;
        return;
    }
    
    cv::namedWindow(windowName, cv::WINDOW_AUTOSIZE);
    cv::imshow(windowName, image);
    cv::waitKey(0);
    cv::destroyWindow(windowName);
}

std::string ImageProcessor::getImageInfo(const cv::Mat& image) {
    if (image.empty()) {
        return "Empty image";
    }
    
    std::ostringstream oss;
    oss << "Image Info:\n";
    oss << "  Size: " << image.cols << " x " << image.rows << "\n";
    oss << "  Channels: " << image.channels() << "\n";
    oss << "  Type: " << image.type() << "\n";
    oss << "  Depth: " << image.depth() << "\n";
    oss << "  Total pixels: " << image.total() << "\n";
    
    return oss.str();
}



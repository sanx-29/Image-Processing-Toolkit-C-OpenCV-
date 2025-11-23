#include "../include/ImageFilter.h"

cv::Mat ImageFilter::gaussianBlur(const cv::Mat& image, int kernelSize, double sigmaX) {
    cv::Mat result;
    // Ensure kernel size is odd
    if (kernelSize % 2 == 0) kernelSize++;
    cv::GaussianBlur(image, result, cv::Size(kernelSize, kernelSize), sigmaX);
    return result;
}

cv::Mat ImageFilter::medianBlur(const cv::Mat& image, int kernelSize) {
    cv::Mat result;
    // Ensure kernel size is odd
    if (kernelSize % 2 == 0) kernelSize++;
    cv::medianBlur(image, result, kernelSize);
    return result;
}

cv::Mat ImageFilter::bilateralFilter(const cv::Mat& image, int d, double sigmaColor, double sigmaSpace) {
    cv::Mat result;
    cv::bilateralFilter(image, result, d, sigmaColor, sigmaSpace);
    return result;
}

cv::Mat ImageFilter::sharpen(const cv::Mat& image, double strength) {
    cv::Mat result;
    cv::Mat kernel = (cv::Mat_<double>(3, 3) <<
        0, -strength, 0,
        -strength, 1 + 4 * strength, -strength,
        0, -strength, 0);
    cv::filter2D(image, result, -1, kernel);
    return result;
}

cv::Mat ImageFilter::cannyEdgeDetection(const cv::Mat& image, double threshold1, double threshold2) {
    cv::Mat gray, edges;
    
    // Convert to grayscale if needed
    if (image.channels() == 3) {
        cv::cvtColor(image, gray, cv::COLOR_BGR2GRAY);
    } else {
        gray = image.clone();
    }
    
    cv::Canny(gray, edges, threshold1, threshold2);
    return edges;
}

cv::Mat ImageFilter::sobelEdgeDetection(const cv::Mat& image, int ksize) {
    cv::Mat gray, gradX, gradY, grad;
    
    // Convert to grayscale if needed
    if (image.channels() == 3) {
        cv::cvtColor(image, gray, cv::COLOR_BGR2GRAY);
    } else {
        gray = image.clone();
    }
    
    cv::Sobel(gray, gradX, CV_16S, 1, 0, ksize);
    cv::Sobel(gray, gradY, CV_16S, 0, 1, ksize);
    
    cv::convertScaleAbs(gradX, gradX);
    cv::convertScaleAbs(gradY, gradY);
    cv::addWeighted(gradX, 0.5, gradY, 0.5, 0, grad);
    
    return grad;
}

cv::Mat ImageFilter::laplacianEdgeDetection(const cv::Mat& image, int ksize) {
    cv::Mat gray, laplacian;
    
    // Convert to grayscale if needed
    if (image.channels() == 3) {
        cv::cvtColor(image, gray, cv::COLOR_BGR2GRAY);
    } else {
        gray = image.clone();
    }
    
    cv::Laplacian(gray, laplacian, CV_16S, ksize);
    cv::convertScaleAbs(laplacian, laplacian);
    
    return laplacian;
}



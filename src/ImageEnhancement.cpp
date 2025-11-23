#include "../include/ImageEnhancement.h"

cv::Mat ImageEnhancement::adjustBrightnessContrast(const cv::Mat& image, double alpha, int beta) {
    cv::Mat result;
    image.convertTo(result, -1, alpha, beta);
    return result;
}

cv::Mat ImageEnhancement::histogramEqualization(const cv::Mat& image) {
    cv::Mat gray, result;
    
    // Convert to grayscale if needed
    if (image.channels() == 3) {
        cv::cvtColor(image, gray, cv::COLOR_BGR2GRAY);
    } else {
        gray = image.clone();
    }
    
    cv::equalizeHist(gray, result);
    return result;
}

cv::Mat ImageEnhancement::clahe(const cv::Mat& image, double clipLimit, cv::Size tileGridSize) {
    cv::Mat gray, result;
    
    // Convert to grayscale if needed
    if (image.channels() == 3) {
        cv::cvtColor(image, gray, cv::COLOR_BGR2GRAY);
    } else {
        gray = image.clone();
    }
    
    cv::Ptr<cv::CLAHE> clahe = cv::createCLAHE(clipLimit, tileGridSize);
    clahe->apply(gray, result);
    return result;
}

cv::Mat ImageEnhancement::gammaCorrection(const cv::Mat& image, double gamma) {
    cv::Mat lookupTable(1, 256, CV_8U);
    uchar* p = lookupTable.ptr();
    for (int i = 0; i < 256; ++i) {
        p[i] = cv::saturate_cast<uchar>(pow(i / 255.0, gamma) * 255.0);
    }
    
    cv::Mat result;
    cv::LUT(image, lookupTable, result);
    return result;
}

cv::Mat ImageEnhancement::unsharpMask(const cv::Mat& image, double sigma, double strength, double threshold) {
    cv::Mat blurred, sharpened;
    cv::GaussianBlur(image, blurred, cv::Size(), sigma);
    cv::addWeighted(image, 1.0 + strength, blurred, -strength, 0, sharpened);
    return sharpened;
}

cv::Mat ImageEnhancement::denoise(const cv::Mat& image, double h, int templateWindowSize, int searchWindowSize) {
    cv::Mat result;
    cv::fastNlMeansDenoisingColored(image, result, h, templateWindowSize, searchWindowSize);
    return result;
}

cv::Mat ImageEnhancement::adaptiveThreshold(const cv::Mat& image, double maxValue,
                                           int adaptiveMethod, int thresholdType,
                                           int blockSize, double C) {
    cv::Mat gray, result;
    
    // Convert to grayscale if needed
    if (image.channels() == 3) {
        cv::cvtColor(image, gray, cv::COLOR_BGR2GRAY);
    } else {
        gray = image.clone();
    }
    
    cv::adaptiveThreshold(gray, result, maxValue, adaptiveMethod, thresholdType, blockSize, C);
    return result;
}



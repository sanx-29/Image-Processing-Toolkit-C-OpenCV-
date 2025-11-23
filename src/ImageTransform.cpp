#include "../include/ImageTransform.h"

cv::Mat ImageTransform::resize(const cv::Mat& image, int width, int height, int interpolation) {
    cv::Mat result;
    cv::resize(image, result, cv::Size(width, height), 0, 0, interpolation);
    return result;
}

cv::Mat ImageTransform::resize(const cv::Mat& image, double scaleX, double scaleY, int interpolation) {
    cv::Mat result;
    cv::resize(image, result, cv::Size(), scaleX, scaleY, interpolation);
    return result;
}

cv::Mat ImageTransform::rotate(const cv::Mat& image, double angle, cv::Point2f center, double scale) {
    if (center == cv::Point2f()) {
        center = cv::Point2f(image.cols / 2.0f, image.rows / 2.0f);
    }
    
    cv::Mat rotationMatrix = cv::getRotationMatrix2D(center, angle, scale);
    cv::Mat result;
    cv::warpAffine(image, result, rotationMatrix, image.size());
    return result;
}

cv::Mat ImageTransform::flip(const cv::Mat& image, int flipCode) {
    cv::Mat result;
    cv::flip(image, result, flipCode);
    return result;
}

cv::Mat ImageTransform::crop(const cv::Mat& image, int x, int y, int width, int height) {
    // Ensure crop region is within image bounds
    int x1 = std::max(0, x);
    int y1 = std::max(0, y);
    int x2 = std::min(image.cols, x + width);
    int y2 = std::min(image.rows, y + height);
    
    cv::Rect roi(x1, y1, x2 - x1, y2 - y1);
    return image(roi).clone();
}

cv::Mat ImageTransform::perspectiveTransform(const cv::Mat& image, 
                                            const std::vector<cv::Point2f>& srcPoints,
                                            const std::vector<cv::Point2f>& dstPoints) {
    if (srcPoints.size() != 4 || dstPoints.size() != 4) {
        std::cerr << "Error: Perspective transform requires exactly 4 points" << std::endl;
        return image.clone();
    }
    
    cv::Mat transformMatrix = cv::getPerspectiveTransform(srcPoints, dstPoints);
    cv::Mat result;
    cv::warpPerspective(image, result, transformMatrix, image.size());
    return result;
}

cv::Mat ImageTransform::convertColorSpace(const cv::Mat& image, int code) {
    cv::Mat result;
    cv::cvtColor(image, result, code);
    return result;
}



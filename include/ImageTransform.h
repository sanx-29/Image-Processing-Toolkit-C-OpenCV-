#ifndef IMAGE_TRANSFORM_H
#define IMAGE_TRANSFORM_H

#include <opencv2/opencv.hpp>

/**
 * Geometric transformations
 */
class ImageTransform {
public:
    /**
     * Resize image
     * @param image Input image
     * @param width New width
     * @param height New height
     * @param interpolation Interpolation method
     * @return Resized image
     */
    static cv::Mat resize(const cv::Mat& image, int width, int height, 
                         int interpolation = cv::INTER_LINEAR);
    
    /**
     * Resize image by scale factor
     * @param image Input image
     * @param scaleX Scale factor in X direction
     * @param scaleY Scale factor in Y direction
     * @param interpolation Interpolation method
     * @return Resized image
     */
    static cv::Mat resize(const cv::Mat& image, double scaleX, double scaleY,
                         int interpolation = cv::INTER_LINEAR);
    
    /**
     * Rotate image
     * @param image Input image
     * @param angle Rotation angle in degrees (positive = counterclockwise)
     * @param center Rotation center (if empty, uses image center)
     * @param scale Scale factor
     * @return Rotated image
     */
    static cv::Mat rotate(const cv::Mat& image, double angle, 
                         cv::Point2f center = cv::Point2f(), double scale = 1.0);
    
    /**
     * Flip image
     * @param image Input image
     * @param flipCode 0 = vertical, 1 = horizontal, -1 = both
     * @return Flipped image
     */
    static cv::Mat flip(const cv::Mat& image, int flipCode);
    
    /**
     * Crop image
     * @param image Input image
     * @param x Top-left x coordinate
     * @param y Top-left y coordinate
     * @param width Width of crop region
     * @param height Height of crop region
     * @return Cropped image
     */
    static cv::Mat crop(const cv::Mat& image, int x, int y, int width, int height);
    
    /**
     * Apply perspective transformation
     * @param image Input image
     * @param srcPoints Source points (4 points)
     * @param dstPoints Destination points (4 points)
     * @return Transformed image
     */
    static cv::Mat perspectiveTransform(const cv::Mat& image, 
                                       const std::vector<cv::Point2f>& srcPoints,
                                       const std::vector<cv::Point2f>& dstPoints);
    
    /**
     * Convert color space
     * @param image Input image
     * @param code Color conversion code (e.g., cv::COLOR_BGR2GRAY)
     * @return Converted image
     */
    static cv::Mat convertColorSpace(const cv::Mat& image, int code);
};

#endif // IMAGE_TRANSFORM_H



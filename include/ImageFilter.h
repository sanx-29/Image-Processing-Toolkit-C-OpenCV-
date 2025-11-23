#ifndef IMAGE_FILTER_H
#define IMAGE_FILTER_H

#include <opencv2/opencv.hpp>

/**
 * Image filtering operations
 */
class ImageFilter {
public:
    /**
     * Apply Gaussian blur
     * @param image Input image
     * @param kernelSize Size of the kernel (must be odd)
     * @param sigmaX Gaussian kernel standard deviation in X direction
     * @return Blurred image
     */
    static cv::Mat gaussianBlur(const cv::Mat& image, int kernelSize = 5, double sigmaX = 1.0);
    
    /**
     * Apply median blur
     * @param image Input image
     * @param kernelSize Size of the kernel (must be odd)
     * @return Blurred image
     */
    static cv::Mat medianBlur(const cv::Mat& image, int kernelSize = 5);
    
    /**
     * Apply bilateral filter (edge-preserving)
     * @param image Input image
     * @param d Diameter of pixel neighborhood
     * @param sigmaColor Filter sigma in the color space
     * @param sigmaSpace Filter sigma in the coordinate space
     * @return Filtered image
     */
    static cv::Mat bilateralFilter(const cv::Mat& image, int d = 9, double sigmaColor = 75, double sigmaSpace = 75);
    
    /**
     * Sharpen image
     * @param image Input image
     * @param strength Sharpening strength (0.0 to 2.0)
     * @return Sharpened image
     */
    static cv::Mat sharpen(const cv::Mat& image, double strength = 1.0);
    
    /**
     * Edge detection using Canny
     * @param image Input image (grayscale)
     * @param threshold1 First threshold for hysteresis procedure
     * @param threshold2 Second threshold for hysteresis procedure
     * @return Edge map
     */
    static cv::Mat cannyEdgeDetection(const cv::Mat& image, double threshold1 = 100, double threshold2 = 200);
    
    /**
     * Sobel edge detection
     * @param image Input image (grayscale)
     * @param ksize Size of the extended Sobel kernel
     * @return Edge map
     */
    static cv::Mat sobelEdgeDetection(const cv::Mat& image, int ksize = 3);
    
    /**
     * Laplacian edge detection
     * @param image Input image (grayscale)
     * @param ksize Aperture size for Laplacian
     * @return Edge map
     */
    static cv::Mat laplacianEdgeDetection(const cv::Mat& image, int ksize = 3);
};

#endif // IMAGE_FILTER_H



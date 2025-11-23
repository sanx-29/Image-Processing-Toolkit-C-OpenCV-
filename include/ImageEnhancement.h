#ifndef IMAGE_ENHANCEMENT_H
#define IMAGE_ENHANCEMENT_H

#include <opencv2/opencv.hpp>

/**
 * Image enhancement operations
 */
class ImageEnhancement {
public:
    /**
     * Adjust brightness and contrast
     * @param image Input image
     * @param alpha Contrast control (1.0 = no change, >1.0 = more contrast)
     * @param beta Brightness control (0 = no change, >0 = brighter)
     * @return Enhanced image
     */
    static cv::Mat adjustBrightnessContrast(const cv::Mat& image, double alpha = 1.0, int beta = 0);
    
    /**
     * Apply histogram equalization
     * @param image Input image (grayscale)
     * @return Equalized image
     */
    static cv::Mat histogramEqualization(const cv::Mat& image);
    
    /**
     * Apply CLAHE (Contrast Limited Adaptive Histogram Equalization)
     * @param image Input image (grayscale)
     * @param clipLimit Threshold for contrast limiting
     * @param tileGridSize Size of grid for histogram equalization
     * @return Enhanced image
     */
    static cv::Mat clahe(const cv::Mat& image, double clipLimit = 2.0, 
                        cv::Size tileGridSize = cv::Size(8, 8));
    
    /**
     * Apply gamma correction
     * @param image Input image
     * @param gamma Gamma value (>1 = brighter, <1 = darker)
     * @return Corrected image
     */
    static cv::Mat gammaCorrection(const cv::Mat& image, double gamma = 1.0);
    
    /**
     * Apply unsharp masking
     * @param image Input image
     * @param sigma Gaussian blur sigma
     * @param strength Strength of sharpening
     * @param threshold Threshold for edge detection
     * @return Enhanced image
     */
    static cv::Mat unsharpMask(const cv::Mat& image, double sigma = 1.0, 
                              double strength = 1.5, double threshold = 0);
    
    /**
     * Denoise image using Non-local Means
     * @param image Input image
     * @param h Filter strength (larger = stronger denoising)
     * @param templateWindowSize Size of template patch
     * @param searchWindowSize Size of search window
     * @return Denoised image
     */
    static cv::Mat denoise(const cv::Mat& image, double h = 10.0,
                          int templateWindowSize = 7, int searchWindowSize = 21);
    
    /**
     * Enhance image using adaptive thresholding
     * @param image Input image (grayscale)
     * @param maxValue Maximum value to assign
     * @param adaptiveMethod Adaptive thresholding algorithm
     * @param thresholdType Thresholding type
     * @param blockSize Size of neighborhood
     * @param C Constant subtracted from mean
     * @return Thresholded image
     */
    static cv::Mat adaptiveThreshold(const cv::Mat& image, double maxValue = 255,
                                    int adaptiveMethod = cv::ADAPTIVE_THRESH_GAUSSIAN_C,
                                    int thresholdType = cv::THRESH_BINARY,
                                    int blockSize = 11, double C = 2);
};

#endif // IMAGE_ENHANCEMENT_H



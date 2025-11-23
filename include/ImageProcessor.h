#ifndef IMAGE_PROCESSOR_H
#define IMAGE_PROCESSOR_H

#include <opencv2/opencv.hpp>
#include <string>

/**
 * Base class for image processing operations
 */
class ImageProcessor {
public:
    /**
     * Load an image from file
     * @param filepath Path to the image file
     * @return Loaded image, or empty Mat if failed
     */
    static cv::Mat loadImage(const std::string& filepath);
    
    /**
     * Save an image to file
     * @param image Image to save
     * @param filepath Destination file path
     * @return true if successful, false otherwise
     */
    static bool saveImage(const cv::Mat& image, const std::string& filepath);
    
    /**
     * Display an image in a window
     * @param image Image to display
     * @param windowName Name of the window
     */
    static void displayImage(const cv::Mat& image, const std::string& windowName = "Image");
    
    /**
     * Get image information
     * @param image Input image
     * @return String with image properties
     */
    static std::string getImageInfo(const cv::Mat& image);
};

#endif // IMAGE_PROCESSOR_H



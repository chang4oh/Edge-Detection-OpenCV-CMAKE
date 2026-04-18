#include <iostream>
#include <opencv2/opencv.hpp>
// e.g. name:: is used to avoid naming conflicts
// std:: instead of namespace std;
// cv:: instead of namespace cv;

int main()
{
    
    // read the image, apply grayscale
    cv::Mat image = cv::imread("../default.jpg", cv::IMREAD_GRAYSCALE);
    cv::imwrite("output.jpg", image);
    try {
        if (image.empty()) throw -1;
    } catch (int err) {
        if (err == -1) {
            std::cout<<"error: image missing";
        } else {
            std::cout<<"error: image unknown error";
        }
        return -1;
    }




    //cv::namedWindow( "Edge Detector", cv::WINDOW_AUTOSIZE );
    // creates a window and displays the image
    cv::imshow("Edge Detector", image);
    // keeps window alive until pressed
    cv::waitKey(0);
    // Destroys all the windows created
    cv::destroyAllWindows();
    // END MAIN
    return 0;
}
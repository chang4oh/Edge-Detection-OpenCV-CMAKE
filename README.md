# Edge Detection with OpenCV and CMake

A C++ computer vision project demonstrating edge and corner detection algorithms using OpenCV and CMake. Each detector provides an interactive image-processing demonstration with adjustable parameters.

## Features

| Algorithm | Description |
| --- | --- |
| Canny edge detection | Detects edges using grayscale conversion, blurring, and adjustable minimum and maximum thresholds. |
| Harris corner detection | Detects corners by measuring changes in image intensity in multiple directions. |
| Shi–Tomasi corner detection | Identifies strong corner features using OpenCV's `goodFeaturesToTrack()`. |
| Custom corner comparison | Compares Harris and Shi–Tomasi responses calculated from image structure tensor eigenvalues. |
| Grayscale conversion | Loads an image in grayscale, displays it, and saves the result. |

## Requirements

- C++ compiler
- CMake 3.10 or later
- OpenCV 4 with graphical window support

## Build

On Ubuntu or Windows Subsystem for Linux (WSL), install the dependencies:

```bash
sudo apt update
sudo apt install build-essential cmake libopencv-dev
```

Clone and build the project:

```bash
git clone https://github.com/chang4oh/Edge-Detection-OpenCV-CMAKE.git
cd Edge-Detection-OpenCV-CMAKE
cmake -S . -B build
cmake --build build
```

## Usage

Canny edge detection is enabled by default in `CMakeLists.txt`. Run it from the build directory using the included sample image:

```bash
cd build
./output ../default.jpg
```

Replace `../default.jpg` with your own image path to process another image. Adjust the **Min Threshold** slider to control edge sensitivity. Press any key in the image window to exit.

### Select another detector

In `CMakeLists.txt`, comment out the active `add_executable()` line and uncomment **one** of the following:

```cmake
# add_executable(output main.cpp)
add_executable(output canny.cpp)
# add_executable(output harris_corner.cpp)
# add_executable(output shi_tomasi_corner.cpp)
# add_executable(output custom_corner.cpp)
```

Rebuild from the repository root:

```bash
cmake --build build
```

Run the executable from the build directory with an input image. Note that `main.cpp` uses the fixed path `../default.jpg` instead of a command-line argument.

## Project Structure

```text
Edge-Detection-OpenCV-CMAKE/
├── CMakeLists.txt        # Build configuration
├── main.cpp             # Grayscale image demonstration
├── canny.cpp            # Canny edge detector
├── harris_corner.cpp    # Harris corner detector
├── shi_tomasi_corner.cpp # Shi–Tomasi corner detector
├── custom_corner.cpp    # Corner response comparison
└── default.jpg          # Sample input image
```

## References

- [OpenCV](https://opencv.org/)
- [OpenCV image processing tutorials](https://docs.opencv.org/4.x/d7/da8/tutorial_table_of_content_imgproc.html)
- [CMake](https://cmake.org/)

## Author

Chang Oh

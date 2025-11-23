#include <stdio.h>
#include <GLFW/glfw3.h>

#include "leif/leif.h"

int main() {

    glfwInit();
    GLFWwindow* window = glfwCreateWindow(800, 600, "Leif lib", NULL, NULL);

    glfwMakeContextCurrent(window);

    while (!glfwWindowShouldClose(window)) {
        glClear(GL_COLOR_BUFFER_BIT);
        glClearColor(0.1f, 0.1f, 0.1f, 1.0f);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}
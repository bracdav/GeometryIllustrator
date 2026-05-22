// ForwardBranching.cpp
#include <iostream>
#include <memory>
#include "Geometries/Object.h"
#include "Utils/GeomUtils.h"
#include "Common/TemplateObjects.h"
#include "Common/InputData.h"

#include <glad/glad.h>
#include <GLFW/glfw3.h>


int main()
{
    InputData groupData;

    std::shared_ptr<Object> myComplexShape = std::make_shared<Object>(groupData.getData());

    myComplexShape->CalculateGeometryEntities();

    myComplexShape->CreateHeader();
    auto report = myComplexShape->GetHeader();
    report += myComplexShape->CreateReport();

    std::cout << report << std::endl;

    ///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


// 1. GLFW initialisieren
    if (!glfwInit()) {
        std::cerr << "GLFW konnte nicht initialisiert werden!\n";
        return -1;
    }

    // 2. Dem Fenster sagen, dass wir MODERNES OpenGL (Version 3.3 Core Profile) wollen
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    // 3. Fenster erstellen
    GLFWwindow* window = glfwCreateWindow(800, 600, "Modern OpenGL mit VS 2026", nullptr, nullptr);
    if (!window) {
        std::cerr << "Fenster konnte nicht erstellt werden!\n";
        glfwTerminate();
        return -1;
    }
    glfwMakeContextCurrent(window);

    // 4. GLAD laden (holt die modernen OpenGL-Funktionen vom Grafiktreiber)
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        std::cerr << "GLAD konnte nicht initialisiert werden!\n";
        return -1;
    }

    // Den Zeichenbereich (Viewport) auf die Fenstergröße anpassen
    glViewport(0, 0, 800, 600);

    // 5. Die Hauptschleife (Main Loop)
    while (!glfwWindowShouldClose(window))
    {
        // Eingabe verarbeiten (z.B. Esc zum Schließen)
        if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS)
            glfwSetWindowShouldClose(window, true);

        // ---- RENDERING ----
        // Hintergrundfarbe definieren (Dunkelblau) und Buffer leeren
        glClearColor(0.1f, 0.2f, 0.3f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        // Buffer tauschen (Double Buffering) und Events abfragen
        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    // Aufräumen
    glfwTerminate();





    return 0;
}
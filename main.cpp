#include <GL/glut.h>
#include <iostream>
#include <fstream>
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"
#ifdef __APPLE__
#include <GLUT/glut.h>
#else
#include <GL/glut.h>
#endif

#include <stdlib.h>
#include <random>
#include "constants.h"
#include "dice.h"
#include "GameManager.h"

bool waitingForDiceResult = false;
void DrawBoard();

Dice dice1(BOARD_WIDTH / 2 - DICE_SIZE - 0.5,
           BOARD_HEIGHT / 2 - DICE_SIZE / 2,
           DICE_SIZE,
           DICE_ANIM_DURATION_MS);

GameManager GameManager;

GLuint textureID;

void loadTexture(const char* filename) {
      int width, height, channels;
    stbi_set_flip_vertically_on_load(true);
    unsigned char* image = stbi_load(filename, &width, &height, &channels, 0);

    if (!image) {
        std::cerr << "Failed to load texture: " << filename << std::endl;
        exit(1);
    }
GLenum format = (channels == 3) ? GL_RGB : GL_RGBA;

    glGenTextures(1, &textureID);

    glTexImage2D(GL_TEXTURE_2D, 0, format, width, height, 0,
                 format, GL_UNSIGNED_BYTE, image);

    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);

    stbi_image_free(image);
}

void display()
{

    const double t = glutGet(GLUT_ELAPSED_TIME) / 1000.0;
    const double a = t*90.0;

    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glMatrixMode(GL_MODELVIEW);
    DrawBoard();
    GameManager.Draw();

    dice1.draw();

    if (waitingForDiceResult && !dice1.isRolling())
    {
        waitingForDiceResult = false;
        int dice = dice1.getValue();
        GameManager.MoveCurrentPlayer(dice);
    }

    glFlush();
    glutSwapBuffers();
}
void DrawBoard()
{
 glBegin(GL_POLYGON);
  glColor3f(1.0f , 1.0f, 1.0f);
  glTexCoord2f(0.0f, 0.0f); glVertex2f(-50.0, -50.0f); // Bottom-left
  glTexCoord2f(1.0f, 0.0f); glVertex2f( 50.f, -50.0f); // Bottom-right
  glTexCoord2f(1.0f, 1.0f); glVertex2f( 50.0f,  50.0f); // Top-right
  glTexCoord2f(0.0f, 1.0f); glVertex2f(-50.0f,  50.0f); // Top-left
  glBindTexture(GL_TEXTURE_2D, textureID);
  glEnd();
}
void init()
{
    glEnable(GL_TEXTURE_2D);
    glClearColor(0.0f, 0.5f, 0.0f, 1.0f);
    glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
    glOrtho(-50.0, 50.0, -50.0, 50.0, -1.0, 1.0);
    loadTexture("texture.jpg");
}

void keyboard(unsigned char key, int x, int y)
{

    if (key == 'a' && !dice1.isRolling())
    {
        GameManager.NextTurn();

        dice1.roll();
        waitingForDiceResult = true;
    }
    if (key == 'b')
{
     Player* p = GameManager.GetCurrentPlayer();
     Node* tile = p->currentNode;
      if (tile == nullptr)
         return;
     // Can the player buy this tile?
      if (tile->Buyable )
      {
         tile->Buy(p);
         std::cout << "Player bought: " << tile->Name << "\n";
      }
    }
    if (key == 's')
    {
      Player* p = GameManager.GetCurrentPlayer();
      Node* tile = p->currentNode;
      std::cout << "NODE DATA: " << p->currentNode->Name << "\n"
       << "Price :" << p->currentNode->Price << "\n"
       << "Buyable :"<< p->currentNode->Buyable << "\n";

    }


}

int main(int argc, char** argv) {
    glutInit(&argc, argv);

    GameManager.InitBoard();
    GameManager.AddPlayer(500);
    GameManager.AddPlayer(500);

    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glEnable(GL_DEPTH_TEST);

    glutInitWindowSize(600, 600);
    glutInitWindowPosition(100,100);
    glutCreateWindow("Monopoly");

    glutKeyboardFunc(keyboard);
    glutDisplayFunc(display);
    glutIdleFunc(display);
    init();
    glutMainLoop();
    return 0;
}






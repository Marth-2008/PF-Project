// ============================================================
//  game.cpp  –  Rush Hour Game
//  Department of Computing
//
//  HOW TO BUILD AND RUN:
//    1. bash install-libraries.sh   (only needed once)
//    2. make
//    3. ./game
//
//  This is the main file you will edit to build your game.
//  Read the comment
#include <ctime>  //for time
#include <cstdlib> //for lib


#include "util.h"    // drawing helpers (DrawCircle, DrawSquare, etc.)
#include <iostream>  // for cout / cin
#include <string>    // for string
#include <cmath>     // for cos, sin, sqrt, etc.

using namespace std;


string color;

bool game=false;
bool gameend =false;

 
// The playes initial score
int score = 0;

// declaring the initial condition for movement of the car
bool movingleft2x=true;
bool movingleft3x=true;
bool movingleft4x=true;
bool movingleft5x=true;

/// /moving up

bool movingup6x = true;
bool movingup7x = true;
bool movingup8x = true;



//  You do NOT need to change this function.
//help in drawing things

void SetCanvasSize(int width, int height) {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0, width, 0, height, -1, 1);  // this define screen pixsel like 0 -1000;and 0-800;
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

//================================================================================//

// ============================================================
//  GLOBAL VARIABLES
//  Variables declared here are accessible from every function.
//  Think of them as the "memory" of your game.
// ============================================================

// Position of the player's car (x = horizontal, y = vertical).
// (0, 0) is the bottom-left corner of the window.
// score ik time ka lis variable globel;

int psx=0;                  //  ps= passenger  x=valu no (2x,3x)
int ps2x=0;
int ps3x =0;
int ps4x = 0;
int ps5x=0;



int personx=150;
int persony=500;


int person2x=300;
int person2y=200;

int person3x=100;
int person3y=400;

int person4x=278;
int person4y=376;

int person5x=100;
int person5y=110;

 int dropx=120;
 int dropy=120;



 bool hitx=false;         //for collision
 bool hit2x=false;
 bool hit3x = false;
  bool hit4x = false;
bool hit5x = false;

 bool pick1=false;     //picking
bool pick2= false;
bool pick3=false;
 bool pick4=false;
 bool pick5= false;





int carX = 10;
int carY = 750;
//more random car as;
int car2x=400;
int car2y=600;
int car3x=350;
int car3y=500;
int car4x=360;
int car4y=450;
int car5x=370;
int car5y=300;
// move verticallay cars
int car6x=50;
int car6y=80;
int car7x=600;
int car7y=100;
int car8x=500;
int car8y=100;

//=============================================================================||||||==============
//objects=================//quetta hotel

void object(){
DrawSquare(100,100,80,colors[DARK_GOLDEN_ROD]);
DrawSquare(180,100,80,colors[DARK_GOLDEN_ROD]);
DrawSquare(260,100,80,colors[DARK_GOLDEN_ROD]);
DrawSquare(340,100,80,colors[DARK_GOLDEN_ROD]);


}





// demo cars 

void drawCar() {
    //main car 1=====================
    if(color=="red"){
    DrawSquare(carX, carY,30,  colors[RED]);}
    if(color=="yellow"){
    DrawSquare(carX, carY,30,  colors[YELLOW]);}
    ///main body

    DrawSquare(carX+8,carY+15,15,colors[BLACK]);//roof

    DrawCircle(carX+5,carY,3,colors[BLACK]);//tyre

    DrawCircle(carX +25,carY,3,colors[BLACK]);//tyre

    DrawString(carX+5,carY+8,"T",colors[BLACK]);//string

    //FOR DEMO CARS are made of blue colour====x axis, y axis,size,colour
//==================================================================================car2
    DrawSquare(car2x,car2y,30,colors[DARK_RED]);

    DrawSquare(car2x+8,car2y+15,15,colors[BLACK]);

    DrawCircle(car2x+5,car2y,3,colors[BLACK]);

    DrawCircle(car2x+25,car2y,3,colors[BLACK]);

     DrawString(car2x+5,car2y+8,"P2",colors[BLACK]);
// ====================================================================================car3
     DrawSquare(car3x,car3y,30,colors[PINK]);

     DrawSquare(car3x+8,car3y+15,15,colors[BLACK]);

    DrawCircle(car3x+5,car3y,3,colors[BLACK]);

    DrawCircle(car3x+25,car3y,3,colors[BLACK]);

     DrawString(car3x+5,car3y+8,"P",colors[BLACK]);
// //====================================================================================car4
      DrawSquare(car4x,car4y,30,colors[PINK]);

      DrawSquare(car4x+8,car4y+15,15,colors[BLACK]);

    DrawCircle(car4x+5,car4y,3,colors[BLACK]);

    DrawCircle(car4x+25,car4y,3,colors[BLACK]);


     DrawString(car4x+5,car4y+8,"P",colors[BLACK]);
//=====================================================================================car5
        DrawSquare(car5x,car5y,30,colors[GREEN]);

        DrawSquare(car5x+8,car5y+15,15,colors[BLACK]);

    DrawCircle(car5x+5,car5y,3,colors[BLACK]);

    DrawCircle(car5x+25 , car5y ,3,colors[BLACK]);

        DrawString(car5x+5,car5y+8,"P",colors[BLACK]);
//========================================================================================car6
         DrawSquare(car6x,car6y,30,colors[MAGENTA]);
          DrawSquare(car6x+8,car6y+15,15,colors[BLACK]);
    DrawCircle(car6x+5,car6y,3,colors[BLACK]);
    DrawCircle(car6x+25,car6y,3,colors[BLACK]);
     DrawString(car6x+5,car6y+8,"P",colors[BLACK]);
     //================================================================================car 7

          DrawSquare(car7x,car7y,30,colors[BLUE]);

           DrawSquare(car7x + 8,car7y +15,15,colors[BLACK]);

    DrawCircle(car7x+5,car7y,3,colors[BLACK]);

    DrawCircle(car7x+25,car7y,3,colors[BLACK]);

     DrawString(car7x+5,car7y+8,"P",colors[BLACK]);
//=======================================================================================car8
           DrawSquare(car8x,car8y,30,colors[YELLOW]);
            DrawSquare(car8x+8,car8y+15,15,colors[BLACK]);
    DrawCircle(car8x+5,car8y,3,colors[BLACK]);
    DrawCircle(car8x+25,car8y,3,colors[BLACK]);
     DrawString(car8x+5,car8y+8,"P",colors[BLACK]);}






//=============speed and movement of car,pixel are define as 0-1000;

// use and function so the car all went away from screen so there is delay or make game intresting
void moveDemoCar() {

 if (movingleft2x) {
        car2x -= 10;
    if(car2x< 10  ){
        movingleft2x = false;

    }}

if(movingleft3x){
        car3x -=11;
    if(car3x< 10){
        movingleft3x = false;
    }
    }

 if(movingleft4x){
        car4x-=12;
       if(car4x< 10){
        movingleft4x = false;
       }
    }
   if(movingleft5x){
        car5x-=13; 
       if(car5x< 10){
        movingleft5x = false;
    }}

//============================================================================================
     // if moving left then speed of there is defin
        
        // limitation for the moving left and it make bool false
      
        //=======================================================
 if (movingleft2x == false){

        car2x+= 10;
       if(car2x > 650){
        movingleft2x = true;
    }}


 if(movingleft3x == false){

        car3x+=12;
       if(car3x>650 ){
        movingleft3x = true;
       }
    }

 if(movingleft4x == false){
     car4x+=12;
       if(car4x>650){
      movingleft4x = true;}
    }

if(movingleft5x == false){

        car5x+=13;
        if(car5x>650){
            movingleft5x = true;
    }}
      // if move right there speed
         // limitation of there moving right which make the bool true


  ///====================================================================================
  //===================================================================================
  //====================================================================moving up


if (movingup6x) {
        car6y += 10;
      if(car6y>795){
        movingup6x = false;
      }}

if(movingup7x){
        car7y +=11;
    if(car7y>795){
        movingup7x = false;
    }  }

      
    
if(movingup8x){ 
    car8y+=12;
     if(car8y>795){
     movingup8x = false;}
}





                  // if moving left then speed of there is defin
       
            // limitation for the moving left and it make bool false
 
 //======================================================================
 
 if(movingup6x == false){
        car6y -= 10;
    if(car6y <20){
        movingup6x = true;}
    }


 if(movingup7x == false ){   
        car7y-=11;
    if(car7y<20){
        movingup7x = true;}
    }


if(movingup8x == false){  
        car8y-=12;
      if(car8y<20  ){
        movingup8x = true;  }
}}
        
                     // if move right there speed
        
            // limitation of there moving right which make the bool true
 
//========================================================negative points
void collapse(){
if (abs(carX-car2x)<30 && abs(carY-car2y)<30){score=score -5; 
   if(movingleft2x==true){ movingleft2x=false;}
   else{movingleft2x=true;}
    }



 if (abs(carX-car3x)<30 && abs(carY-car3y)<30){score=score -5;
    if(movingleft3x==true){ movingleft3x=false;}
   else{movingleft3x=true;}
    }




if (abs(carX-car4x)<30 && abs(carY-car4y)<30){score=score -5;
    if(movingleft4x==true){ movingleft4x=false;}
   else{movingleft4x=true;}
    }



if (abs(carX-car5x)<30 && abs(carY-car5y)<30){score=score -5;
    if(movingleft5x==true){ movingleft5x=false;}
   else{movingleft5x=true;}
    }





if (abs(carX-car6x)<30 && abs(carY-car6y)<30){score=score -5;

   if(movingup6x==true){ movingup6x=false;}
   else{movingup6x=true;}
    }



if (abs(carX-car7x)<30 && abs(carY-car7y)<30){score=score -5;
    if(movingup7x==true){ movingup7x=false;}
   else{movingup7x=true;}
    }



if (abs(carX-car8x)<30 && abs(carY-car8y)<30){score=score -5;

    if(movingup8x==true){ movingup8x=false;}
   else{movingup8x=true;}
    }



////by this our car will reverse after hitting




//===============================================================pessenger

//==========================================================================1


if(abs(carX-personx)<25 && abs(carY-persony)<25){psx++; hitx= true;
    hit2x= false;   hit3x= false;   hit4x=false;
if(psx==1){score= score -10;}
}


//=======================================================================2


  if(abs(carX-person2x)<25 && abs(carY-person2y)<25){ps2x++; hit2x= true;  hitx=false; hit3x= false;   hit4x=false;
if(ps2x==1){score= score -10;    }
}


//==============================================================================3

 if(abs(carX-person3x)<25 && abs(carY-person3y)<25){ps3x++; hit3x= true;   hit4x=false; hit2x=false;
      hitx=false; 
if(ps3x==1){score= score -10;    }
}

//==================================================================================4

if(abs(carX-person4x)<25 && abs(carY-person4y)<25){ps4x++; hit4x= true;  hit3x=false;  hit2x=false; hitx=false;
if(ps4x==1){score= score -10;    }
}

if(abs(carX-person5x)<25 && abs(carY-person5y)<25){ps5x++; hit5x= true;  hit3x=false;  hit2x=false; hitx=false;hit4x=false;
if(ps5x==1){score= score -10;    }
}





}





// ============================================================
//  GameDisplay
//
//  This function is called automatically every frame to draw
//  everything on screen.
//
//  ORDER MATTERS: things drawn later appear on top of things
//  drawn earlier (like layers of paper).
//
//  To add new objects, call drawing functions from util.h here.
// ============================================================
void GameDisplay() {

    // --- Set background color (Red, Green, Blue, Alpha) ---
    // All values are between 0.0 (dark) and 1.0 (bright).
    // // Currently set to solid black.
    // glClearColor(0.2, 0.2, 0.2, 1.0);
    // glClear(GL_COLOR_BUFFER_BIT);   // apply the background col

// glClearColor(0.2, 0.2,0.2, 1.0);
//     glClear(GL_COLOR_BUFFER_BIT);   // apply the background color





//=======================================================================start
 if(game==false){
  
glClearColor(0.7, 0.7,0.7, 1.0);
    glClear(GL_COLOR_BUFFER_BIT);   // apply the background color

    
      DrawString(500, 650,"   WELCOME TO MY GAME",colors[BLACK]);

      DrawString(500,625,"   ENTER YOUR NAME ",colors[BLACK]);
     
      DrawString(500,600,"  PRESS 'R'FOR RED AND 'Y' FOR YELLOW",colors[BLACK]);
     DrawString(500,575,"   PRESS A TO START THE GAME",colors[BLACK]);
   
    
     glutSwapBuffers();
     
   
 }
 //========================================================================================game

 if(game && gameend==false){
    glClearColor(0.2, 0.2,0.2, 1.0);
    glClear(GL_COLOR_BUFFER_BIT);
 
   
    
    
    DrawString(10, 800, "Score = " + Num2Str(score), colors[MISTY_ROSE]);
    object();
   
  DrawString(180,135,"QUETTA HOTEL",colors[DARK_BLUE]);
 DrawSquare(500,500,200,colors[BLUE_VIOLET]);
    DrawString(500+50,500+50,"IST",colors[DARK_RED]);
     
    

     
    // A triangle: three corner points, then a color
    // DrawTriangle(300, 450,   // vertex 1 (x1, y1)
    //              340, 450,   // vertex 2 (x2, y2)
    //              320, 490,   // vertex 3 (x3, y3)
    //              colors[MISTY_ROSE]);

    // // A vertical line from (550, 50) to (550, 480) with thickness 10
    // DrawLine(550, 50, 550, 480, 10, colors[MISTY_ROSE]);

    // // Three red circles in a row (like traffic lights or lives)
    DrawCircle(50, 770, 10, colors[RED]);
    DrawCircle(70, 770, 10, colors[RED]);
    DrawCircle(90, 770, 10, colors[RED]);
    ////BOARD AT SIDE 
    DrawSquare(670,0,900,colors[BROWN]);
    DrawString(700,750,"  EVERY THING SEEM  IMPOSSIBLE",colors[BLACK]);
     DrawString(700,700,"  UNTIL IT DONE ! ",colors[BLACK]);


    // // Some rounded rectangles – (x, y, width, height, color, corner_radius)
    // DrawRoundRect(500, 200,  50, 100, colors[DARK_SEA_GREEN],   70);
    // DrawRoundRect(100, 200, 100,  50, colors[DARK_OLIVE_GREEN],  20);
    // DrawRoundRect(100, 100,  50, 100, colors[DARK_OLIVE_GREEN],  30);
    // DrawRoundRect(200, 100, 100,  50, colors[LIME_GREEN],        40);
    // DrawRoundRect(350, 100, 100,  50, colors[LIME_GREEN],        20);

    // Draw the player's car
   
   
    drawCar();

    //=============================================pessenger


//=================================person 5
    if(pick5==false  && hit5x==false){
    DrawCircle(person5x,person5y,15,colors[BLUE]);

    DrawString(person5x +4,person5y+4,"P5",colors[BLACK]);
    ps5x=0;
}
//=======================================================================2

    if(pick2==false  && hit2x==false){
    DrawCircle(person2x,person2y,15,colors[BLUE]);

    DrawString(person2x +4,person2y+4,"P2",colors[BLACK]);
    ps2x=0;
}

//========================================= =====================3


if(pick3==false  &&  hit3x==false){
    DrawCircle(person3x,person3y,15,colors[BLUE]);

    DrawString(person3x +4,person3y+4,"P3",colors[BLACK]);
    ps3x=0;
}


//==========================================================================4


if(pick4==false  && hit4x==false){
    DrawCircle(person4x,person4y,15,colors[BLUE]);

    DrawString(person4x +4,person4y+4,"P2",colors[BLACK]);
    ps4x=0;
}

//=============================================================================1

    if(pick1==false && hitx==false){

    DrawCircle(personx,persony,15,colors[BLUE]);

    DrawString(personx +4,persony+4,"P1",colors[BLACK]);
    psx=0;  ////   so the next time upper condition work 
}




//======================================================================drop point
    if(pick1==true || pick2==true || pick3==true ||pick4==true || pick5==true){

        DrawSquare(dropx,dropy,34,colors[GREEN]);
        DrawString(dropx +8,dropy +8,"D",colors[BLACK]);
    }
   
    //===================================================\\\\\==============negetive point
    collapse();
     glutSwapBuffers();}




     //=========================================================================end

     
     if(gameend && game ){

glClearColor(0.2, 0.2,0.2, 1.0);
    glClear(GL_COLOR_BUFFER_BIT);

     DrawString(600, 600, "Score = " + Num2Str(score), colors[WHITE]);
     

    DrawString(600, 650, " thanx for playing the game", colors[WHITE]);
     


         glutSwapBuffers();

     }

//==============================================CREATIVITY
   
}




// ============================================================
//  NonPrintableKeys
//
//  Called automatically when an arrow key (or similar
//  non-letter key) is pressed.
//
//  key  -> which key was pressed (e.g. GLUT_KEY_LEFT)
//  x, y -> mouse position when the key was ressed (pixels)
// ============================================================
void NonPrintableKeys(int key, int x, int y) {
//================Apply the condition in if so car donot go out side window
    if (key == GLUT_KEY_LEFT && carX>=10) {
        carX -= 15;        
    }
    else if (key == GLUT_KEY_RIGHT && carX<=630) {
        carX += 15;         
    }
    else if (key == GLUT_KEY_UP && carY<=780) {
        carY += 15;         
    }
    else if (key == GLUT_KEY_DOWN && carY>=10) {
        carY -= 15;         
    }
   

    glutPostRedisplay();    // redraw the screen after the key press
}


// ============================================================
//  PrintableKeys
//
//  Called automatically when a regular key (a letter, number,
//  Enter, Escape, etc.) is pressed.
//
//  key  -> ASCII code of the key pressed
//  x, y -> mouse position when the key was pressed (pixels)
// ============================================================
void PrintableKeys(unsigned char key, int x, int y) {
    

    // Press Escape (ASCII 27) to close the game
    if(key=='q'|| key=='Q'){gameend=true;}
    if (key == 27) {
        exit(0);
    }
    if(key=='a'|| key =='A'){game=true;}

  if(key=='r' || key =='R'){color="red";}
  if(key=='y'|| key=='Y'){color="yellow";}


    // Press 'b' or 'B' to place a bomb (placeholder – add your logic here)
    if (key == 'b' || key == 'B') {
        cout << "Bomb placed at (" << carX << ", " << carY << ")" << endl;
    }





    ///////////===================pessenger picking
     
    if ( key=' '){
    //1 st person================================================person1
        if(abs( carX-personx)<55 && abs(carY-persony)<55) {
            pick1=true;}
        
 

   else if(  pick1 &&  abs(carX-dropx)<30 && abs(carY-dropy)<30){ 
        pick1 = false;
         
        
       hitx=false;
        score=score+5;
   
     personx=rand()%650;
 persony= rand()% 700;
  dropx= rand()% 650;
  dropy=rand()% 700;    }


}


//===========================================================================person2
 if ( key=' '){
    
        if(abs( carX-person2x)<55 && abs(carY-person2y)<55) {
            pick2=true;}
        
 

   else if(  pick2 &&  abs(carX-dropx)<30 && abs(carY-dropy)<30){ 
        pick2 = false;
        

        score=score+5;
     hitx=false;   
     
     person2x=rand()%650;
 person2y= rand()% 700;
  dropx= rand()% 650;
  dropy=rand()% 700;    }



   }//==================================================================person3
   if ( key=' '){
    //
        if(abs( carX-person3x)<55 && abs(carY-person3y)<55) {
            pick3=true;}
        
 

   else if(  pick3 &&  abs(carX-dropx)<30 && abs(carY-dropy)<30){ 
        pick3 = false;
        hitx= false;
         
        score=score+5;
        

     person3x=rand()%650;
 person3y= rand()% 700;
  dropx= rand()% 650;
  dropy=rand()% 700;    }}
  //=====================================================================person4
  if ( key=' '){
    //
        if(abs( carX-person4x)<55 && abs(carY-person4y)<55) {
            pick4 =true;}
        
 

   else if(  pick4 &&  abs(carX-dropx)<30 && abs(carY-dropy)<30){ 
        pick4 = false;
        hitx= false;

        score=score+5;
    

     person4x=rand()%650;
 person4y= rand()% 700;
  dropx= rand()% 650;
  dropy=rand()% 700;    }}


 /// /====================================================================person5x

if ( key=' '){
    //
        if(abs( carX-person5x)<55 && abs(carY-person5y)<55) {
            pick5 =true;}
        
 

   else if(  pick5 &&  abs(carX-dropx)<30 && abs(carY-dropy)<30){ 
        pick5 = false;
        hitx= false;

        score=score+5;
    

     person5x=rand()%650;
 person5y= rand()% 700;
  dropx= rand()% 650;
  dropy=rand()% 700;    }}


    glutPostRedisplay();    // redraw the screen after the key press

}

// ============================================================
//  Timer
//
//  Called automatically at a regular interval (every 100 ms
//  by default, which is about 10 times per second).
//
//  Use this function to:
//    - Move objects automatically
//    - Check for collisions
//    - Update the score
//    - Spawn enemies
//
//  Do NOT remove the glutTimerFunc call at the bottom –
//  it schedules the next Timer call.
// ============================================================
void Timer(int unused) {

    // Move the demo car back and forth automatically
    moveDemoCar();



    // Schedule the next Timer call (100 ms = 0.1 seconds from now)
    glutTimerFunc(100, Timer, 0);

    glutPostRedisplay();    // redraw the screen after each timer tick
}


// ============================================================
//  MouseMoved
//
//  Called automatically when the mouse moves inside the window
//  WITHOUT any button being held down.
//
//  x, y -> current mouse position in window pixels
//  Note: y = 0 is the TOP of the window (opposite of drawing coords)
// ============================================================
void MouseMoved(int x, int y) {
    // Uncomment the line below to print mouse position to the terminal:
    // cout << "Mouse at (" << x << ", " << y << ")" << endl;
    glutPostRedisplay();
}


// ============================================================
//  MousePressedAndMoved
//
//  Called automatically when the mouse moves inside the window
//  WITH a button held down (i.e. click-and-drag).
//
//  x, y -> current mouse position in window pixels
// ============================================================
void MousePressedAndMoved(int x, int y) {
    // Uncomment the line below to print mouse position to the terminal:
    // cout << "Dragging at (" << x << ", " << y << ")" << endl;
    glutPostRedisplay();
}


// ============================================================
//  MouseClicked
//
//  Called automatically when a mouse button is pressed or
//  released inside the game window.
//
//  button -> which button: GLUT_LEFT_BUTTON or GLUT_RIGHT_BUTTON
//  state  -> GLUT_DOWN (pressed) or GLUT_UP (released)
//  x, y   -> mouse position when the click happened (pixels)
// ============================================================
void MouseClicked(int button, int state, int x, int y) {

    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN) {
        cout << "Left click at (" << x << ", " << y << ")" << endl;
    }
    else if (button == GLUT_RIGHT_BUTTON && state == GLUT_DOWN) {
        cout << "Right click at (" << x << ", " << y << ")" << endl;
    }

    glutPostRedisplay();
}





// ============================================================
//  main
//
//  This is where the program starts.
//  It sets up the window and registers all the callback
//  functions above so the library knows which function to call
//  for drawing, key presses, mouse events, and the timer.
//
//  You generally do NOT need to change this function.
// ============================================================
int main(int argc, char* argv[]) {

    int windowWidth  = 1020;
    int windowHeight = 840;
   srand(time(0));    // seed the random number generator

    glutInit(&argc, argv);                         // initialize the graphics library
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA);  // use double-buffering for smooth animation
    glutInitWindowPosition(50, 50);                // position of the window on screen
    glutInitWindowSize(windowWidth, windowHeight); // size of the window in pixels
    glutCreateWindow("Rush Hour - BY CH . TOQEER MARTH"); // window title bar text
    SetCanvasSize(windowWidth, windowHeight);      // set up the coordinate system

    // Tell the library which functions to call for each event:
    glutDisplayFunc(GameDisplay);           // draw the scene
    glutSpecialFunc(NonPrintableKeys);      // arrow keys, F-keys, etc.
    glutKeyboardFunc(PrintableKeys);        // letters, numbers, Escape, etc.
    
    glutMouseFunc(MouseClicked);            // mouse button clicks
    glutPassiveMotionFunc(MouseMoved);      // mouse movement (no button held)
    glutMotionFunc(MousePressedAndMoved);   // mouse movement (button held down)
    glutTimerFunc(100, Timer, 0);    // start the timer (fires every 100 ms)

//==========================================================for song
    
system("pkill mpg123; mpg123 -q -l 0 song.mp3 &");
glutSetOption(GLUT_ACTION_ON_WINDOW_CLOSE, GLUT_ACTION_CONTINUE_EXECUTION);
glutCloseFunc([]{ system("pkill mpg123"); });
glutMainLoop();
system("pkill mpg123");


    // Hand control to the library – it will call our functions as needed.
    // This line never returns.


    return 0;
}


//// hiting logic colllapse or necha printable key ma hain
///uper global variable hain objects bnain hain
////car apni ki movement jo ha wo non printable key ma ha
//   0------------------670
//   .                    .
//   .                    .
//   .                    . 
//   .                    .
//   .800..................
// is tarah ha




///////  baki sari object pixcel per mojude hain
//bool function bnain hain jo loop ma ja ker jo 
//game display ma ha change hote hain or game proceed karta han
// bas abhi ye hi ha ik logic smj lo baki os ki copy 
//pasting ha 
//bht asan logics hain game phly smjo ka pixcel kasa set hua hain
//os ka bas easy if else condition void function ma lago 
//on display function ma call kar
//  most imporatant thin yahan jo object phly bno ga wo phly bana ga
//like age quetta hotal uper lika ha yu wo shape ki line ka bad aye ga





////  at line 271 the logic is thst only one time hi minus hoga kunka os ka bad c
//   car ki position os per bhi ho tu i value barha gi 
////  but score nahi minus hoga
///ye hi logic sara minus per lago;
//



///// we psx to 0 when odect made so the psx point codition work efficintly 
///   with out it the  point will become minus mius as the object disapper bt
// ttghe poinyt of the person remain their



//==============================================
//===================
////cheak
/////dddd
//// so to day eu attach to git 2026
////903====================
///===========================================
///1016  monday dec
// wednesday
///now

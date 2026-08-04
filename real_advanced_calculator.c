#define _CRT_SECURE_NO_WARNINGS
#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <string.h>
#include <stdio.h>

//配置常量
#define MAX_DISPLAY_LEN 50
#define MAX_EXPRESSION_LEN 100
#define BUTTON_COUNT 20

//布局配置
typedef struct{
    int windowwidth;
    int windowheight;
    int displayheight;
    int buttonwidth;
    int buttonweight;
    int buttonspacing;
    int startX;
    int startY;
    int displayX;
    int displayY;
    int displaywidth;
} LayoutConfig;

const LayoutConfig layout = {
    400, 600, 100, 80, 60, 10,
    10, 10, 10, 380
};

typedef struct {
    COLORREF bgColor;
    COLORREF displayBg;
    COLORREF displayText;
    COLORREF numberBg;
    COLORREF numberHover;
    COLORREF numberPress;
    COLORREF operatorBg;
    COLORREF operatorHover;
    COLORREF operatorPress;
    COLORREF functionBg;
    COLORREF functionHover;
    COLORREF functionPress;
    COLORREF equalBg;
    COLORREF equalHover;
    COLORREF equalPress;
} ColorScheme;

const ColorScheme COLORS = {
    RGB(30, 30, 40),
    RGB(20, 20, 30),
    RGB(240, 240, 240),
    RGB(50, 50, 70),
    RGB(70, 70, 90),
    RGB(90, 90, 110),
    RGB(80, 50, 50),
    RGB(100, 70, 70),
    RGB(120, 90, 90),
    RGB(50, 80, 50),
    RGB(70, 100, 70),
    RGB(90, 120, 90),
    RGB(50, 50, 100),
    RGB(70, 70, 120),
    RGB(90, 90, 140)
};

// Define calculator state and button types
typedef enum {
    CALC_OK,
    CALC_ERROR_DIV_ZERO,
    CALC_ERROR_OVERFLOW,
    CALC_ERROR_INVALID_INPUT,
    CALC_ERROR_UNDEFINED
} CalcError;

typedef enum {
    BUTTON_NUMBER,
    BUTTON_OPERATOR,
    BUTTON_FUNCTION,
    BUTTON_EQUAL
} ButtonType;

typedef struct {
    int x, y, width, height;
    char text[5];
    ButtonType type;
    int isPressed;
} Button;

typedef struct {
    char displayStr[MAX_DISPLAY_LEN];
    char expressionStr[MAX_EXPRESSION_LEN];
    double firstOperand;
    double secondOperand;
    char currentOp;
    int isNewInput;
    int hasDecimal;
    int waitingForSecondOperand;
    CalcError lastError;
} CalculatorState;

// Global variables
Button buttons[BUTTON_COUNT];
int buttonCount = 0;
CalculatorState calcState;
int needsRedraw = 1;
int hoverButton = -1;

// Function prototypes
void initCalculatorState();
void initButtons();

// Tool functions
void safeStrcpy(char* dest, const char* src, size_t destsize);
void formatNumber(double value, char* buffer, size_t bufsize);
int isValidNumber(Const char* str);
COLORREF getButtonColor(Button btn, int isHover);
int isMouseOverButton(Button btn, int mouseX, int mouseY);

//Drawing functions

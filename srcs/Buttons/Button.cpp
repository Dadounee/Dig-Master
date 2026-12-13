#include "Button.hpp"
#include <stdexcept>

/*class Button
{
    private:
    
        Rectangle   _rect;
        float       _scale;
        ButtonState _state;

        std::string _texturePath;
        std::string _hoveredTexturePath;
        Texture2D   _texture;
        Texture2D   _hoveredTexture;

        // in case no texture is provided, more to test the code or to place elements
        std::string _text;
        Color _color;
        Color _hoveredColor;


    public:
        Button();
        ~Button();

        void click();
        void setPosition(int x, int y);
        void setScale(float scale);
        void display() const;
}
*/


// create a gray hoverable button at a given position 
Button::Button(Rectangle rect): _rect(rect), _scale(1.0f), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color(GRAY), _hoveredColor(LIGHTGRAY)
{}

// create a gray hoverable button at a given position using x, y, width and height instead of a Rectangle
Button::Button(float x, float y, float width, float height): _rect((Rectangle){x, y, width, height}), _scale(1.0f), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color(GRAY), _hoveredColor(LIGHTGRAY)
{}

// create a gray hoverable button at at given position containing a text
Button::Button(Rectangle rect, std::string text): _rect(rect), _scale(1.0f), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(text), _color(GRAY), _hoveredColor(LIGHTGRAY)
{}

// create an hoverable button at a given position w a given color
Button::Button(Rectangle rect, Color color): _rect(rect), _scale(1.0f), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color(color), _hoveredColor((Color){(unsigned char)(color.r + 30), (unsigned char)(color.g + 30), (unsigned char)(color.b + 30), color.a})
{}

// create an hoverable button at a given position w given colors
Button::Button(Rectangle rect, Color color, Color hoveredColor): _rect(rect), _scale(1.0f), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color(color), _hoveredColor(hoveredColor)
{}

// create an hoverable button at a given position containing a text w given colors
Button::Button(Rectangle rect, std::string text, Color color, Color hoveredColor): _rect(rect), _scale(1.0f), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(text), _color(color), _hoveredColor(hoveredColor)
{}

// create an hoverable button using x, y, width, height at a given position containing a text w given colors
Button::Button(float x, float y, float width, float height, std::string text): _rect((Rectangle){x, y, width, height}), _scale(1.0f), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(text), _color(GRAY), _hoveredColor(LIGHTGRAY)
{}

// create an hoverable button using x, y, width, height at a given position w given colors
Button::Button(float x, float y, float width, float height, Color color, Color hoveredColor): _rect((Rectangle){x, y, width, height}), _scale(1.0f), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color(color), _hoveredColor(hoveredColor)
{}

// create an hoverable button using x, y, width, height at a given position containing a text w given colors
Button::Button(float x, float y, float width, float height, std::string text, Color color, Color hoveredColor): _rect((Rectangle){x, y, width, height}), _scale(1.0f), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(text), _color(color), _hoveredColor(hoveredColor)
{}

// create a gray scaled at a given position
Button::Button(Rectangle rect, float scale): _rect(rect), _scale(scale), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color(GRAY), _hoveredColor(LIGHTGRAY)
{}

// create a gray scaled at a given position using x, y, width and height
Button::Button(float x, float y, float width, float height, float scale): _rect((Rectangle){x, y, width, height}), _scale(scale), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color(GRAY), _hoveredColor(LIGHTGRAY)
{}

// create a scaled at a given position containing a text w given colors
Button::Button(Rectangle rect, float scale, std::string text, Color color, Color hoveredColor): _rect(rect), _scale(scale), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(text), _color(color), _hoveredColor(hoveredColor)
{}

// create a scaled at a given position using x, y, width and height containing a text w given colors
Button::Button(float x, float y, float width, float height, float scale, std::string text, Color color, Color hoveredColor): _rect((Rectangle){x, y, width, height}), _scale(scale), _state(BUTTON_IDLE), _textured(false),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(text), _color(color), _hoveredColor(hoveredColor)
{}

// textured button with textures path
Button::Button(Rectangle rect, std::string texture, std::string textureHover): _rect(rect), _scale(1.0f), _state(BUTTON_IDLE), _textured(true),
    _hoverable(true), _texturePath(texture), _hoveredTexturePath(textureHover), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{
    loadTexture();
}

// textured button with textures path
Button::Button(float x, float y, float width, float height, std::string texture, std::string textureHover): _rect((Rectangle){x, y, width, height}), _scale(1.0f), _state(BUTTON_IDLE), _textured(true),
    _hoverable(true), _texturePath(texture), _hoveredTexturePath(textureHover), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{
    loadTexture();
}

// textured button loaded
Button::Button(Rectangle rect, Texture2D texture, Texture2D textureHover): _rect(rect), _scale(1.0f), _state(BUTTON_IDLE), _textured(true),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture(texture), _hoveredTexture(textureHover),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{}

// forgot this one so if you read this it's okay tou'll figure this one out
Button::Button(float x, float y, float width, float height, Texture2D texture, Texture2D textureHover): _rect((Rectangle){x, y, width, height}), _scale(1.0f), _state(BUTTON_IDLE), _textured(true),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture(texture), _hoveredTexture(textureHover),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{}

// all inclusive constructors
Button::Button(Rectangle rect, float scale, std::string texture, std::string textureHover): _rect(rect), _scale(scale), _state(BUTTON_IDLE), _textured(true),
    _hoverable(true), _texturePath(texture), _hoveredTexturePath(textureHover), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{
    loadTexture();
}

// textured button with textures path path scale etc
Button::Button(float x, float y, float width, float height, float scale, std::string texture, std::string textureHover): _rect((Rectangle){x, y, width, height}), _scale(scale), _state(BUTTON_IDLE), _textured(true),
    _hoverable(true), _texturePath(texture), _hoveredTexturePath(textureHover), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{
    loadTexture();
}

// textured button with textures path path scale etc
Button::Button(Rectangle rect, float scale, Texture2D texture, Texture2D textureHover): _rect(rect), _scale(scale), _state(BUTTON_IDLE), _textured(true),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture(texture), _hoveredTexture(textureHover),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{}

// those are annoying to write as hell
Button::Button(float x, float y, float width, float height, float scale, Texture2D texture, Texture2D textureHover): _rect((Rectangle){x, y, width, height}), _scale(scale), _state(BUTTON_IDLE), _textured(true),
    _hoverable(true), _texturePath(""), _hoveredTexturePath(""), _texture(texture), _hoveredTexture(textureHover),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{}

// full button not hoverable
Button::Button(Rectangle rect, float scale, std::string texture): _rect(rect), _scale(scale), _state(BUTTON_IDLE), _textured(true),
    _hoverable(false), _texturePath(texture), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{
    loadTexture();
}

Button::Button(float x, float y, float width, float height, float scale, std::string texture): _rect((Rectangle){x, y, width, height}), _scale(scale), _state(BUTTON_IDLE), _textured(true),
    _hoverable(false), _texturePath(texture), _hoveredTexturePath(""), _texture({0, 0, 0, 0, 0}), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{
    loadTexture();
}

// texture rendered non hoverable
Button::Button(Rectangle rect, float scale, Texture2D texture): _rect(rect), _scale(scale), _state(BUTTON_IDLE), _textured(true),
    _hoverable(false), _texturePath(""), _hoveredTexturePath(""), _texture(texture), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{}

// texture rendered non hoverable w raw data
Button::Button(float x, float y, float width, float height, float scale, Texture2D texture): _rect((Rectangle){x, y, width, height}), _scale(scale), _state(BUTTON_IDLE), _textured(true),
    _hoverable(false), _texturePath(""), _hoveredTexturePath(""), _texture(texture), _hoveredTexture({0, 0, 0, 0, 0}),
    _text(""), _color({0, 0, 0, 0}), _hoveredColor({0, 0, 0, 0})
{}

//

Button::~Button()
{
    if (_textured)
    {
        UnloadTexture(_texture);
        if (_hoverable)
            UnloadTexture(_hoveredTexture);
    }
}

//

// load the textures if they are provided, throws if fail
void Button::loadTexture()
{
    if (!_texturePath.empty())
    {
        _texture = LoadTexture(_texturePath.c_str());
        if (_texture.id <= 0)
            throw std::runtime_error("Failed to load texture: " + _texturePath);
    }
    if (!_hoveredTexturePath.empty())
    {
        _hoveredTexture = LoadTexture(_hoveredTexturePath.c_str());
        if (_hoveredTexture.id <= 0)
            throw std::runtime_error("Failed to load texture: " + _hoveredTexturePath);
    }
}

//

void Button::setPosition(int x, int y) noexcept
{
    _rect.x = x;
    _rect.y = y;
}

void Button::setScale(float scale) noexcept
{
    _scale = scale;
}

void Button::setTexture(Texture2D texture) noexcept
{
    _texture = texture;
}

void Button::setHoveredTexture(Texture2D textureHover) noexcept
{
    _hoveredTexture = textureHover;
}

//

void Button::setText(std::string text) noexcept
{
    _text = text;
}

void Button::setColor(Color color) noexcept
{
    _color = color;
}

void Button::setHoveredColor(Color hoveredColor) noexcept
{
    _hoveredColor = hoveredColor;
}

//

void Button::setDisabled() noexcept
{
    _state = BUTTON_DISABLED;
}

void Button::setDeactivated() noexcept
{
    _state = BUTTON_DEACTIVATED;
}

void Button::setIdle() noexcept
{
    _state = BUTTON_IDLE;
}

//

bool Button::isClicked() const noexcept
{
    // need check if cursor on button hoverable + if user clicking
    return (_state == BUTTON_PRESSED);
}

// display the button, checks click and hover states
void Button::display() const
{
    if (_textured)
    {
        if (_hoverable)
        {
            if (_state == BUTTON_HOVERED)
                DrawTexture(_hoveredTexture, _rect.x, _rect.y, WHITE);
            else
                DrawTexture(_texture, _rect.x, _rect.y, WHITE);
        }
        else
            DrawTexture(_texture, _rect.x, _rect.y, WHITE);
    }
    else
    {
        if (_hoverable)
        {
            if (_state == BUTTON_HOVERED)
                DrawRectangleRec(_rect, _hoveredColor);
            else
                DrawRectangleRec(_rect, _color);
        }
        else
            DrawRectangleRec(_rect, _color);
        DrawText(_text.c_str(), _rect.x + (_rect.width - MeasureText(_text.c_str(), 20)) / 2, _rect.y + (_rect.height - 20) / 2, 20, WHITE);
    }
}

void Button::checkActions()
{
    Vector2 mousePos = GetMousePosition();
    bool mouseClicking = IsMouseButtonDown(MOUSE_LEFT_BUTTON);

    if (_state < BUTTON_IDLE)
        return;

    if (mousePos.x >= _rect.x && mousePos.x <= _rect.x + _rect.width &&
        mousePos.y >= _rect.y && mousePos.y <= _rect.y + _rect.height)
    {
        _state = (e_ButtonState)(BUTTON_HOVERED + mouseClicking);
    }
    else
    {
        _state = BUTTON_IDLE;
    }
}
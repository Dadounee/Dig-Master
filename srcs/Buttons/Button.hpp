#ifndef DD_BUTTON_HPP
# define DD_BUTTON_HPP

# include <string>
# include "raylib.h"

typedef enum e_ButtonState: char
{
    BUTTON_DISABLED = -2,
    BUTTON_DEACTIVATED = -1,
    BUTTON_IDLE = 0,
    BUTTON_HOVERED,
    BUTTON_PRESSED
} ButtonState;

class Button
{
    private:
    
        Rectangle   _rect;
        float       _scale;
        ButtonState _state;
        bool        _textured;
        bool        _hoverable;

        std::string _texturePath;
        std::string _hoveredTexturePath;
        Texture2D   _texture;
        Texture2D   _hoveredTexture;

        // in case no texture is provided, more to test the code or to place elements
        std::string _text;
        Color _color;
        Color _hoveredColor;

        void loadTexture();
        
    public:

        // simplest constructors
        Button(Rectangle rect);
        Button(float x, float y, float width, float height);
        
        // basic parameters
        Button(Rectangle rect, std::string text);
        Button(Rectangle rect, Color color);
        Button(Rectangle rect, Color color, Color hoveredColor);
        Button(Rectangle rect, std::string text, Color color, Color hoveredColor);

        // same + raw data for rectangles
        Button(float x, float y, float width, float height, std::string text);
        Button(float x, float y, float width, float height, Color color, Color hoveredColor);
        Button(float x, float y, float width, float height, std::string text, Color color, Color hoveredColor);

        // scale included constructors
        Button(Rectangle rect, float scale);
        Button(float x, float y, float width, float height, float scale);
        
        // scaled + all infos
        Button(Rectangle rect, float scale, std::string text, Color color, Color hoveredColor);
        Button(float x, float y, float width, float height, float scale, std::string text, Color color, Color hoveredColor);

        // textures included constructors
        Button(Rectangle rect, std::string texture, std::string textureHover); //unloaded
        Button(float x, float y, float width, float height, std::string texture, std::string textureHover);

        Button(Rectangle rect, Texture2D texture, Texture2D textureHover); // already loaded
        Button(float x, float y, float width, float height, Texture2D texture, Texture2D textureHover);

        // all inclusive constructors
        Button(Rectangle rect, float scale, std::string texture, std::string textureHover);
        Button(float x, float y, float width, float height, float scale, std::string texture, std::string textureHover);

        // texture rendered
        Button(Rectangle rect, float scale, Texture2D texture, Texture2D textureHover);
        Button(float x, float y, float width, float height, float scale, Texture2D texture, Texture2D textureHover);

        // all inclusive constructors non hoverable
        Button(Rectangle rect, float scale, std::string texture);
        Button(float x, float y, float width, float height, float scale, std::string texture);

        // texture rendered non hoverable
        Button(Rectangle rect, float scale, Texture2D texture);
        Button(float x, float y, float width, float height, float scale, Texture2D texture);

        ~Button();

        void setPosition(int x, int y) noexcept;
        void setScale(float scale) noexcept;
        void setTexture(Texture2D texture) noexcept;
        void setHoveredTexture(Texture2D textureHover) noexcept;

        // will do smt only if no textures
        void setText(std::string text) noexcept;
        void setColor(Color color) noexcept;
        void setHoveredColor(Color hoveredColor) noexcept;

        void setDisabled() noexcept;
        void setDeactivated() noexcept;
        void setIdle() noexcept;
        
        bool isClicked() const noexcept;
        void checkActions();
        void display() const;
};

#endif // DD_BUTTON_HPP
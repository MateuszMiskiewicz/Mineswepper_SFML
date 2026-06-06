//
// Created by jmisk on 27.04.2024.
//

#include "MSSFMLView.h"
#include "Mineswepperboard.h"
#include<SFML/Graphics.hpp>

MSSFMLView::MSSFMLView(Mineswepperboard &board):board(board) {}

void MSSFMLView::draw(sf::RenderWindow &window) {
    rec.setSize(sf::Vector2f(recSize, recSize));


    for (int row = 0; row < board.getBoardHeight(); row++) {
        for (int col = 0; col < board.getBoardWidth(); col++) {
            sf::Texture texture;
            if(board.hasFlag(row,col))
            texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/TileFlag.png");

            else if(board.isRevealed(row, col) and !board.hasMine(row, col) and board.getFieldInfo(row, col) == ' ')
                    texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/TileUnknown.png");

            else if(board.hasMine(row, col) and board.isRevealed(row, col))
            {
                texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/TileExploded.png");
                board.revealAllMines();
            }
            else if(board.getFieldInfo(row, col) == '1')
                texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/Tile1.png");
            else if(board.getFieldInfo(row, col) == '2')
                texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/Tile2.png");
            else if(board.getFieldInfo(row, col) == '3')
                texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/Tile3.png");
            else if(board.getFieldInfo(row, col) == '4')
                texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/Tile4.png");
            else if(board.getFieldInfo(row, col) == '5')
                texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/Tile5.png");
            else if(board.getFieldInfo(row, col) == '6')
                texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/Tile6.png");
            else if(board.getFieldInfo(row, col) == '7')
                texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/Tile7.png");
            else if(board.getFieldInfo(row, col) == '8')
                texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/Tile8.png");
            else
                texture.loadFromFile("C:/Users/jmisk/CLionProjects/Sprites/TileEmpty.png");

            sf::Sprite sprite;
            sprite.setTexture(texture);
            sprite.setPosition(row * recSize, col * recSize);
            window.draw(sprite);
        }


    }

}



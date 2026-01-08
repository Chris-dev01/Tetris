#ifndef LEVEL_H
#define LEVEL_H

/**
 * @brief The Level class represents the levels of the game.
 */
class Level {

private:
    int level;
    int removedLineCounter;
    int curRemovedLineCounter;
    int timer;

public:
    Level();

    /**
     * @brief Adds the number of lines removed to the counter.
     * @param nb is the number of lines to add to the counter.
     */
    void addCounterRemoveLine(int nb);

    /**
     * @brief Increments the level.
     */
    void incrementLevel();

    /**
     * @brief Calculates the level based on the number of lines removed.
     * @param nbLine is the number of lines removed.
     */
    void CalculLevel(int nbLine);
    int getRemovedLineCounter();
    int getLevel();
    int getTimer();
    void setLevel(int newLevel);
};

#endif // LEVEL_H


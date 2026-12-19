// O11.5: every word the screens print, in English and Polish. Polish-speaking children play this at the user's home,
// so the whole UI switches language in the settings; the baked font carries the Polish letters (tools/bake_font.py).
// The language lives here rather than in UserSettings so the HUD and the screens read it without passing it around.
#pragma once

namespace cr {
namespace lang {

enum Str {
    Classic, Progression, Continue, NewGame, DeleteProgress, Yes, No,
    Level, Rank, NoRank, LevelDone, NewRank, TryAgain, NewBest, Score, Top,
    Paused, Resume, Settings, MenuItem, Exit, Back,
    Sounds, Music, Shadows, Full, Simple, Off, On, FpsCounter, View, Normal, Wide, Character, Language,
    // O23 (two players)
    Players, ControlP1, ControlP2, OnePlayer, TwoPlayers, Wins, Draw, PlayerOne, PlayerTwo,
    // O24
    AskOnStart, HowMany, Respawn, HintPlayers,
    HintHome, HintCareer, HintConfirm, HintPause, HintSettings, HintLevelOver,
    // the Amiga's screen shapes (Screens::viewShapes)
    ScreenShape, ShapeFull, ShapeNarrow, ShapePhone,
    // the characters' names (the ones that are words, not names), the Amiga's PLAY box and its quit question
    CharBeaver, CharChicken, CharBacon, Play, QuitGame, QuitHint,
    NightMode,
    Count
};

// 0 English, 1 Polish, 2 Spanish, 3 Latin, 4 Italian, 5 German, 6 French, 7 Portuguese, 8 Dutch, 9 Turkish,
// 10 Indonesian, 11 Swedish, 12 Czech, 13 Filipino, 14 Finnish, 15 Hungarian, 16 Swahili
constexpr int kLanguages = 17;
void set(int language);
int current();

const char *t(Str s);

} // namespace lang
} // namespace cr

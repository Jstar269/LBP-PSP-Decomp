#ifndef LBP_GAME_SESSION_0895B95C_H
#define LBP_GAME_SESSION_0895B95C_H
/* The object behind DAT_08bedb54, and the three calls on it that 0x0895b95c, 0x08961c74 and 0x08962a44 make. */
struct GameWorld_0895b95c {
    char unk_00[168];
    void *unk_a8;
};
struct GameSession_0895b95c {
    int unk_00;
    int unk_04;
    GameWorld_0895b95c *world;
};
extern GameSession_0895b95c *DAT_08bedb54;
extern "C" {
    int FUN_088415f8(GameSession_0895b95c *);
    int FUN_0891d6e4(void *);
    int FUN_08841744(GameSession_0895b95c *, int);
    void FUN_08841aac(GameSession_0895b95c *, int, int);
}
inline void updateSession()
{
    GameSession_0895b95c *session = DAT_08bedb54;
    int value = FUN_0891d6e4(session->world->unk_a8);
    FUN_08841aac(session, value, FUN_08841744(DAT_08bedb54, 1));
}
#endif

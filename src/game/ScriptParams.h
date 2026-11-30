#ifndef GAME_SCRIPT_PARAMS_H
#define GAME_SCRIPT_PARAMS_H

#include "common/types.h"
#include "game/Parser.h"

// Settings read from the game's script files by the level loader's block parsers. Every parser has the
// form `void Parse<Block>(UnkParser *p, <struct> *out, char *name)`: it reads the keywords of its block
// (a table passed to UnkParser::NextKeyword1C1D28, the last entry "/<block>" ends it) and the keys of
// each value with ReadFloat1C3270/ReadString1C2C78. Names of the parsers come from the block's closing
// keyword (or the section that holds its keys), names of the fields from the keys
// (tools/analysis/keyword_fields.py --tables). Nothing here is used by matched code yet: the parsers
// are not decompiled, so the prototypes are only documentation (no symbols).
//
//   0x001062A8  ParsePedestrian1062A8   "/pedestrian"   UnkPedParams     (AI_Pedestrian.h)
//   0x0010B338  ParseRacer10B338        "/racer"        UnkRaceParams    (AI_Race.h)
//   0x0010DB48  ParseVehicle10DB48      "/vehicle"      UnkVehicleParams (AI_Vehicle.h)
//   0x00118F30  ParseAnimCams118F30     "animcams"      (cameras with "animtrack")
//   0x00119FB0  ParseCharSounds119FB0   "/charsounds"
//   0x001206F8  ParseScooter1206F8      "/scooter"      UnkScooterParams1C0 (Scooter.h)
//   0x00126760  ParseObject126760       "/object"       (a method: its object is arg0)
//   0x0013AF38  ParseAftermatch13AF38   "/aftermatch"   (symbol ParseAftermatch13AF38, Block_00138000.cpp)
//   0x00143898  ParseEffects143898      "effects"/"effect"
//   0x00143AB8  ParseSoundDef143AB8     keys name, sound, radius, retrigger
//   0x00158FD0  ParseAttack158FD0       "/attack"       (throwobjects, sprayvisuals, quakevisuals)
//   0x0015DD70  ParseBoss15DD70         "/boss"         UnkBossParams    (AI_Boss.h)
//   0x001613C0  ParseBossMovement1613C0 "/bossmovement" (movement, rays)
//   0x00161AE8  ParseAiSound161AE8      "/aisound"
//   0x00161F38  ParseFlock161F38        "/flock"
//   0x00167188  ParseLightning167188    "/lightning"
//   0x001844B0  ParseLevelSettings1844B0 "/levelsettings" (a method: its object is arg0)
//   0x00184668  ParseTrackList184668    "/tracklist"
//   0x001945A8  ParseAreaFountain1945A8 "/areafountain"

// "effect" block, keys read by 0x00143898.
struct UnkEffectDef143898
{
    f32 mFeedback00;      // 0x00 "feedback"
    f32 mDelay04;         // 0x04 "delay"
};

// Block with the keys name, sound, radius and retrigger, read by 0x00143AB8.
struct UnkSoundDef143AB8
{
    char field_0x00[0x8];
    f32 mRadius08;        // 0x08 "radius"
};

// "aisound" block, read by 0x00161AE8.
struct UnkAiSoundDef161AE8
{
    f32 mRadiusVoice00;   // 0x00 "radiusvoice"
    f32 mRadiusEffect04;  // 0x04 "radiuseffect"
    f32 mFunProbability08; // 0x08 "funprobability"
};

// "flock" block, "behaviour" values read by 0x00161F38 (the offsets are those of the flock object).
struct UnkFlockDef161F38
{
    char field_0x00[0xD4];
    f32 mAnimDelta0D4;    // 0x0D4 "animdelta"
    char field_0x0D8[0x8];
    f32 mBoxPushE0;       // 0x0E0 "boxpush"
    f32 mAttractE4;       // 0x0E4 "attract"
    f32 mVelAttractE8;    // 0x0E8 "velattract"
    char field_0x0EC[0x4];
    f32 mRepelF0;         // 0x0F0 "repel"
    f32 mMaxVelF4;        // 0x0F4 "maxvel"
    f32 mMaxYVelF8;       // 0x0F8 "maxyvel"
    f32 mRandomFC;        // 0x0FC "random"
};

// "lightning" block, "properties" read by 0x00167188.
struct UnkLightningDef167188
{
    char field_0x00[0x4];
    f32 mSegmentWidthMax04; // 0x04 "segmentwidthmax"
    f32 mSegmentWidthMin08; // 0x08 "segmentwidthmin"
    f32 mGrowthSpeed0C;     // 0x0C "growthspeed"
    f32 mLength10;          // 0x10 "length"
    f32 mGrowthAdd14;       // 0x14 "growthadd"
    f32 mShrinkSpeed18;     // 0x18 "shrinkspeed"
    f32 mJitterUpDn1C;      // 0x1C "jitterupdn"
    f32 mJitterLfRt20;      // 0x20 "jitterlfrt"
    f32 mJitterWidth24;     // 0x24 "jitterwidth"
    f32 mLife28;            // 0x28 "life"
    f32 mUpDnTolFrtPercent2C; // 0x2C "updntolfrtpercent"
};

// "areafountain" block (sections emitter, texture, particle, color, fade), read by 0x001945A8.
struct UnkAreaFountainDef1945A8
{
    char field_0x00[0x8];
    f32 mRotSpeed08;        // 0x08 "rotspeed"
    f32 mRotAcceleration0C; // 0x0C "rotacceleration"
    f32 mSpeed10;           // 0x10 "speed"
    f32 mRadius14;          // 0x14 "radius"
    f32 mRadialSpeed18;     // 0x18 "radialspeed"
    char field_0x1C[0x24];
    f32 mLifeTime40;        // 0x40 "lifetime"
    f32 mLife44;            // 0x44 "life"
    f32 mLifeVar48;         // 0x48 "lifevar"
    f32 mBirthRate4C;       // 0x4C "birthrate"
    f32 mDryOutRate50;      // 0x50 "dryoutrate"
};

struct UnkPedParams;
struct UnkRaceParams;
struct UnkVehicleParams;
struct UnkScooterParams1C0;
struct UnkBossParams;

void ParsePedestrian1062A8(UnkParser *p, UnkPedParams *out, char *name);        // 0x001062A8
void ParseRacer10B338(UnkParser *p, UnkRaceParams *out, char *name);            // 0x0010B338
void ParseVehicle10DB48(UnkParser *p, UnkVehicleParams *out, char *name);       // 0x0010DB48
void ParseScooter1206F8(UnkParser *p, UnkScooterParams1C0 *out, char *name);    // 0x001206F8
void ParseEffects143898(UnkParser *p, UnkEffectDef143898 *out, char *name);     // 0x00143898
void ParseSoundDef143AB8(UnkParser *p, UnkSoundDef143AB8 *out, char *name);     // 0x00143AB8
void ParseBoss15DD70(UnkParser *p, UnkBossParams *out, char *name);             // 0x0015DD70
void ParseAiSound161AE8(UnkParser *p, UnkAiSoundDef161AE8 *out, char *name);    // 0x00161AE8
void ParseFlock161F38(UnkParser *p, UnkFlockDef161F38 *out, char *name);        // 0x00161F38
void ParseLightning167188(UnkParser *p, UnkLightningDef167188 *out, char *name); // 0x00167188
void ParseAreaFountain1945A8(UnkParser *p, UnkAreaFountainDef1945A8 *out, char *name); // 0x001945A8

#endif

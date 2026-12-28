// Generated from the original Porsche.exe (SHA-256
// ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39), exact PE
// bytes: the FE debug-dump data referenced by 004b4da0/004b6600/004b6220.
// Strings keep their original content; the tables keep the original
// entry order and values. Regenerate with scripts via the same reads.
#include <cstdint>

namespace porsche {

extern const char fmt_005d638c[] = "Unknown";
extern const char fmt_005d6e14[] = "fe.txt";
extern const char fmt_005d6e08[] = "fe_out.txt";
extern const char fmt_005d0b1c[] = "\n";
extern const char fmt_005d6d80[] = "%s = %d\n";
extern const char fmt_005d6d8c[] = "%s = %s\n";
extern const char fmt_005d6d98[] = ", %d";
extern const char fmt_005d6da0[] = "%s = %d";
extern const char fmt_005d6da8[] = "car[%d]";
extern const char fmt_005d6db0[] = "SC_";
extern const char fmt_005d6db4[] = "%d, %d\n";
extern const char fmt_005d6dbc[] = "%d, %d, %d, %d\n";
extern const char fmt_005d6dcc[] = "%s = %s, ";
extern const char fmt_005d6dd8[] = "car[%d]%s = %d\n";
extern const char fmt_005d6de8[] = "UNDEFINED[%d]";
extern const char fmt_005d6df8[] = ".UNDEFINED[%d]";
extern const char fmt_005ccb84[] = "%s";
extern const char fmt_005cf9d4[] = "%s\n";
extern const char fmt_005cfb5c[] = "%d\n";
extern const char fmt_005bcd00[] = "\\real\\cmn\\hlsfile.c";
extern const char fmt_005bceb0[] = "FILE_save - failure writing to file %s\n";
extern const char fmt_005bce8c[] = "FILE_save - unable to open file %s\n";

// Names referenced by the tables below, exact original strings.
extern const char s_005d3c10_IMPORT[] = "IMPORT";
extern const char s_005d3c08_RAMP[] = "RAMP";
extern const char s_005d3bfc_GHOSTCAR[] = "GHOSTCAR";
extern const char s_005d3bf0_COMMPORT[] = "COMMPORT";
extern const char s_005d3be4_DEBUGMODE[] = "DEBUGMODE";
extern const char s_005d3be0_FE[] = "FE";
extern const char s_005d3bd8_PRELOAD[] = "PRELOAD";
extern const char s_005d3bc8_NOINTROMOVIES[] = "NOINTROMOVIES";
extern const char s_005d3bb8_NOLOADINGSCREEN[] = "NOLOADINGSCREEN";
extern const char s_005d3bb0_LOCKSIM[] = "LOCKSIM";
extern const char s_005d3ba0_TRACKLOCALEID0[] = "TRACKLOCALEID0";
extern const char s_005d3b90_TRACKDIRECTION0[] = "TRACKDIRECTION0";
extern const char s_005d3b80_TRACKTRAFFIC0[] = "TRACKTRAFFIC0";
extern const char s_005d3b74_TRACKLAPS0[] = "TRACKLAPS0";
extern const char s_005d3b68_RACE_TYPE[] = "RACE_TYPE";
extern const char s_005d3b5c_NUM_LAPS[] = "NUM_LAPS";
extern const char s_005d3b54_SKILL[] = "SKILL";
extern const char s_005d3b48_COMM_MODE[] = "COMM_MODE";
extern const char s_005d3b38_COMMSPOSITIONAL[] = "COMMSPOSITIONAL";
extern const char s_005d3b30_COPS[] = "COPS";
extern const char s_005d3b20_TRAFFIC_DENSITY[] = "TRAFFIC_DENSITY";
extern const char s_005d3b10_CATCHUP_LOGIC[] = "CATCHUP_LOGIC";
extern const char s_005d3b08_SGGE[] = "SGGE";
extern const char s_005d3b00_RALLY[] = "RALLY";
extern const char s_005d3af8_HEAVY[] = "HEAVY";
extern const char s_005d3af0_DERBY[] = "DERBY";
extern const char s_005d3ae4_SCENENUMBER[] = "SCENENUMBER";
extern const char s_005d3ad4_LINEAR_TRACK[] = "LINEAR_TRACK";
extern const char s_005d3acc_WEATHER[] = "WEATHER";
extern const char s_005d3ac8_FOG[] = "FOG";
extern const char s_005d3ac0_DAMAGE[] = "DAMAGE";
extern const char s_005d3ab8_TIME[] = "TIME";
extern const char s_005d3ab0_MIRROR[] = "MIRROR";
extern const char s_005d3aa8_REVERSE[] = "REVERSE";
extern const char s_005d3a9c_MEASUREMENT[] = "MEASUREMENT";
extern const char s_005d3a90_RAND_SEED[] = "RAND_SEED";
extern const char s_005d3a88_NUMCARS[] = "NUMCARS";
extern const char s_005d3a74_NUMPLAYERRACECARS[] = "NUMPLAYERRACECARS";
extern const char s_005d3a60_NUMOPPONENTRACECARS[] = "NUMOPPONENTRACECARS";
extern const char s_005d3a54_NOCOLLISION[] = "NOCOLLISION";
extern const char s_005d3a44_NUMSMACKABLES[] = "NUMSMACKABLES";
extern const char s_005d3a34_DISPATCH_SPEECH[] = "DISPATCH_SPEECH";
extern const char s_005d3a24_REVERSE_CALL[] = "REVERSE_CALL";
extern const char s_005d3a14_LANGUAGE_SPEECH[] = "LANGUAGE_SPEECH";
extern const char s_005d3a00_SPEECHNUMLOCATIONS[] = "SPEECHNUMLOCATIONS";
extern const char s_005d39f4_FEGAME_TYPE[] = "FEGAME_TYPE";
extern const char s_005d6d64_SingleRace[] = "SingleRace";
extern const char s_005d6d5c_Pursuit[] = "Pursuit";
extern const char s_005d6d50_Tournament[] = "Tournament";
extern const char s_005d6d44_KnockOut[] = "KnockOut";
extern const char s_005d6d38_SkillsTest[] = "SkillsTest";
extern const char s_005d6d24_GameSetup_kNoComm[] = "GameSetup_kNoComm";
extern const char s_005d6d0c_GameSetup_kSplitScreen[] = "GameSetup_kSplitScreen";
extern const char s_005d6d04_Network[] = "Network";
extern const char s_005d6cfc_numCars[] = "numCars";
extern const char s_005d6cf4_Human[] = "Human";
extern const char s_005d6cf0_AI[] = "AI";
extern const char s_005d6ce8_Traffic[] = "Traffic";
extern const char s_005d6ce4_Cop[] = "Cop";
extern const char s_005d6cd8_SuperCop[] = "SuperCop";
extern const char s_005d6ccc_Smackable[] = "Smackable";
extern const char s_005d6cc0_HumanCop[] = "HumanCop";
extern const char s_005d6cb8_manual[] = "manual";
extern const char s_005d6cb0_auto[] = "auto";
extern const char s_005d6cac_Fly[] = "Fly";
extern const char s_005d6ca4_English[] = "English";
extern const char s_005d6c9c_German[] = "German";
extern const char s_005d6c94_French[] = "French";
extern const char s_005d6c8c_Spanish[] = "Spanish";
extern const char s_005d6c84_Italian[] = "Italian";
extern const char s_005d6c7c_Swedish[] = "Swedish";
extern const char s_005d6c74_British[] = "British";
extern const char s_005d6c68_BumperCam[] = "BumperCam";
extern const char s_005d6c5c_BumperCam2[] = "BumperCam2";
extern const char s_005d6c50_TailCam0[] = "TailCam0";
extern const char s_005d6c44_TailCam1[] = "TailCam1";
extern const char s_005d6c38_TailCam2[] = "TailCam2";
extern const char s_005d6c2c_HeliCam0[] = "HeliCam0";
extern const char s_005d6c20_HeliCam1[] = "HeliCam1";
extern const char s_005d6c14_HeliCam2[] = "HeliCam2";
extern const char s_005d6c08_ShotgunCam2[] = "ShotgunCam2";
extern const char s_005d6bfc_ShotgunCam3[] = "ShotgunCam3";
extern const char s_005d6bf0_CircleCam[] = "CircleCam";
extern const char s_005d6be4_SplineCam[] = "SplineCam";
extern const char s_005d6bdc_TVCam[] = "TVCam";
extern const char s_005d6bd0_BlimpCam[] = "BlimpCam";
extern const char s_005d6bc8_AnimCam[] = "AnimCam";
extern const char s_005d6bbc_ReverseCam1[] = "ReverseCam1";
extern const char s_005d6bb4_CopCam1[] = "CopCam1";
extern const char s_005d6bac_CopCam2[] = "CopCam2";
extern const char s_005d6ba4_CopCam3[] = "CopCam3";
extern const char s_005d6b94_DirectorsCam[] = "DirectorsCam";
extern const char s_005d6b8c_LastCam[] = "LastCam";
extern const char s_005d6b88_UP[] = "UP";
extern const char s_005d6b80_RIGHT[] = "RIGHT";
extern const char s_005d6b78_DOWN[] = "DOWN";
extern const char s_005d6b70_LEFT[] = "LEFT";
extern const char s_005d6b64_TRIANGLE[] = "TRIANGLE";
extern const char s_005d6b5c_CIRCLE[] = "CIRCLE";
extern const char s_005d6b54_CROSS[] = "CROSS";
extern const char s_005d6b4c_SQUARE[] = "SQUARE";
extern const char s_005d6b44_START[] = "START";
extern const char s_005d6b3c_SELECT[] = "SELECT";
extern const char s_005d6b30_LEFTSHIFT1[] = "LEFTSHIFT1";
extern const char s_005d6b24_LEFTSHIFT2[] = "LEFTSHIFT2";
extern const char s_005d6b18_RIGHTSHIFT1[] = "RIGHTSHIFT1";
extern const char s_005d6b0c_RIGHTSHIFT2[] = "RIGHTSHIFT2";
extern const char s_005d6b04_SC_ESC[] = "SC_ESC";
extern const char s_005d6afc_SC_1[] = "SC_1";
extern const char s_005d6af4_SC_2[] = "SC_2";
extern const char s_005d6aec_SC_3[] = "SC_3";
extern const char s_005d6ae4_SC_4[] = "SC_4";
extern const char s_005d6adc_SC_5[] = "SC_5";
extern const char s_005d6ad4_SC_6[] = "SC_6";
extern const char s_005d6acc_SC_7[] = "SC_7";
extern const char s_005d6ac4_SC_8[] = "SC_8";
extern const char s_005d6abc_SC_9[] = "SC_9";
extern const char s_005d6ab4_SC_0[] = "SC_0";
extern const char s_005d6aa8_SC_MINUS[] = "SC_MINUS";
extern const char s_005d6a9c_SC_EQUAL[] = "SC_EQUAL";
extern const char s_005d6a94_SC_BS[] = "SC_BS";
extern const char s_005d6a8c_SC_TAB[] = "SC_TAB";
extern const char s_005d6a84_SC_Q[] = "SC_Q";
extern const char s_005d6a7c_SC_W[] = "SC_W";
extern const char s_005d6a74_SC_E[] = "SC_E";
extern const char s_005d6a6c_SC_R[] = "SC_R";
extern const char s_005d6a64_SC_T[] = "SC_T";
extern const char s_005d6a5c_SC_Y[] = "SC_Y";
extern const char s_005d6a54_SC_U[] = "SC_U";
extern const char s_005d6a4c_SC_I[] = "SC_I";
extern const char s_005d6a44_SC_O[] = "SC_O";
extern const char s_005d6a3c_SC_P[] = "SC_P";
extern const char s_005d6a30_SC_LBRACKET[] = "SC_LBRACKET";
extern const char s_005d6a24_SC_RBRACKET[] = "SC_RBRACKET";
extern const char s_005d6a18_SC_ENTER[] = "SC_ENTER";
extern const char s_005d6a10_SC_CTRL[] = "SC_CTRL";
extern const char s_005d6a08_SC_A[] = "SC_A";
extern const char s_005d6a00_SC_S[] = "SC_S";
extern const char s_005d69f8_SC_D[] = "SC_D";
extern const char s_005d69f0_SC_F[] = "SC_F";
extern const char s_005d69e8_SC_G[] = "SC_G";
extern const char s_005d69e0_SC_H[] = "SC_H";
extern const char s_005d69d8_SC_J[] = "SC_J";
extern const char s_005d69d0_SC_K[] = "SC_K";
extern const char s_005d69c8_SC_L[] = "SC_L";
extern const char s_005d69bc_SC_COLON[] = "SC_COLON";
extern const char s_005d69b0_SC_QUOTE[] = "SC_QUOTE";
extern const char s_005d69a4_SC_BQUOTE[] = "SC_BQUOTE";
extern const char s_005d6998_SC_LSHIFT[] = "SC_LSHIFT";
extern const char s_005d6990_SC_Z[] = "SC_Z";
extern const char s_005d6988_SC_X[] = "SC_X";
extern const char s_005d6980_SC_C[] = "SC_C";
extern const char s_005d6978_SC_V[] = "SC_V";
extern const char s_005d6970_SC_B[] = "SC_B";
extern const char s_005d6968_SC_N[] = "SC_N";
extern const char s_005d6960_SC_M[] = "SC_M";
extern const char s_005d6954_SC_COMMA[] = "SC_COMMA";
extern const char s_005d6948_SC_PERIOD[] = "SC_PERIOD";
extern const char s_005d693c_SC_QUESTION[] = "SC_QUESTION";
extern const char s_005d6930_SC_RSHIFT[] = "SC_RSHIFT";
extern const char s_005d6924_SC_PRTSRC[] = "SC_PRTSRC";
extern const char s_005d691c_SC_ALT[] = "SC_ALT";
extern const char s_005d6910_SC_SPACE[] = "SC_SPACE";
extern const char s_005d6904_SC_CAPLOCK[] = "SC_CAPLOCK";
extern const char s_005d68fc_SC_F1[] = "SC_F1";
extern const char s_005d68f4_SC_F2[] = "SC_F2";
extern const char s_005d68ec_SC_F3[] = "SC_F3";
extern const char s_005d68e4_SC_F4[] = "SC_F4";
extern const char s_005d68dc_SC_F5[] = "SC_F5";
extern const char s_005d68d4_SC_F6[] = "SC_F6";
extern const char s_005d68cc_SC_F7[] = "SC_F7";
extern const char s_005d68c4_SC_F8[] = "SC_F8";
extern const char s_005d68bc_SC_F9[] = "SC_F9";
extern const char s_005d68b4_SC_F10[] = "SC_F10";
extern const char s_005d68a8_SC_NUMLOCK[] = "SC_NUMLOCK";
extern const char s_005d6898_SC_SCROLLLOCK[] = "SC_SCROLLLOCK";
extern const char s_005d6890_SC_HOME[] = "SC_HOME";
extern const char s_005d6888_SC_UP[] = "SC_UP";
extern const char s_005d6880_SC_PGUP[] = "SC_PGUP";
extern const char s_005d6874_SC_NPMINUS[] = "SC_NPMINUS";
extern const char s_005d6868_SC_CENTER[] = "SC_CENTER";
extern const char s_005d6860_SC_PLUS[] = "SC_PLUS";
extern const char s_005d6858_SC_END[] = "SC_END";
extern const char s_005d6850_SC_DOWN[] = "SC_DOWN";
extern const char s_005d6848_SC_PGDN[] = "SC_PGDN";
extern const char s_005d6840_SC_INS[] = "SC_INS";
extern const char s_005d6838_SC_DEL[] = "SC_DEL";
extern const char s_005d6830_SC_LEFT[] = "SC_LEFT";
extern const char s_005d6824_SC_RIGHT[] = "SC_RIGHT";
extern const char s_005cc63c_Null[] = "Null";
extern const char s_005cc634_Analog[] = "Analog";
extern const char s_005cc62c_Button[] = "Button";
extern const char s_005cc628_Key[] = "Key";
extern const char s_005cc620_Intface[] = "Intface";
extern const char s_005cc61c_Pov[] = "Pov";

// Original .data 005d1e40..: {id, arena cell VA, field name} triples,
// terminated by id 0. Exact original values; only the name pointers
// are dereferenced (by the 004b6220 serializer).
struct FeFieldEntry005d1e40 { std::uint32_t id; std::uint32_t cell_va; const char* name; };
extern const FeFieldEntry005d1e40 fe_field_names_005d1e40[48] = {
    {0x1u, 0x0u, s_005d3c10_IMPORT},  // IMPORT
    {0x3u, 0x0u, s_005d3c08_RAMP},  // RAMP
    {0x4u, 0x0u, s_005d3bfc_GHOSTCAR},  // GHOSTCAR
    {0x5u, 0x0u, s_005d3bf0_COMMPORT},  // COMMPORT
    {0x6u, 0x5e50b4u, s_005d3be4_DEBUGMODE},  // DEBUGMODE
    {0x7u, 0x65b298u, s_005d3be0_FE},  // FE
    {0x8u, 0x65b910u, s_005d3bd8_PRELOAD},  // PRELOAD
    {0x9u, 0x65743cu, s_005d3bc8_NOINTROMOVIES},  // NOINTROMOVIES
    {0xau, 0x657440u, s_005d3bb8_NOLOADINGSCREEN},  // NOLOADINGSCREEN
    {0xbu, 0x606aa4u, s_005d3bb0_LOCKSIM},  // LOCKSIM
    {0xcu, 0x699f30u, s_005d3ba0_TRACKLOCALEID0},  // TRACKLOCALEID0
    {0xdu, 0x699f2cu, s_005d3b90_TRACKDIRECTION0},  // TRACKDIRECTION0
    {0xeu, 0x699f24u, s_005d3b80_TRACKTRAFFIC0},  // TRACKTRAFFIC0
    {0xfu, 0x699fb4u, s_005d3b74_TRACKLAPS0},  // TRACKLAPS0
    {0x10u, 0x6573ecu, s_005d3b68_RACE_TYPE},  // RACE_TYPE
    {0x11u, 0x6573f0u, s_005d3b5c_NUM_LAPS},  // NUM_LAPS
    {0x12u, 0x6573f4u, s_005d3b54_SKILL},  // SKILL
    {0x13u, 0x657404u, s_005d3b48_COMM_MODE},  // COMM_MODE
    {0x14u, 0x657408u, s_005d3b38_COMMSPOSITIONAL},  // COMMSPOSITIONAL
    {0x15u, 0x657414u, s_005d3b30_COPS},  // COPS
    {0x16u, 0x657418u, s_005d3b20_TRAFFIC_DENSITY},  // TRAFFIC_DENSITY
    {0x17u, 0x657420u, s_005d3b10_CATCHUP_LOGIC},  // CATCHUP_LOGIC
    {0x18u, 0x657438u, s_005d3b08_SGGE},  // SGGE
    {0x19u, 0x6573f8u, s_005d3b00_RALLY},  // RALLY
    {0x1au, 0x6573fcu, s_005d3af8_HEAVY},  // HEAVY
    {0x1bu, 0x657400u, s_005d3af0_DERBY},  // DERBY
    {0x1cu, 0x657c80u, s_005d3ae4_SCENENUMBER},  // SCENENUMBER
    {0x1du, 0x657494u, s_005d3ad4_LINEAR_TRACK},  // LINEAR_TRACK
    {0x1eu, 0x657a24u, s_005d3acc_WEATHER},  // WEATHER
    {0x1fu, 0x657a28u, s_005d3ac8_FOG},  // FOG
    {0x20u, 0x657a2cu, s_005d3ac0_DAMAGE},  // DAMAGE
    {0x21u, 0x657a30u, s_005d3ab8_TIME},  // TIME
    {0x22u, 0x65742cu, s_005d3ab0_MIRROR},  // MIRROR
    {0x23u, 0x657430u, s_005d3aa8_REVERSE},  // REVERSE
    {0x24u, 0x657434u, s_005d3a9c_MEASUREMENT},  // MEASUREMENT
    {0x25u, 0x657a34u, s_005d3a90_RAND_SEED},  // RAND_SEED
    {0x26u, 0x658080u, s_005d3a88_NUMCARS},  // NUMCARS
    {0x27u, 0x658084u, s_005d3a74_NUMPLAYERRACECARS},  // NUMPLAYERRACECARS
    {0x28u, 0x658088u, s_005d3a60_NUMOPPONENTRACECARS},  // NUMOPPONENTRACECARS
    {0x29u, 0x65740cu, s_005d3a54_NOCOLLISION},  // NOCOLLISION
    {0x2au, 0x65807cu, s_005d3a44_NUMSMACKABLES},  // NUMSMACKABLES
    {0x2bu, 0x657c74u, s_005d3a34_DISPATCH_SPEECH},  // DISPATCH_SPEECH
    {0x2cu, 0x657c78u, s_005d3a24_REVERSE_CALL},  // REVERSE_CALL
    {0x2du, 0x657c7cu, s_005d3a14_LANGUAGE_SPEECH},  // LANGUAGE_SPEECH
    {0x2eu, 0x657840u, s_005d3a00_SPEECHNUMLOCATIONS},  // SPEECHNUMLOCATIONS
    {0x30u, 0x6573e8u, s_005d39f4_FEGAME_TYPE},  // FEGAME_TYPE
    {0x31u, 0x0u, nullptr},
    {0u, 0u, nullptr},
};

// Original .data 005d63a0..: {name, id} pairs, terminated by a null name.
struct FeModeEntry005d63a0 { const char* name; std::uint32_t id; };
extern const FeModeEntry005d63a0 fe_mode_list_005d63a0[144] = {
    { s_005d6d64_SingleRace, 0x0u },
    { s_005d6d5c_Pursuit, 0x1u },
    { s_005d6d50_Tournament, 0x2u },
    { s_005d6d44_KnockOut, 0x3u },
    { s_005d6d38_SkillsTest, 0x4u },
    { s_005d6d24_GameSetup_kNoComm, 0x0u },
    { s_005d6d0c_GameSetup_kSplitScreen, 0x1u },
    { s_005d6d04_Network, 0x4u },
    { s_005d6cfc_numCars, 0x9u },
    { s_005d6cf4_Human, 0x1u },
    { s_005d6cf0_AI, 0x2u },
    { s_005d6ce8_Traffic, 0x4u },
    { s_005d6ce4_Cop, 0x8u },
    { s_005d6cd8_SuperCop, 0x10u },
    { s_005d6ccc_Smackable, 0x80u },
    { s_005d6cc0_HumanCop, 0x41u },
    { s_005d6cb8_manual, 0x0u },
    { s_005d6cb0_auto, 0x1u },
    { s_005d6cac_Fly, 0x1u },
    { s_005d6ca4_English, 0x0u },
    { s_005d6c9c_German, 0x1u },
    { s_005d6c94_French, 0x2u },
    { s_005d6c8c_Spanish, 0x3u },
    { s_005d6c84_Italian, 0x4u },
    { s_005d6c7c_Swedish, 0x5u },
    { s_005d6c74_British, 0x6u },
    { s_005d6c68_BumperCam, 0x0u },
    { s_005d6c5c_BumperCam2, 0x1u },
    { s_005d6c50_TailCam0, 0x2u },
    { s_005d6c44_TailCam1, 0x3u },
    { s_005d6c38_TailCam2, 0x4u },
    { s_005d6c2c_HeliCam0, 0x5u },
    { s_005d6c20_HeliCam1, 0x6u },
    { s_005d6c14_HeliCam2, 0x7u },
    { s_005d6c08_ShotgunCam2, 0x8u },
    { s_005d6bfc_ShotgunCam3, 0x9u },
    { s_005d6bf0_CircleCam, 0xau },
    { s_005d6be4_SplineCam, 0xbu },
    { s_005d6bdc_TVCam, 0xcu },
    { s_005d6bd0_BlimpCam, 0xdu },
    { s_005d6bc8_AnimCam, 0xeu },
    { s_005d6bbc_ReverseCam1, 0xfu },
    { s_005d6bb4_CopCam1, 0x11u },
    { s_005d6bac_CopCam2, 0x12u },
    { s_005d6ba4_CopCam3, 0x13u },
    { s_005d6b94_DirectorsCam, 0x14u },
    { s_005d6b8c_LastCam, 0x15u },
    { s_005d6b88_UP, 0x10u },
    { s_005d6b80_RIGHT, 0x20u },
    { s_005d6b78_DOWN, 0x40u },
    { s_005d6b70_LEFT, 0x80u },
    { s_005d6b64_TRIANGLE, 0x1000u },
    { s_005d6b5c_CIRCLE, 0x2000u },
    { s_005d6b54_CROSS, 0x4000u },
    { s_005d6b4c_SQUARE, 0x8000u },
    { s_005d6b44_START, 0x8u },
    { s_005d6b3c_SELECT, 0x1u },
    { s_005d6b30_LEFTSHIFT1, 0x400u },
    { s_005d6b24_LEFTSHIFT2, 0x100u },
    { s_005d6b18_RIGHTSHIFT1, 0x800u },
    { s_005d6b0c_RIGHTSHIFT2, 0x200u },
    { s_005d6b04_SC_ESC, 0x1u },
    { s_005d6afc_SC_1, 0x2u },
    { s_005d6af4_SC_2, 0x3u },
    { s_005d6aec_SC_3, 0x4u },
    { s_005d6ae4_SC_4, 0x5u },
    { s_005d6adc_SC_5, 0x6u },
    { s_005d6ad4_SC_6, 0x7u },
    { s_005d6acc_SC_7, 0x8u },
    { s_005d6ac4_SC_8, 0x9u },
    { s_005d6abc_SC_9, 0xau },
    { s_005d6ab4_SC_0, 0xbu },
    { s_005d6aa8_SC_MINUS, 0xcu },
    { s_005d6a9c_SC_EQUAL, 0xdu },
    { s_005d6a94_SC_BS, 0xeu },
    { s_005d6a8c_SC_TAB, 0xfu },
    { s_005d6a84_SC_Q, 0x10u },
    { s_005d6a7c_SC_W, 0x11u },
    { s_005d6a74_SC_E, 0x12u },
    { s_005d6a6c_SC_R, 0x13u },
    { s_005d6a64_SC_T, 0x14u },
    { s_005d6a5c_SC_Y, 0x15u },
    { s_005d6a54_SC_U, 0x16u },
    { s_005d6a4c_SC_I, 0x17u },
    { s_005d6a44_SC_O, 0x18u },
    { s_005d6a3c_SC_P, 0x19u },
    { s_005d6a30_SC_LBRACKET, 0x1au },
    { s_005d6a24_SC_RBRACKET, 0x1bu },
    { s_005d6a18_SC_ENTER, 0x1cu },
    { s_005d6a10_SC_CTRL, 0x1du },
    { s_005d6a08_SC_A, 0x1eu },
    { s_005d6a00_SC_S, 0x1fu },
    { s_005d69f8_SC_D, 0x20u },
    { s_005d69f0_SC_F, 0x21u },
    { s_005d69e8_SC_G, 0x22u },
    { s_005d69e0_SC_H, 0x23u },
    { s_005d69d8_SC_J, 0x24u },
    { s_005d69d0_SC_K, 0x25u },
    { s_005d69c8_SC_L, 0x26u },
    { s_005d69bc_SC_COLON, 0x27u },
    { s_005d69b0_SC_QUOTE, 0x28u },
    { s_005d69a4_SC_BQUOTE, 0x29u },
    { s_005d6998_SC_LSHIFT, 0x2au },
    { s_005d6990_SC_Z, 0x2cu },
    { s_005d6988_SC_X, 0x2du },
    { s_005d6980_SC_C, 0x2eu },
    { s_005d6978_SC_V, 0x2fu },
    { s_005d6970_SC_B, 0x30u },
    { s_005d6968_SC_N, 0x31u },
    { s_005d6960_SC_M, 0x32u },
    { s_005d6954_SC_COMMA, 0x33u },
    { s_005d6948_SC_PERIOD, 0x34u },
    { s_005d693c_SC_QUESTION, 0x35u },
    { s_005d6930_SC_RSHIFT, 0x36u },
    { s_005d6924_SC_PRTSRC, 0x37u },
    { s_005d691c_SC_ALT, 0x38u },
    { s_005d6910_SC_SPACE, 0x39u },
    { s_005d6904_SC_CAPLOCK, 0x3au },
    { s_005d68fc_SC_F1, 0x3bu },
    { s_005d68f4_SC_F2, 0x3cu },
    { s_005d68ec_SC_F3, 0x3du },
    { s_005d68e4_SC_F4, 0x3eu },
    { s_005d68dc_SC_F5, 0x3fu },
    { s_005d68d4_SC_F6, 0x40u },
    { s_005d68cc_SC_F7, 0x41u },
    { s_005d68c4_SC_F8, 0x42u },
    { s_005d68bc_SC_F9, 0x43u },
    { s_005d68b4_SC_F10, 0x44u },
    { s_005d68a8_SC_NUMLOCK, 0x45u },
    { s_005d6898_SC_SCROLLLOCK, 0x46u },
    { s_005d6890_SC_HOME, 0x47u },
    { s_005d6888_SC_UP, 0x48u },
    { s_005d6880_SC_PGUP, 0x49u },
    { s_005d6874_SC_NPMINUS, 0x4au },
    { s_005d6868_SC_CENTER, 0x4cu },
    { s_005d6860_SC_PLUS, 0x4eu },
    { s_005d6858_SC_END, 0x4fu },
    { s_005d6850_SC_DOWN, 0x50u },
    { s_005d6848_SC_PGDN, 0x51u },
    { s_005d6840_SC_INS, 0x52u },
    { s_005d6838_SC_DEL, 0x53u },
    { s_005d6830_SC_LEFT, 0x4bu },
    { s_005d6824_SC_RIGHT, 0x4du },
    { nullptr, 0u },
};

// Original .data 005cc5c8..: {name, fn1, fn2} triples. fn1/fn2 are
// original VAs kept as raw data (no consumer dereferences them); the
// serializer reads only the name.
struct FeInputEntry005cc5c8 { const char* name; std::uint32_t fn1_va; std::uint32_t fn2_va; };
extern const FeInputEntry005cc5c8 fe_input_names_005cc5c8[7] = {
    { s_005cc63c_Null, 0x508e70u, 0x0u },
    { s_005cc634_Analog, 0x411b80u, 0x411b40u },
    { s_005cc62c_Button, 0x411a50u, 0x4119e0u },
    { s_005cc628_Key, 0x411c20u, 0x0u },
    { s_005cc620_Intface, 0x411c80u, 0x0u },
    { s_005cc61c_Pov, 0x411ac0u, 0x411a80u },
    { nullptr, 0u, 0u },
};

}  // namespace porsche

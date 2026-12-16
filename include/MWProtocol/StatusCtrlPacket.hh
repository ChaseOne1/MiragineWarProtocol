#pragma once
#include "MessageIdentifiers.hh"

namespace proto {
#pragma pack(push, 1)
struct StatusCtrlPacketHeader {
    MessageID m_id_status_ctrl;
};

using StatusCtrlPacketFlags_t = std::uint8_t;
struct StatusCtrlPacketFlags {
    bool velocity : 1;
    bool states : 1;
    bool _2 : 1;
    bool _3 : 1;
    bool _4 : 1;
    bool _5 : 1;
    bool _6 : 1;
    bool _7 : 1;
};

struct StatusCtrlPacketEnt {
    std::uint16_t m_remote_id : 10;
};

inline constexpr float VELOCITY_X_MIN = -1024.f, VELOCITY_X_MAX = 1024.f;
inline constexpr float VELOCITY_Y_MIN = 0.f, VELOCITY_Y_MAX = 256.f;
// Optional by flags
struct StatusCtrlPacketVel {
    std::uint16_t m_velocity_x; // float:[-1024, 1024]
    std::uint16_t m_velocity_y; // float:[0, 256]
};

// Optional by flags
struct StatusCtrlPacketStates {
    bool dirty = false;
    bool chase = false;
    bool nexus = false;
    bool attack = false;
    bool _4 = false;
    bool _5 = false;
    bool _6 = false;
    bool _7 = false;
};
#pragma pack(pop)
}

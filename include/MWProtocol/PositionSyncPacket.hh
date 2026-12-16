#pragma once
#include "MessageIdentifiers.hh"

namespace proto {
#pragma pack(push, 1)
struct PositionSyncPacketHeader {
    MessageID m_id_timestamp;
    std::uint64_t m_timestamp;
    MessageID m_id_positon_sync;
};

using PositionSyncPacketFlags_t = std::uint8_t;

struct PositionSyncPacketEnt {
    std::uint16_t m_remote_id : 10;
};

inline constexpr float POSITION_X_MIN = 0.f, POSITION_X_MAX = 1024.f;
inline constexpr float POSITION_Y_MIN = 0.f, POSITION_Y_MAX = 256.f;
struct PositionSyncPacketPos {
    std::uint16_t m_position_x; // float:[0, 1024]
    std::uint16_t m_position_y; // float:[0, 256]
};
#pragma pack(pop)
}

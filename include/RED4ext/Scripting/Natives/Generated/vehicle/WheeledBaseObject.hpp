#pragma once

// clang-format off

// This file is generated from the Game's Reflection data

#include <cstdint>
#include <RED4ext/Common.hpp>
#include <RED4ext/Scripting/Natives/Generated/vehicle/BaseObject.hpp>

namespace RED4ext
{
namespace vehicle
{
struct Transmission {
    uint64_t unk00;
};
struct Engine {
    uint8_t unk00[0x61]; // 00
    uint8_t unk61; // 61
};
struct __declspec(align(0x10)) WheeledBaseObject : vehicle::BaseObject
{
    static constexpr const char* NAME = "vehicleWheeledBaseObject";
    static constexpr const char* ALIAS = "WheeledObject";

    // Fork's reverse-engineered members rebased +0x10 onto upstream 2.31's
    // vehicle::BaseObject (grew 0xB90 -> 0xBA0). The derived block is 0x50 bytes
    // in both the fork (0xBE0-0xB90) and upstream (0xBF0-0xBA0), so members keep
    // their relative positions. Client uses engineData->unk61 (VehicleSystem.cpp).
    void* interactionsMaybe;       // BA0
    Transmission* transmissionData; // BA8
    Engine* engineData;            // BB0
    void* burnoutData;             // BB8

    uint8_t unkBC0[0xBF0 - 0xBC0]; // BC0
};
RED4EXT_ASSERT_SIZE(WheeledBaseObject, 0xBF0);
} // namespace vehicle
using vehicleWheeledBaseObject = vehicle::WheeledBaseObject;
using WheeledObject = vehicle::WheeledBaseObject;
} // namespace RED4ext

// clang-format on

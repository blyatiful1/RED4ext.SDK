#pragma once

// clang-format off

// This file is generated from the Game's Reflection data

#include <cstdint>
#include <RED4ext/Common.hpp>
#include <RED4ext/DynArray.hpp>
#include <RED4ext/Scripting/Natives/Generated/WorldTransform.hpp>
#include <RED4ext/Scripting/Natives/Generated/ent/IMoverComponent.hpp>
#include <RED4ext/Scripting/Natives/Vector3.hpp>
#include <RED4ext/Scripting/Natives/Vector4.hpp>

namespace RED4ext
{
namespace move
{
struct Component;

// Reverse-engineered movement representation kept from the tiltedphoques fork;
// the CyberpunkMP client (MultiMovementController) reads representation.stack /
// representation.activeIndex, so these members must remain available.
struct MovementRepresentation
{
    Component* parent;     // 00
    bool active;           // 08
    DynArray<void*> stack; // 10
    int32_t activeIndex;   // 20
    void* activeEntry;     // 28
};

// Layout rebased onto upstream 2.31 (worldTransform@0x1C0, position@0x1E8,
// speed@0x220, deltaFrame@0x22C, size 0x2C0). The fork's representation@0x138 is
// grafted into upstream's leading unk90 padding blob without disturbing the
// 2.31-validated offsets below.
struct Component : ent::IMoverComponent
{
    static constexpr const char* NAME = "moveComponent";
    static constexpr const char* ALIAS = NAME;

    uint8_t unk90[0x138 - 0x90];           // 90
    MovementRepresentation representation; // 138
    uint8_t unk168[0x1C0 - 0x168];         // 168
    WorldTransform worldTransform;         // 1C0
    uint8_t unk1E0[0x1E8 - 0x1E0];         // 1E0
    Vector4 position;                      // 1E8
    uint8_t unk1F8[0x220 - 0x1F8];         // 1F8
    Vector3 speed;                         // 220
    float deltaFrame;                      // 22C
    uint8_t unk230[0x2C0 - 0x230];         // 230
};
RED4EXT_ASSERT_SIZE(Component, 0x2C0);
RED4EXT_ASSERT_OFFSET(Component, representation, 0x138);
RED4EXT_ASSERT_OFFSET(Component, worldTransform, 0x1C0);
RED4EXT_ASSERT_OFFSET(Component, position, 0x1E8);
RED4EXT_ASSERT_OFFSET(Component, speed, 0x220);
RED4EXT_ASSERT_OFFSET(Component, deltaFrame, 0x22C);
} // namespace move
using moveComponent = move::Component;
} // namespace RED4ext

RED4EXT_ASSERT_SIZE(RED4ext::move::MovementRepresentation, 0x30);
RED4EXT_ASSERT_OFFSET(RED4ext::move::MovementRepresentation, activeEntry, 0x28);

// clang-format on

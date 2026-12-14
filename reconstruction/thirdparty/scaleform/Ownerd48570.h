// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xd93fb0 (thirdparty/scaleform/GFxEditTextCharacter_d93fb0): source copied, names replaced by placeholders.
// Owner: no evidence for another class; the file's class is kept and no base is invented.
// Functiond48570, Ownerd48570: GUESS(low) STANDIN
// unk38: GUESS(low) STANDIN
#pragma once
#include "GFxEditTextCharacter_d93fb0.h"

class Ownerd48570
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    void*         unk38;  // 38

    void* Functiond48570();
};
static_assert(offsetof(Ownerd48570, unk38) == 0x38, "Ownerd48570::unk38 offset");

#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0018A060
// Address: 0x18a060 - 0x18a240
void sub_0018A060_0x18a060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A060_0x18a060");
#endif

    switch (ctx->pc) {
        case 0x18a070u: goto label_18a070;
        case 0x18a090u: goto label_18a090;
        case 0x18a098u: goto label_18a098;
        case 0x18a0b0u: goto label_18a0b0;
        case 0x18a0c0u: goto label_18a0c0;
        case 0x18a0dcu: goto label_18a0dc;
        case 0x18a0fcu: goto label_18a0fc;
        case 0x18a11cu: goto label_18a11c;
        case 0x18a13cu: goto label_18a13c;
        case 0x18a15cu: goto label_18a15c;
        case 0x18a164u: goto label_18a164;
        case 0x18a17cu: goto label_18a17c;
        case 0x18a194u: goto label_18a194;
        case 0x18a1acu: goto label_18a1ac;
        case 0x18a1c4u: goto label_18a1c4;
        case 0x18a1dcu: goto label_18a1dc;
        case 0x18a1ecu: goto label_18a1ec;
        case 0x18a1fcu: goto label_18a1fc;
        case 0x18a20cu: goto label_18a20c;
        case 0x18a21cu: goto label_18a21c;
        case 0x18a22cu: goto label_18a22c;
        default: break;
    }

    ctx->pc = 0x18a060u;

    // 0x18a060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a064: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x18a064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x18a068: 0xc062a9c  jal         func_18AA70
    ctx->pc = 0x18A068u;
    SET_GPR_U32(ctx, 31, 0x18A070u);
    ctx->pc = 0x18AA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AA70u, 0x18A068u, 0x18A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A070u;
label_18a070:
    // 0x18a070: 0x3c02c480  lui         $v0, 0xC480
    ctx->pc = 0x18a070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50304 << 16));
    // 0x18a074: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a074u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a078: 0x3c02c380  lui         $v0, 0xC380
    ctx->pc = 0x18a078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50048 << 16));
    // 0x18a07c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a07cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a080: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a080u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a084: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18a084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18a088: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A088u;
    SET_GPR_U32(ctx, 31, 0x18A090u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A088u, 0x18A090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A090u;
label_18a090:
    // 0x18a090: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x18A090u;
    SET_GPR_U32(ctx, 31, 0x18A098u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x18A090u, 0x18A098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A098u;
label_18a098:
    // 0x18a098: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18a098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18a09c: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x18a09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a0a0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a0a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a0a4: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x18a0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a0a8: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A0A8u;
    SET_GPR_U32(ctx, 31, 0x18A0B0u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A0A8u, 0x18A0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A0B0u;
label_18a0b0:
    // 0x18a0b0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18a0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18a0b4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x18a0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18a0b8: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A0B8u;
    SET_GPR_U32(ctx, 31, 0x18A0C0u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A0B8u, 0x18A0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A0C0u;
label_18a0c0:
    // 0x18a0c0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18a0c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a0c4: 0x3c02c500  lui         $v0, 0xC500
    ctx->pc = 0x18a0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50432 << 16));
    // 0x18a0c8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a0c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a0cc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a0ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a0d0: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x18a0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x18a0d4: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A0D4u;
    SET_GPR_U32(ctx, 31, 0x18A0DCu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A0D4u, 0x18A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A0DCu;
label_18a0dc:
    // 0x18a0dc: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x18a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x18a0e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a0e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a0e4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a0e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a0e8: 0x3c02c3ea  lui         $v0, 0xC3EA
    ctx->pc = 0x18a0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50154 << 16));
    // 0x18a0ec: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a0ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a0f0: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18a0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x18a0f4: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A0F4u;
    SET_GPR_U32(ctx, 31, 0x18A0FCu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A0F4u, 0x18A0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A0FCu;
label_18a0fc:
    // 0x18a0fc: 0x3c02c480  lui         $v0, 0xC480
    ctx->pc = 0x18a0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50304 << 16));
    // 0x18a100: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a100u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a104: 0x3c02c480  lui         $v0, 0xC480
    ctx->pc = 0x18a104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50304 << 16));
    // 0x18a108: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a108u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a10c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a10cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a110: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x18a110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x18a114: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A114u;
    SET_GPR_U32(ctx, 31, 0x18A11Cu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A114u, 0x18A11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A11Cu;
label_18a11c:
    // 0x18a11c: 0x3c02c4e1  lui         $v0, 0xC4E1
    ctx->pc = 0x18a11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50401 << 16));
    // 0x18a120: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a120u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a124: 0x3c0244a0  lui         $v0, 0x44A0
    ctx->pc = 0x18a124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17568 << 16));
    // 0x18a128: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a12c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a12cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a130: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x18a130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18a134: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A134u;
    SET_GPR_U32(ctx, 31, 0x18A13Cu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A134u, 0x18A13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A13Cu;
label_18a13c:
    // 0x18a13c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a13cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a140: 0x3c02c4c8  lui         $v0, 0xC4C8
    ctx->pc = 0x18a140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50376 << 16));
    // 0x18a144: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a148: 0x3c02c4e1  lui         $v0, 0xC4E1
    ctx->pc = 0x18a148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50401 << 16));
    // 0x18a14c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a14cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a150: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x18a150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x18a154: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A154u;
    SET_GPR_U32(ctx, 31, 0x18A15Cu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A154u, 0x18A15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A15Cu;
label_18a15c:
    // 0x18a15c: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x18A15Cu;
    SET_GPR_U32(ctx, 31, 0x18A164u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x18A15Cu, 0x18A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A164u;
label_18a164:
    // 0x18a164: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x18a164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x18a168: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x18a168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a16c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a16cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a170: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x18a170u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a174: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A174u;
    SET_GPR_U32(ctx, 31, 0x18A17Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A174u, 0x18A17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A17Cu;
label_18a17c:
    // 0x18a17c: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18a17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x18a180: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x18a180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a184: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a184u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a188: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x18a188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a18c: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A18Cu;
    SET_GPR_U32(ctx, 31, 0x18A194u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A18Cu, 0x18A194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A194u;
label_18a194:
    // 0x18a194: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x18a194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x18a198: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x18a198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a19c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a19cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a1a0: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x18a1a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a1a4: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A1A4u;
    SET_GPR_U32(ctx, 31, 0x18A1ACu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A1A4u, 0x18A1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1ACu;
label_18a1ac:
    // 0x18a1ac: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x18a1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18a1b0: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x18a1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a1b4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a1b4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a1b8: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x18a1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a1bc: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A1BCu;
    SET_GPR_U32(ctx, 31, 0x18A1C4u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A1BCu, 0x18A1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1C4u;
label_18a1c4:
    // 0x18a1c4: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x18a1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x18a1c8: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x18a1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a1cc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a1ccu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a1d0: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x18a1d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x18a1d4: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A1D4u;
    SET_GPR_U32(ctx, 31, 0x18A1DCu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A1D4u, 0x18A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1DCu;
label_18a1dc:
    // 0x18a1dc: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x18a1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x18a1e0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18a1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18a1e4: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A1E4u;
    SET_GPR_U32(ctx, 31, 0x18A1ECu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A1E4u, 0x18A1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1ECu;
label_18a1ec:
    // 0x18a1ec: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18a1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x18a1f0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18a1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18a1f4: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A1F4u;
    SET_GPR_U32(ctx, 31, 0x18A1FCu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A1F4u, 0x18A1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1FCu;
label_18a1fc:
    // 0x18a1fc: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x18a1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x18a200: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18a200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18a204: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A204u;
    SET_GPR_U32(ctx, 31, 0x18A20Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A204u, 0x18A20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A20Cu;
label_18a20c:
    // 0x18a20c: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x18a20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18a210: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18a210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18a214: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A214u;
    SET_GPR_U32(ctx, 31, 0x18A21Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A214u, 0x18A21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A21Cu;
label_18a21c:
    // 0x18a21c: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x18a21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x18a220: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18a220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18a224: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A224u;
    SET_GPR_U32(ctx, 31, 0x18A22Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A224u, 0x18A22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A22Cu;
label_18a22c:
    // 0x18a22c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x18a22cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a230: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x18a230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18a234: 0x3e00008  jr          $ra
    ctx->pc = 0x18A234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A23Cu;
    // 0x18a23c: 0x0  nop
    ctx->pc = 0x18a23cu;
    // NOP
    ctx->pc = 0x18a240u;
}

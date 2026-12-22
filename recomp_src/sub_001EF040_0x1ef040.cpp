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

// Function: sub_001EF040
// Address: 0x1ef040 - 0x1ef250
void sub_001EF040_0x1ef040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF040_0x1ef040");
#endif

    switch (ctx->pc) {
        case 0x1ef040u: goto label_1ef040;
        case 0x1ef044u: goto label_1ef044;
        case 0x1ef048u: goto label_1ef048;
        case 0x1ef04cu: goto label_1ef04c;
        case 0x1ef050u: goto label_1ef050;
        case 0x1ef054u: goto label_1ef054;
        case 0x1ef058u: goto label_1ef058;
        case 0x1ef05cu: goto label_1ef05c;
        case 0x1ef060u: goto label_1ef060;
        case 0x1ef064u: goto label_1ef064;
        case 0x1ef068u: goto label_1ef068;
        case 0x1ef06cu: goto label_1ef06c;
        case 0x1ef070u: goto label_1ef070;
        case 0x1ef074u: goto label_1ef074;
        case 0x1ef078u: goto label_1ef078;
        case 0x1ef07cu: goto label_1ef07c;
        case 0x1ef080u: goto label_1ef080;
        case 0x1ef084u: goto label_1ef084;
        case 0x1ef088u: goto label_1ef088;
        case 0x1ef08cu: goto label_1ef08c;
        case 0x1ef090u: goto label_1ef090;
        case 0x1ef094u: goto label_1ef094;
        case 0x1ef098u: goto label_1ef098;
        case 0x1ef09cu: goto label_1ef09c;
        case 0x1ef0a0u: goto label_1ef0a0;
        case 0x1ef0a4u: goto label_1ef0a4;
        case 0x1ef0a8u: goto label_1ef0a8;
        case 0x1ef0acu: goto label_1ef0ac;
        case 0x1ef0b0u: goto label_1ef0b0;
        case 0x1ef0b4u: goto label_1ef0b4;
        case 0x1ef0b8u: goto label_1ef0b8;
        case 0x1ef0bcu: goto label_1ef0bc;
        case 0x1ef0c0u: goto label_1ef0c0;
        case 0x1ef0c4u: goto label_1ef0c4;
        case 0x1ef0c8u: goto label_1ef0c8;
        case 0x1ef0ccu: goto label_1ef0cc;
        case 0x1ef0d0u: goto label_1ef0d0;
        case 0x1ef0d4u: goto label_1ef0d4;
        case 0x1ef0d8u: goto label_1ef0d8;
        case 0x1ef0dcu: goto label_1ef0dc;
        case 0x1ef0e0u: goto label_1ef0e0;
        case 0x1ef0e4u: goto label_1ef0e4;
        case 0x1ef0e8u: goto label_1ef0e8;
        case 0x1ef0ecu: goto label_1ef0ec;
        case 0x1ef0f0u: goto label_1ef0f0;
        case 0x1ef0f4u: goto label_1ef0f4;
        case 0x1ef0f8u: goto label_1ef0f8;
        case 0x1ef0fcu: goto label_1ef0fc;
        case 0x1ef100u: goto label_1ef100;
        case 0x1ef104u: goto label_1ef104;
        case 0x1ef108u: goto label_1ef108;
        case 0x1ef10cu: goto label_1ef10c;
        case 0x1ef110u: goto label_1ef110;
        case 0x1ef114u: goto label_1ef114;
        case 0x1ef118u: goto label_1ef118;
        case 0x1ef11cu: goto label_1ef11c;
        case 0x1ef120u: goto label_1ef120;
        case 0x1ef124u: goto label_1ef124;
        case 0x1ef128u: goto label_1ef128;
        case 0x1ef12cu: goto label_1ef12c;
        case 0x1ef130u: goto label_1ef130;
        case 0x1ef134u: goto label_1ef134;
        case 0x1ef138u: goto label_1ef138;
        case 0x1ef13cu: goto label_1ef13c;
        case 0x1ef140u: goto label_1ef140;
        case 0x1ef144u: goto label_1ef144;
        case 0x1ef148u: goto label_1ef148;
        case 0x1ef14cu: goto label_1ef14c;
        case 0x1ef150u: goto label_1ef150;
        case 0x1ef154u: goto label_1ef154;
        case 0x1ef158u: goto label_1ef158;
        case 0x1ef15cu: goto label_1ef15c;
        case 0x1ef160u: goto label_1ef160;
        case 0x1ef164u: goto label_1ef164;
        case 0x1ef168u: goto label_1ef168;
        case 0x1ef16cu: goto label_1ef16c;
        case 0x1ef170u: goto label_1ef170;
        case 0x1ef174u: goto label_1ef174;
        case 0x1ef178u: goto label_1ef178;
        case 0x1ef17cu: goto label_1ef17c;
        case 0x1ef180u: goto label_1ef180;
        case 0x1ef184u: goto label_1ef184;
        case 0x1ef188u: goto label_1ef188;
        case 0x1ef18cu: goto label_1ef18c;
        case 0x1ef190u: goto label_1ef190;
        case 0x1ef194u: goto label_1ef194;
        case 0x1ef198u: goto label_1ef198;
        case 0x1ef19cu: goto label_1ef19c;
        case 0x1ef1a0u: goto label_1ef1a0;
        case 0x1ef1a4u: goto label_1ef1a4;
        case 0x1ef1a8u: goto label_1ef1a8;
        case 0x1ef1acu: goto label_1ef1ac;
        case 0x1ef1b0u: goto label_1ef1b0;
        case 0x1ef1b4u: goto label_1ef1b4;
        case 0x1ef1b8u: goto label_1ef1b8;
        case 0x1ef1bcu: goto label_1ef1bc;
        case 0x1ef1c0u: goto label_1ef1c0;
        case 0x1ef1c4u: goto label_1ef1c4;
        case 0x1ef1c8u: goto label_1ef1c8;
        case 0x1ef1ccu: goto label_1ef1cc;
        case 0x1ef1d0u: goto label_1ef1d0;
        case 0x1ef1d4u: goto label_1ef1d4;
        case 0x1ef1d8u: goto label_1ef1d8;
        case 0x1ef1dcu: goto label_1ef1dc;
        case 0x1ef1e0u: goto label_1ef1e0;
        case 0x1ef1e4u: goto label_1ef1e4;
        case 0x1ef1e8u: goto label_1ef1e8;
        case 0x1ef1ecu: goto label_1ef1ec;
        case 0x1ef1f0u: goto label_1ef1f0;
        case 0x1ef1f4u: goto label_1ef1f4;
        case 0x1ef1f8u: goto label_1ef1f8;
        case 0x1ef1fcu: goto label_1ef1fc;
        case 0x1ef200u: goto label_1ef200;
        case 0x1ef204u: goto label_1ef204;
        case 0x1ef208u: goto label_1ef208;
        case 0x1ef20cu: goto label_1ef20c;
        case 0x1ef210u: goto label_1ef210;
        case 0x1ef214u: goto label_1ef214;
        case 0x1ef218u: goto label_1ef218;
        case 0x1ef21cu: goto label_1ef21c;
        case 0x1ef220u: goto label_1ef220;
        case 0x1ef224u: goto label_1ef224;
        case 0x1ef228u: goto label_1ef228;
        case 0x1ef22cu: goto label_1ef22c;
        case 0x1ef230u: goto label_1ef230;
        case 0x1ef234u: goto label_1ef234;
        case 0x1ef238u: goto label_1ef238;
        case 0x1ef23cu: goto label_1ef23c;
        case 0x1ef240u: goto label_1ef240;
        case 0x1ef244u: goto label_1ef244;
        case 0x1ef248u: goto label_1ef248;
        case 0x1ef24cu: goto label_1ef24c;
        default: break;
    }

    ctx->pc = 0x1ef040u;

label_1ef040:
    // 0x1ef040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ef040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1ef044:
    // 0x1ef044: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1ef044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
label_1ef048:
    // 0x1ef048: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ef048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1ef04c:
    // 0x1ef04c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ef04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1ef050:
    // 0x1ef050: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1ef054:
    // 0x1ef054: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ef054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1ef058:
    // 0x1ef058: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1ef058u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
label_1ef05c:
    // 0x1ef05c: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1ef05cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
label_1ef060:
    // 0x1ef060: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1ef060u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
label_1ef064:
    // 0x1ef064: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ef064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1ef068:
    // 0x1ef068: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x1ef068u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_1ef06c:
    // 0x1ef06c: 0xc07bb6c  jal         func_1EEDB0
label_1ef070:
    if (ctx->pc == 0x1EF070u) {
        ctx->pc = 0x1EF074u;
        goto label_1ef074;
    }
    ctx->pc = 0x1EF06Cu;
    SET_GPR_U32(ctx, 31, 0x1EF074u);
    ctx->pc = 0x1EEDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDB0u, 0x1EF06Cu, 0x1EF074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF074u;
label_1ef074:
    // 0x1ef074: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef078:
    // 0x1ef078: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1ef078u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef07c:
    // 0x1ef07c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ef07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1ef080:
    // 0x1ef080: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1ef080u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_1ef084:
    // 0x1ef084: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ef084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
label_1ef088:
    // 0x1ef088: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ef088u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
label_1ef08c:
    // 0x1ef08c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ef08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1ef090:
    // 0x1ef090: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1ef090u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
label_1ef094:
    // 0x1ef094: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ef094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
label_1ef098:
    // 0x1ef098: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ef098u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_1ef09c:
    // 0x1ef09c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ef09cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1ef0a0:
    // 0x1ef0a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ef0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ef0a4:
    // 0x1ef0a4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ef0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ef0a8:
    // 0x1ef0a8: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ef0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1ef0ac:
    // 0x1ef0ac: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x1ef0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
label_1ef0b0:
    // 0x1ef0b0: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1ef0b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ef0b4:
    // 0x1ef0b4: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1ef0b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_1ef0b8:
    // 0x1ef0b8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ef0b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef0bc:
    // 0x1ef0bc: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x1ef0bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_1ef0c0:
    // 0x1ef0c0: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
label_1ef0c4:
    if (ctx->pc == 0x1EF0C4u) {
        ctx->pc = 0x1EF0C8u;
        goto label_1ef0c8;
    }
    ctx->pc = 0x1EF0C0u;
    {
        const bool branch_taken_0x1ef0c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef0c0) {
            ctx->pc = 0x1EF1A4u;
            goto label_1ef1a4;
        }
    }
    ctx->pc = 0x1EF0C8u;
label_1ef0c8:
    // 0x1ef0c8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1ef0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1ef0cc:
    // 0x1ef0cc: 0x244366d0  addiu       $v1, $v0, 0x66D0
    ctx->pc = 0x1ef0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 26320));
label_1ef0d0:
    // 0x1ef0d0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1ef0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1ef0d4:
    // 0x1ef0d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ef0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ef0d8:
    // 0x1ef0d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ef0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ef0dc:
    // 0x1ef0dc: 0x400008  jr          $v0
label_1ef0e0:
    if (ctx->pc == 0x1EF0E0u) {
        ctx->pc = 0x1EF0E4u;
        goto label_1ef0e4;
    }
    ctx->pc = 0x1EF0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF0DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EF0E4u;
label_1ef0e4:
    // 0x1ef0e4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ef0e4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ef0e8:
    // 0x1ef0e8: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ef0e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_1ef0ec:
    // 0x1ef0ec: 0xc07bc94  jal         func_1EF250
label_1ef0f0:
    if (ctx->pc == 0x1EF0F0u) {
        ctx->pc = 0x1EF0F4u;
        goto label_1ef0f4;
    }
    ctx->pc = 0x1EF0ECu;
    SET_GPR_U32(ctx, 31, 0x1EF0F4u);
    ctx->pc = 0x1EF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF250u, 0x1EF0ECu, 0x1EF0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF0F4u;
label_1ef0f4:
    // 0x1ef0f4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1ef0f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef0f8:
    // 0x1ef0f8: 0x1000002d  b           . + 4 + (0x2D << 2)
label_1ef0fc:
    if (ctx->pc == 0x1EF0FCu) {
        ctx->pc = 0x1EF100u;
        goto label_1ef100;
    }
    ctx->pc = 0x1EF0F8u;
    {
        const bool branch_taken_0x1ef0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef0f8) {
            ctx->pc = 0x1EF1B0u;
            goto label_1ef1b0;
        }
    }
    ctx->pc = 0x1EF100u;
label_1ef100:
    // 0x1ef100: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x1ef100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_1ef104:
    // 0x1ef104: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ef104u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef108:
    // 0x1ef108: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ef108u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_1ef10c:
    // 0x1ef10c: 0xc07bcec  jal         func_1EF3B0
label_1ef110:
    if (ctx->pc == 0x1EF110u) {
        ctx->pc = 0x1EF114u;
        goto label_1ef114;
    }
    ctx->pc = 0x1EF10Cu;
    SET_GPR_U32(ctx, 31, 0x1EF114u);
    ctx->pc = 0x1EF3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF3B0u, 0x1EF10Cu, 0x1EF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF114u;
label_1ef114:
    // 0x1ef114: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1ef114u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef118:
    // 0x1ef118: 0x10000025  b           . + 4 + (0x25 << 2)
label_1ef11c:
    if (ctx->pc == 0x1EF11Cu) {
        ctx->pc = 0x1EF120u;
        goto label_1ef120;
    }
    ctx->pc = 0x1EF118u;
    {
        const bool branch_taken_0x1ef118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef118) {
            ctx->pc = 0x1EF1B0u;
            goto label_1ef1b0;
        }
    }
    ctx->pc = 0x1EF120u;
label_1ef120:
    // 0x1ef120: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1ef120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1ef124:
    // 0x1ef124: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ef124u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef128:
    // 0x1ef128: 0x10000021  b           . + 4 + (0x21 << 2)
label_1ef12c:
    if (ctx->pc == 0x1EF12Cu) {
        ctx->pc = 0x1EF130u;
        goto label_1ef130;
    }
    ctx->pc = 0x1EF128u;
    {
        const bool branch_taken_0x1ef128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef128) {
            ctx->pc = 0x1EF1B0u;
            goto label_1ef1b0;
        }
    }
    ctx->pc = 0x1EF130u;
label_1ef130:
    // 0x1ef130: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ef130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ef134:
    // 0x1ef134: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ef134u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef138:
    // 0x1ef138: 0x1000001d  b           . + 4 + (0x1D << 2)
label_1ef13c:
    if (ctx->pc == 0x1EF13Cu) {
        ctx->pc = 0x1EF140u;
        goto label_1ef140;
    }
    ctx->pc = 0x1EF138u;
    {
        const bool branch_taken_0x1ef138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef138) {
            ctx->pc = 0x1EF1B0u;
            goto label_1ef1b0;
        }
    }
    ctx->pc = 0x1EF140u;
label_1ef140:
    // 0x1ef140: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ef140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1ef144:
    // 0x1ef144: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ef144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1ef148:
    // 0x1ef148: 0x944200d8  lhu         $v0, 0xD8($v0)
    ctx->pc = 0x1ef148u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 216)));
label_1ef14c:
    // 0x1ef14c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ef14cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1ef150:
    // 0x1ef150: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1ef150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1ef154:
    // 0x1ef154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ef158:
    // 0x1ef158: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x1ef158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_1ef15c:
    // 0x1ef15c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1ef15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_1ef160:
    // 0x1ef160: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1ef164:
    if (ctx->pc == 0x1EF164u) {
        ctx->pc = 0x1EF168u;
        goto label_1ef168;
    }
    ctx->pc = 0x1EF160u;
    {
        const bool branch_taken_0x1ef160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef160) {
            ctx->pc = 0x1EF178u;
            goto label_1ef178;
        }
    }
    ctx->pc = 0x1EF168u;
label_1ef168:
    // 0x1ef168: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x1ef168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1ef16c:
    // 0x1ef16c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ef16cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef170:
    // 0x1ef170: 0x1000000f  b           . + 4 + (0xF << 2)
label_1ef174:
    if (ctx->pc == 0x1EF174u) {
        ctx->pc = 0x1EF178u;
        goto label_1ef178;
    }
    ctx->pc = 0x1EF170u;
    {
        const bool branch_taken_0x1ef170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef170) {
            ctx->pc = 0x1EF1B0u;
            goto label_1ef1b0;
        }
    }
    ctx->pc = 0x1EF178u;
label_1ef178:
    // 0x1ef178: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1ef178u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ef17c:
    // 0x1ef17c: 0x1000002a  b           . + 4 + (0x2A << 2)
label_1ef180:
    if (ctx->pc == 0x1EF180u) {
        ctx->pc = 0x1EF184u;
        goto label_1ef184;
    }
    ctx->pc = 0x1EF17Cu;
    {
        const bool branch_taken_0x1ef17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef17c) {
            ctx->pc = 0x1EF228u;
            goto label_1ef228;
        }
    }
    ctx->pc = 0x1EF184u;
label_1ef184:
    // 0x1ef184: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x1ef184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1ef188:
    // 0x1ef188: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ef188u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef18c:
    // 0x1ef18c: 0x10000008  b           . + 4 + (0x8 << 2)
label_1ef190:
    if (ctx->pc == 0x1EF190u) {
        ctx->pc = 0x1EF194u;
        goto label_1ef194;
    }
    ctx->pc = 0x1EF18Cu;
    {
        const bool branch_taken_0x1ef18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef18c) {
            ctx->pc = 0x1EF1B0u;
            goto label_1ef1b0;
        }
    }
    ctx->pc = 0x1EF194u;
label_1ef194:
    // 0x1ef194: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x1ef194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_1ef198:
    // 0x1ef198: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ef198u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef19c:
    // 0x1ef19c: 0x10000004  b           . + 4 + (0x4 << 2)
label_1ef1a0:
    if (ctx->pc == 0x1EF1A0u) {
        ctx->pc = 0x1EF1A4u;
        goto label_1ef1a4;
    }
    ctx->pc = 0x1EF19Cu;
    {
        const bool branch_taken_0x1ef19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef19c) {
            ctx->pc = 0x1EF1B0u;
            goto label_1ef1b0;
        }
    }
    ctx->pc = 0x1EF1A4u;
label_1ef1a4:
    // 0x1ef1a4: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1ef1a4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ef1a8:
    // 0x1ef1a8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1ef1ac:
    if (ctx->pc == 0x1EF1ACu) {
        ctx->pc = 0x1EF1B0u;
        goto label_1ef1b0;
    }
    ctx->pc = 0x1EF1A8u;
    {
        const bool branch_taken_0x1ef1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef1a8) {
            ctx->pc = 0x1EF228u;
            goto label_1ef228;
        }
    }
    ctx->pc = 0x1EF1B0u;
label_1ef1b0:
    // 0x1ef1b0: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x1ef1b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_1ef1b4:
    // 0x1ef1b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ef1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef1b8:
    // 0x1ef1b8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ef1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1ef1bc:
    // 0x1ef1bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ef1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ef1c0:
    // 0x1ef1c0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ef1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ef1c4:
    // 0x1ef1c4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ef1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1ef1c8:
    // 0x1ef1c8: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1ef1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1ef1cc:
    // 0x1ef1cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ef1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ef1d0:
    // 0x1ef1d0: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1ef1d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ef1d4:
    // 0x1ef1d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ef1d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ef1d8:
    // 0x1ef1d8: 0x0  nop
    ctx->pc = 0x1ef1d8u;
    // NOP
label_1ef1dc:
    // 0x1ef1dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ef1dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1ef1e0:
    // 0x1ef1e0: 0x0  nop
    ctx->pc = 0x1ef1e0u;
    // NOP
label_1ef1e4:
    // 0x1ef1e4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_1ef1e8:
    if (ctx->pc == 0x1EF1E8u) {
        ctx->pc = 0x1EF1ECu;
        goto label_1ef1ec;
    }
    ctx->pc = 0x1EF1E4u;
    {
        const bool branch_taken_0x1ef1e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ef1e4) {
            ctx->pc = 0x1EF1FCu;
            goto label_1ef1fc;
        }
    }
    ctx->pc = 0x1EF1ECu;
label_1ef1ec:
    // 0x1ef1ec: 0xc077dbc  jal         func_1DF6F0
label_1ef1f0:
    if (ctx->pc == 0x1EF1F0u) {
        ctx->pc = 0x1EF1F4u;
        goto label_1ef1f4;
    }
    ctx->pc = 0x1EF1ECu;
    SET_GPR_U32(ctx, 31, 0x1EF1F4u);
    ctx->pc = 0x1DF6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6F0u, 0x1EF1ECu, 0x1EF1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1F4u;
label_1ef1f4:
    // 0x1ef1f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_1ef1f8:
    if (ctx->pc == 0x1EF1F8u) {
        ctx->pc = 0x1EF1FCu;
        goto label_1ef1fc;
    }
    ctx->pc = 0x1EF1F4u;
    {
        const bool branch_taken_0x1ef1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef1f4) {
            ctx->pc = 0x1EF204u;
            goto label_1ef204;
        }
    }
    ctx->pc = 0x1EF1FCu;
label_1ef1fc:
    // 0x1ef1fc: 0xc077da0  jal         func_1DF680
label_1ef200:
    if (ctx->pc == 0x1EF200u) {
        ctx->pc = 0x1EF204u;
        goto label_1ef204;
    }
    ctx->pc = 0x1EF1FCu;
    SET_GPR_U32(ctx, 31, 0x1EF204u);
    ctx->pc = 0x1DF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF680u, 0x1EF1FCu, 0x1EF204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF204u;
label_1ef204:
    // 0x1ef204: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1ef204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_1ef208:
    // 0x1ef208: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ef208u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ef20c:
    // 0x1ef20c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1ef20cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1ef210:
    // 0x1ef210: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ef210u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ef214:
    // 0x1ef214: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1ef214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1ef218:
    // 0x1ef218: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1ef218u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ef21c:
    // 0x1ef21c: 0xc054bd0  jal         func_152F40
label_1ef220:
    if (ctx->pc == 0x1EF220u) {
        ctx->pc = 0x1EF224u;
        goto label_1ef224;
    }
    ctx->pc = 0x1EF21Cu;
    SET_GPR_U32(ctx, 31, 0x1EF224u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1EF21Cu, 0x1EF224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF224u;
label_1ef224:
    // 0x1ef224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ef228:
    // 0x1ef228: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1ef228u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ef22c:
    // 0x1ef22c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ef22cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ef230:
    // 0x1ef230: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ef230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ef234:
    // 0x1ef234: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1ef238:
    // 0x1ef238: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ef238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1ef23c:
    // 0x1ef23c: 0x3e00008  jr          $ra
label_1ef240:
    if (ctx->pc == 0x1EF240u) {
        ctx->pc = 0x1EF244u;
        goto label_1ef244;
    }
    ctx->pc = 0x1EF23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF244u;
label_1ef244:
    // 0x1ef244: 0x0  nop
    ctx->pc = 0x1ef244u;
    // NOP
label_1ef248:
    // 0x1ef248: 0x0  nop
    ctx->pc = 0x1ef248u;
    // NOP
label_1ef24c:
    // 0x1ef24c: 0x0  nop
    ctx->pc = 0x1ef24cu;
    // NOP
    ctx->pc = 0x1ef250u;
}

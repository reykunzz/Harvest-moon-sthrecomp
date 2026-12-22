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

// Function: sub_001C3010
// Address: 0x1c3010 - 0x1c31f0
void sub_001C3010_0x1c3010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3010_0x1c3010");
#endif

    switch (ctx->pc) {
        case 0x1c30d0u: goto label_1c30d0;
        case 0x1c311cu: goto label_1c311c;
        case 0x1c3168u: goto label_1c3168;
        case 0x1c31b4u: goto label_1c31b4;
        default: break;
    }

    ctx->pc = 0x1c3010u;

    // 0x1c3010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c3010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c3014: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c3014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c3018: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1c3018u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c301c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c301cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3020: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c3020u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3024: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3028: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c3028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c302c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c302cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c3030: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c3030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c3034: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3038: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c3038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c303c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1c303cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c3040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c3040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3044: 0x14620063  bne         $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1C3044u;
    {
        const bool branch_taken_0x1c3044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c3044) {
            ctx->pc = 0x1C31D4u;
            goto label_1c31d4;
        }
    }
    ctx->pc = 0x1C304Cu;
    // 0x1c304c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c304cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3050: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3054: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c3054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c3058: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c3058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c305c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c305cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c3060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3064: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c3064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c3068: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x1c3068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1c306c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1c306cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1c3070: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C3070u;
    {
        const bool branch_taken_0x1c3070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c3070) {
            ctx->pc = 0x1C30A4u;
            goto label_1c30a4;
        }
    }
    ctx->pc = 0x1C3078u;
    // 0x1c3078: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c3078u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c307c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c307cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3080: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c3080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c3084: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c3084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c3088: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c3088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c308c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c308cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3090: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c3090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c3094: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x1c3094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1c3098: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1c3098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c309c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C309Cu;
    {
        const bool branch_taken_0x1c309c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c309c) {
            ctx->pc = 0x1C30D0u;
            goto label_1c30d0;
        }
    }
    ctx->pc = 0x1C30A4u;
label_1c30a4:
    // 0x1c30a4: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x1c30a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1c30a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c30a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c30ac: 0xa0223f10  sb          $v0, 0x3F10($at)
    ctx->pc = 0x1c30acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833F10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x833F10u, _value); } while (0);
    // 0x1c30b0: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x1c30b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x1c30b4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c30b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c30b8: 0xa0223f11  sb          $v0, 0x3F11($at)
    ctx->pc = 0x1c30b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833F11u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x833F11u, _value); } while (0);
    // 0x1c30bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c30bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c30c0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c30c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c30c4: 0xa0223f12  sb          $v0, 0x3F12($at)
    ctx->pc = 0x1c30c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833F12u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x833F12u, _value); } while (0);
    // 0x1c30c8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1C30C8u;
    {
        const bool branch_taken_0x1c30c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c30c8) {
            ctx->pc = 0x1C31CCu;
            goto label_1c31cc;
        }
    }
    ctx->pc = 0x1C30D0u;
label_1c30d0:
    // 0x1c30d0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c30d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c30d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c30d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c30d8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c30d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c30dc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c30dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c30e0: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c30e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c30e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c30e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c30e8: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1c30e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c30ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c30ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c30f0: 0x2841005a  slti        $at, $v0, 0x5A
    ctx->pc = 0x1c30f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x1c30f4: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C30F4u;
    {
        const bool branch_taken_0x1c30f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c30f4) {
            ctx->pc = 0x1C311Cu;
            goto label_1c311c;
        }
    }
    ctx->pc = 0x1C30FCu;
    // 0x1c30fc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1c30fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1c3100: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c3100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c3104: 0xa0223f10  sb          $v0, 0x3F10($at)
    ctx->pc = 0x1c3104u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833F10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x833F10u, _value); } while (0);
    // 0x1c3108: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c3108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c310c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c310cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c3110: 0xa0223f11  sb          $v0, 0x3F11($at)
    ctx->pc = 0x1c3110u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833F11u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x833F11u, _value); } while (0);
    // 0x1c3114: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1C3114u;
    {
        const bool branch_taken_0x1c3114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3114) {
            ctx->pc = 0x1C31CCu;
            goto label_1c31cc;
        }
    }
    ctx->pc = 0x1C311Cu;
label_1c311c:
    // 0x1c311c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c311cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3120: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3124: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c3124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c3128: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c3128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c312c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c312cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c3130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3134: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1c3134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c3138: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c313c: 0x28410096  slti        $at, $v0, 0x96
    ctx->pc = 0x1c313cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x1c3140: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3140u;
    {
        const bool branch_taken_0x1c3140 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3140) {
            ctx->pc = 0x1C3168u;
            goto label_1c3168;
        }
    }
    ctx->pc = 0x1C3148u;
    // 0x1c3148: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x1c3148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1c314c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c314cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c3150: 0xa0223f10  sb          $v0, 0x3F10($at)
    ctx->pc = 0x1c3150u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833F10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x833F10u, _value); } while (0);
    // 0x1c3154: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c3154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c3158: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c3158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c315c: 0xa0223f11  sb          $v0, 0x3F11($at)
    ctx->pc = 0x1c315cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833F11u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x833F11u, _value); } while (0);
    // 0x1c3160: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C3160u;
    {
        const bool branch_taken_0x1c3160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3160) {
            ctx->pc = 0x1C31CCu;
            goto label_1c31cc;
        }
    }
    ctx->pc = 0x1C3168u;
label_1c3168:
    // 0x1c3168: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c3168u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c316c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c316cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3170: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c3170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c3174: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c3174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c3178: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c3178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c317c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c317cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3180: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1c3180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c3184: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3188: 0x284100dc  slti        $at, $v0, 0xDC
    ctx->pc = 0x1c3188u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)220) ? 1 : 0);
    // 0x1c318c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C318Cu;
    {
        const bool branch_taken_0x1c318c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c318c) {
            ctx->pc = 0x1C31B4u;
            goto label_1c31b4;
        }
    }
    ctx->pc = 0x1C3194u;
    // 0x1c3194: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x1c3194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1c3198: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c3198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c319c: 0xa0223f10  sb          $v0, 0x3F10($at)
    ctx->pc = 0x1c319cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833F10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x833F10u, _value); } while (0);
    // 0x1c31a0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c31a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c31a4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c31a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c31a8: 0xa0223f11  sb          $v0, 0x3F11($at)
    ctx->pc = 0x1c31a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833F11u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x833F11u, _value); } while (0);
    // 0x1c31ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C31ACu;
    {
        const bool branch_taken_0x1c31ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c31ac) {
            ctx->pc = 0x1C31CCu;
            goto label_1c31cc;
        }
    }
    ctx->pc = 0x1C31B4u;
label_1c31b4:
    // 0x1c31b4: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x1c31b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1c31b8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c31b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c31bc: 0xa0223f10  sb          $v0, 0x3F10($at)
    ctx->pc = 0x1c31bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833F10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x833F10u, _value); } while (0);
    // 0x1c31c0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c31c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c31c4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c31c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c31c8: 0xa0223f11  sb          $v0, 0x3F11($at)
    ctx->pc = 0x1c31c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833F11u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x833F11u, _value); } while (0);
label_1c31cc:
    // 0x1c31cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c31ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c31d0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c31d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c31d4:
    // 0x1c31d4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1c31d4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c31d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c31d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c31dc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c31dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c31e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C31E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C31E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C31E8u;
    // 0x1c31e8: 0x0  nop
    ctx->pc = 0x1c31e8u;
    // NOP
    // 0x1c31ec: 0x0  nop
    ctx->pc = 0x1c31ecu;
    // NOP
    ctx->pc = 0x1c31f0u;
}

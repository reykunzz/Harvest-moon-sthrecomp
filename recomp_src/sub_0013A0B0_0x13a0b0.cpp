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

// Function: sub_0013A0B0
// Address: 0x13a0b0 - 0x13a2c0
void sub_0013A0B0_0x13a0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A0B0_0x13a0b0");
#endif

    switch (ctx->pc) {
        case 0x13a168u: goto label_13a168;
        case 0x13a170u: goto label_13a170;
        case 0x13a1a0u: goto label_13a1a0;
        case 0x13a1d0u: goto label_13a1d0;
        case 0x13a1d8u: goto label_13a1d8;
        case 0x13a244u: goto label_13a244;
        case 0x13a24cu: goto label_13a24c;
        case 0x13a27cu: goto label_13a27c;
        case 0x13a2acu: goto label_13a2ac;
        default: break;
    }

    ctx->pc = 0x13a0b0u;

    // 0x13a0b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13a0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13a0b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13a0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13a0b8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x13a0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x13a0bc: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x13a0bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x13a0c0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13a0c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a0c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13a0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13a0c8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13a0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13a0cc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13a0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13a0d0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13a0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13a0d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13a0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a0d8: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13a0d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13a0dc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13a0dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13a0e0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13a0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13a0e4: 0x10830071  beq         $a0, $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x13A0E4u;
    {
        const bool branch_taken_0x13a0e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13a0e4) {
            ctx->pc = 0x13A2ACu;
            goto label_13a2ac;
        }
    }
    ctx->pc = 0x13A0ECu;
    // 0x13a0ec: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x13a0ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13a0f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13a0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a0f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13a0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a0f8: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x13A0F8u;
    {
        const bool branch_taken_0x13a0f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13a0f8) {
            ctx->pc = 0x13A1D8u;
            goto label_13a1d8;
        }
    }
    ctx->pc = 0x13A100u;
    // 0x13a100: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a100u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a104: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a108: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a10c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a110: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a114: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13a114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a118: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x13a118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13a11c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x13a11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x13a120: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x13a120u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x13a124: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a128: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13a128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a12c: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x13a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x13a130: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x13A130u;
    {
        const bool branch_taken_0x13a130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13a130) {
            ctx->pc = 0x13A170u;
            goto label_13a170;
        }
    }
    ctx->pc = 0x13A138u;
    // 0x13a138: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a138u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a13c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a140: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a144: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a148: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a14c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a150: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13a150u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a154: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13a154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a158: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x13a158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x13a15c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13a15cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a160: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x13A160u;
    SET_GPR_U32(ctx, 31, 0x13A168u);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x13A160u, 0x13A168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A168u;
label_13a168:
    // 0x13a168: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x13A168u;
    {
        const bool branch_taken_0x13a168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a168) {
            ctx->pc = 0x13A2ACu;
            goto label_13a2ac;
        }
    }
    ctx->pc = 0x13A170u;
label_13a170:
    // 0x13a170: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a170u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a174: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a178: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a17c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a17cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a180: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a188: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13a188u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a18c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13a18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a190: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13a190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13a194: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13a194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a198: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x13A198u;
    SET_GPR_U32(ctx, 31, 0x13A1A0u);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x13A198u, 0x13A1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A1A0u;
label_13a1a0:
    // 0x13a1a0: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a1a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a1a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a1a8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a1ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a1b0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a1b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a1b8: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13a1b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a1bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13a1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a1c0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x13a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x13a1c4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13a1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a1c8: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x13A1C8u;
    SET_GPR_U32(ctx, 31, 0x13A1D0u);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x13A1C8u, 0x13A1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A1D0u;
label_13a1d0:
    // 0x13a1d0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x13A1D0u;
    {
        const bool branch_taken_0x13a1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a1d0) {
            ctx->pc = 0x13A2ACu;
            goto label_13a2ac;
        }
    }
    ctx->pc = 0x13A1D8u;
label_13a1d8:
    // 0x13a1d8: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a1d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a1dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a1e0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a1e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a1e8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a1ec: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13a1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a1f0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13a1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13a1f4: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x13a1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x13a1f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x13a1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13a1fc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x13a1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x13a200: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a204: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13a204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a208: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x13a208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x13a20c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x13A20Cu;
    {
        const bool branch_taken_0x13a20c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13a20c) {
            ctx->pc = 0x13A24Cu;
            goto label_13a24c;
        }
    }
    ctx->pc = 0x13A214u;
    // 0x13a214: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a214u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a218: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a21c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a21cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a220: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a224: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a22c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13a22cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a230: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13a230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a234: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x13a234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x13a238: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13a238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a23c: 0xc048dd4  jal         func_123750
    ctx->pc = 0x13A23Cu;
    SET_GPR_U32(ctx, 31, 0x13A244u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x13A23Cu, 0x13A244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A244u;
label_13a244:
    // 0x13a244: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x13A244u;
    {
        const bool branch_taken_0x13a244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a244) {
            ctx->pc = 0x13A2ACu;
            goto label_13a2ac;
        }
    }
    ctx->pc = 0x13A24Cu;
label_13a24c:
    // 0x13a24c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a24cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a250: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a254: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a258: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a25c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a260: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a264: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13a264u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a268: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13a268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a26c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13a26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13a270: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13a270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a274: 0xc048dd4  jal         func_123750
    ctx->pc = 0x13A274u;
    SET_GPR_U32(ctx, 31, 0x13A27Cu);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x13A274u, 0x13A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A27Cu;
label_13a27c:
    // 0x13a27c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13a27cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a280: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a284: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a288: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a28c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a290: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a294: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13a294u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a298: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13a298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a29c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x13a29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x13a2a0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13a2a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a2a4: 0xc048dd4  jal         func_123750
    ctx->pc = 0x13A2A4u;
    SET_GPR_U32(ctx, 31, 0x13A2ACu);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x13A2A4u, 0x13A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A2ACu;
label_13a2ac:
    // 0x13a2ac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13a2acu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a2b0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x13a2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13a2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x13A2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A2BCu;
    // 0x13a2bc: 0x0  nop
    ctx->pc = 0x13a2bcu;
    // NOP
    ctx->pc = 0x13a2c0u;
}

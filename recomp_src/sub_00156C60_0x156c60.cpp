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

// Function: sub_00156C60
// Address: 0x156c60 - 0x156eb0
void sub_00156C60_0x156c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156C60_0x156c60");
#endif

    switch (ctx->pc) {
        case 0x156cd8u: goto label_156cd8;
        case 0x156d1cu: goto label_156d1c;
        case 0x156d24u: goto label_156d24;
        case 0x156d68u: goto label_156d68;
        case 0x156d70u: goto label_156d70;
        case 0x156db4u: goto label_156db4;
        case 0x156dbcu: goto label_156dbc;
        case 0x156dc8u: goto label_156dc8;
        default: break;
    }

    ctx->pc = 0x156c60u;

    // 0x156c60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x156c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x156c64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x156c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x156c68: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x156c68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x156c6c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x156c6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156c70: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156c70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156c74: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156c74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156c78: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156c7c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156c80: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156c84: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156c88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156c8c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x156c8cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x156c90: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x156c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x156c94: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x156c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x156c98: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x156c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x156c9c: 0x1083007f  beq         $a0, $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x156C9Cu;
    {
        const bool branch_taken_0x156c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x156c9c) {
            ctx->pc = 0x156E9Cu;
            goto label_156e9c;
        }
    }
    ctx->pc = 0x156CA4u;
    // 0x156ca4: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x156ca4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156ca8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156ca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156cac: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156cb0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156cb4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156cb8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156cbc: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156cc0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x156cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156cc4: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x156cc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x156cc8: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x156cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x156ccc: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x156cccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x156cd0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x156CD0u;
    {
        const bool branch_taken_0x156cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156cd0) {
            ctx->pc = 0x156E00u;
            goto label_156e00;
        }
    }
    ctx->pc = 0x156CD8u;
label_156cd8:
    // 0x156cd8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x156cd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156cdc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156ce0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156ce4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156ce8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156cec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156cf0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156cf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156cf8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x156cf8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x156cfc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x156cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x156d00: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x156d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x156d04: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x156d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x156d08: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x156D08u;
    {
        const bool branch_taken_0x156d08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x156d08) {
            ctx->pc = 0x156D24u;
            goto label_156d24;
        }
    }
    ctx->pc = 0x156D10u;
    // 0x156d10: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x156d10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156d14: 0xc055654  jal         func_155950
    ctx->pc = 0x156D14u;
    SET_GPR_U32(ctx, 31, 0x156D1Cu);
    ctx->pc = 0x155950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155950u, 0x156D14u, 0x156D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156D1Cu;
label_156d1c:
    // 0x156d1c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x156D1Cu;
    {
        const bool branch_taken_0x156d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156d1c) {
            ctx->pc = 0x156E00u;
            goto label_156e00;
        }
    }
    ctx->pc = 0x156D24u;
label_156d24:
    // 0x156d24: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x156d24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156d28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156d2c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156d30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156d30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156d34: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156d38: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156d3c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156d40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156d44: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x156d44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x156d48: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x156d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x156d4c: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x156d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x156d50: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x156d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x156d54: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x156D54u;
    {
        const bool branch_taken_0x156d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x156d54) {
            ctx->pc = 0x156D70u;
            goto label_156d70;
        }
    }
    ctx->pc = 0x156D5Cu;
    // 0x156d5c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x156d5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156d60: 0xc0557a4  jal         func_155E90
    ctx->pc = 0x156D60u;
    SET_GPR_U32(ctx, 31, 0x156D68u);
    ctx->pc = 0x155E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155E90u, 0x156D60u, 0x156D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156D68u;
label_156d68:
    // 0x156d68: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x156D68u;
    {
        const bool branch_taken_0x156d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156d68) {
            ctx->pc = 0x156E00u;
            goto label_156e00;
        }
    }
    ctx->pc = 0x156D70u;
label_156d70:
    // 0x156d70: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x156d70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156d74: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156d78: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156d7c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156d80: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156d84: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156d88: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156d8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156d90: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x156d90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x156d94: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x156d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x156d98: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x156d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x156d9c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x156d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x156da0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x156DA0u;
    {
        const bool branch_taken_0x156da0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x156da0) {
            ctx->pc = 0x156DBCu;
            goto label_156dbc;
        }
    }
    ctx->pc = 0x156DA8u;
    // 0x156da8: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x156da8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156dac: 0xc056044  jal         func_158110
    ctx->pc = 0x156DACu;
    SET_GPR_U32(ctx, 31, 0x156DB4u);
    ctx->pc = 0x158110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158110u, 0x156DACu, 0x156DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156DB4u;
label_156db4:
    // 0x156db4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x156DB4u;
    {
        const bool branch_taken_0x156db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156db4) {
            ctx->pc = 0x156E00u;
            goto label_156e00;
        }
    }
    ctx->pc = 0x156DBCu;
label_156dbc:
    // 0x156dbc: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x156dbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156dc0: 0xc055424  jal         func_155090
    ctx->pc = 0x156DC0u;
    SET_GPR_U32(ctx, 31, 0x156DC8u);
    ctx->pc = 0x155090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155090u, 0x156DC0u, 0x156DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156DC8u;
label_156dc8:
    // 0x156dc8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x156dc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156dcc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156dccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156dd0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156dd4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156dd8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156ddc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156de0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156de4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156de8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x156de8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x156dec: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x156decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x156df0: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x156df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x156df4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x156df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x156df8: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x156DF8u;
    {
        const bool branch_taken_0x156df8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x156df8) {
            ctx->pc = 0x156E38u;
            goto label_156e38;
        }
    }
    ctx->pc = 0x156E00u;
label_156e00:
    // 0x156e00: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x156e00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156e04: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156e04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156e08: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156e08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156e0c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156e10: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156e10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156e14: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156e18: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156e1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156e20: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x156e20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x156e24: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x156e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x156e28: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x156e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x156e2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x156e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156e30: 0x1483ffa9  bne         $a0, $v1, . + 4 + (-0x57 << 2)
    ctx->pc = 0x156E30u;
    {
        const bool branch_taken_0x156e30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x156e30) {
            ctx->pc = 0x156CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156cd8;
        }
    }
    ctx->pc = 0x156E38u;
label_156e38:
    // 0x156e38: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x156e38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156e3c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156e3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156e40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156e44: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156e48: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156e48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156e4c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156e50: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156e54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156e58: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x156e58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x156e5c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x156e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x156e60: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x156e60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x156e64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x156e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156e68: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x156E68u;
    {
        const bool branch_taken_0x156e68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x156e68) {
            ctx->pc = 0x156E9Cu;
            goto label_156e9c;
        }
    }
    ctx->pc = 0x156E70u;
    // 0x156e70: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x156e70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156e74: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156e74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156e78: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156e7c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156e80: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156e80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156e84: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156e88: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156e8c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x156e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156e90: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x156e90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x156e94: 0x3063ffdf  andi        $v1, $v1, 0xFFDF
    ctx->pc = 0x156e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65503);
    // 0x156e98: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x156e98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_156e9c:
    // 0x156e9c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x156e9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156ea0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x156ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x156ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x156EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156EACu;
    // 0x156eac: 0x0  nop
    ctx->pc = 0x156eacu;
    // NOP
    ctx->pc = 0x156eb0u;
}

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

// Function: sub_001D0D00
// Address: 0x1d0d00 - 0x1d0ed0
void sub_001D0D00_0x1d0d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0D00_0x1d0d00");
#endif

    switch (ctx->pc) {
        case 0x1d0d00u: goto label_1d0d00;
        case 0x1d0d04u: goto label_1d0d04;
        case 0x1d0d08u: goto label_1d0d08;
        case 0x1d0d0cu: goto label_1d0d0c;
        case 0x1d0d10u: goto label_1d0d10;
        case 0x1d0d14u: goto label_1d0d14;
        case 0x1d0d18u: goto label_1d0d18;
        case 0x1d0d1cu: goto label_1d0d1c;
        case 0x1d0d20u: goto label_1d0d20;
        case 0x1d0d24u: goto label_1d0d24;
        case 0x1d0d28u: goto label_1d0d28;
        case 0x1d0d2cu: goto label_1d0d2c;
        case 0x1d0d30u: goto label_1d0d30;
        case 0x1d0d34u: goto label_1d0d34;
        case 0x1d0d38u: goto label_1d0d38;
        case 0x1d0d3cu: goto label_1d0d3c;
        case 0x1d0d40u: goto label_1d0d40;
        case 0x1d0d44u: goto label_1d0d44;
        case 0x1d0d48u: goto label_1d0d48;
        case 0x1d0d4cu: goto label_1d0d4c;
        case 0x1d0d50u: goto label_1d0d50;
        case 0x1d0d54u: goto label_1d0d54;
        case 0x1d0d58u: goto label_1d0d58;
        case 0x1d0d5cu: goto label_1d0d5c;
        case 0x1d0d60u: goto label_1d0d60;
        case 0x1d0d64u: goto label_1d0d64;
        case 0x1d0d68u: goto label_1d0d68;
        case 0x1d0d6cu: goto label_1d0d6c;
        case 0x1d0d70u: goto label_1d0d70;
        case 0x1d0d74u: goto label_1d0d74;
        case 0x1d0d78u: goto label_1d0d78;
        case 0x1d0d7cu: goto label_1d0d7c;
        case 0x1d0d80u: goto label_1d0d80;
        case 0x1d0d84u: goto label_1d0d84;
        case 0x1d0d88u: goto label_1d0d88;
        case 0x1d0d8cu: goto label_1d0d8c;
        case 0x1d0d90u: goto label_1d0d90;
        case 0x1d0d94u: goto label_1d0d94;
        case 0x1d0d98u: goto label_1d0d98;
        case 0x1d0d9cu: goto label_1d0d9c;
        case 0x1d0da0u: goto label_1d0da0;
        case 0x1d0da4u: goto label_1d0da4;
        case 0x1d0da8u: goto label_1d0da8;
        case 0x1d0dacu: goto label_1d0dac;
        case 0x1d0db0u: goto label_1d0db0;
        case 0x1d0db4u: goto label_1d0db4;
        case 0x1d0db8u: goto label_1d0db8;
        case 0x1d0dbcu: goto label_1d0dbc;
        case 0x1d0dc0u: goto label_1d0dc0;
        case 0x1d0dc4u: goto label_1d0dc4;
        case 0x1d0dc8u: goto label_1d0dc8;
        case 0x1d0dccu: goto label_1d0dcc;
        case 0x1d0dd0u: goto label_1d0dd0;
        case 0x1d0dd4u: goto label_1d0dd4;
        case 0x1d0dd8u: goto label_1d0dd8;
        case 0x1d0ddcu: goto label_1d0ddc;
        case 0x1d0de0u: goto label_1d0de0;
        case 0x1d0de4u: goto label_1d0de4;
        case 0x1d0de8u: goto label_1d0de8;
        case 0x1d0decu: goto label_1d0dec;
        case 0x1d0df0u: goto label_1d0df0;
        case 0x1d0df4u: goto label_1d0df4;
        case 0x1d0df8u: goto label_1d0df8;
        case 0x1d0dfcu: goto label_1d0dfc;
        case 0x1d0e00u: goto label_1d0e00;
        case 0x1d0e04u: goto label_1d0e04;
        case 0x1d0e08u: goto label_1d0e08;
        case 0x1d0e0cu: goto label_1d0e0c;
        case 0x1d0e10u: goto label_1d0e10;
        case 0x1d0e14u: goto label_1d0e14;
        case 0x1d0e18u: goto label_1d0e18;
        case 0x1d0e1cu: goto label_1d0e1c;
        case 0x1d0e20u: goto label_1d0e20;
        case 0x1d0e24u: goto label_1d0e24;
        case 0x1d0e28u: goto label_1d0e28;
        case 0x1d0e2cu: goto label_1d0e2c;
        case 0x1d0e30u: goto label_1d0e30;
        case 0x1d0e34u: goto label_1d0e34;
        case 0x1d0e38u: goto label_1d0e38;
        case 0x1d0e3cu: goto label_1d0e3c;
        case 0x1d0e40u: goto label_1d0e40;
        case 0x1d0e44u: goto label_1d0e44;
        case 0x1d0e48u: goto label_1d0e48;
        case 0x1d0e4cu: goto label_1d0e4c;
        case 0x1d0e50u: goto label_1d0e50;
        case 0x1d0e54u: goto label_1d0e54;
        case 0x1d0e58u: goto label_1d0e58;
        case 0x1d0e5cu: goto label_1d0e5c;
        case 0x1d0e60u: goto label_1d0e60;
        case 0x1d0e64u: goto label_1d0e64;
        case 0x1d0e68u: goto label_1d0e68;
        case 0x1d0e6cu: goto label_1d0e6c;
        case 0x1d0e70u: goto label_1d0e70;
        case 0x1d0e74u: goto label_1d0e74;
        case 0x1d0e78u: goto label_1d0e78;
        case 0x1d0e7cu: goto label_1d0e7c;
        case 0x1d0e80u: goto label_1d0e80;
        case 0x1d0e84u: goto label_1d0e84;
        case 0x1d0e88u: goto label_1d0e88;
        case 0x1d0e8cu: goto label_1d0e8c;
        case 0x1d0e90u: goto label_1d0e90;
        case 0x1d0e94u: goto label_1d0e94;
        case 0x1d0e98u: goto label_1d0e98;
        case 0x1d0e9cu: goto label_1d0e9c;
        case 0x1d0ea0u: goto label_1d0ea0;
        case 0x1d0ea4u: goto label_1d0ea4;
        case 0x1d0ea8u: goto label_1d0ea8;
        case 0x1d0eacu: goto label_1d0eac;
        case 0x1d0eb0u: goto label_1d0eb0;
        case 0x1d0eb4u: goto label_1d0eb4;
        case 0x1d0eb8u: goto label_1d0eb8;
        case 0x1d0ebcu: goto label_1d0ebc;
        case 0x1d0ec0u: goto label_1d0ec0;
        case 0x1d0ec4u: goto label_1d0ec4;
        case 0x1d0ec8u: goto label_1d0ec8;
        case 0x1d0eccu: goto label_1d0ecc;
        default: break;
    }

    ctx->pc = 0x1d0d00u;

label_1d0d00:
    // 0x1d0d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d0d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1d0d04:
    // 0x1d0d04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d0d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1d0d08:
    // 0x1d0d08: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d0d0c:
    // 0x1d0d0c: 0x8042017c  lb          $v0, 0x17C($v0)
    ctx->pc = 0x1d0d0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 380)));
label_1d0d10:
    // 0x1d0d10: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d0d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
label_1d0d14:
    // 0x1d0d14: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d0d14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
label_1d0d18:
    // 0x1d0d18: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1d0d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1d0d1c:
    // 0x1d0d1c: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
label_1d0d20:
    if (ctx->pc == 0x1D0D20u) {
        ctx->pc = 0x1D0D24u;
        goto label_1d0d24;
    }
    ctx->pc = 0x1D0D1Cu;
    {
        const bool branch_taken_0x1d0d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d0d1c) {
            ctx->pc = 0x1D0D84u;
            goto label_1d0d84;
        }
    }
    ctx->pc = 0x1D0D24u;
label_1d0d24:
    // 0x1d0d24: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0d24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0d28:
    // 0x1d0d28: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d0d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1d0d2c:
    // 0x1d0d2c: 0xc04b85c  jal         func_12E170
label_1d0d30:
    if (ctx->pc == 0x1D0D30u) {
        ctx->pc = 0x1D0D34u;
        goto label_1d0d34;
    }
    ctx->pc = 0x1D0D2Cu;
    SET_GPR_U32(ctx, 31, 0x1D0D34u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1D0D2Cu, 0x1D0D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D34u;
label_1d0d34:
    // 0x1d0d34: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
label_1d0d38:
    if (ctx->pc == 0x1D0D38u) {
        ctx->pc = 0x1D0D3Cu;
        goto label_1d0d3c;
    }
    ctx->pc = 0x1D0D34u;
    {
        const bool branch_taken_0x1d0d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0d34) {
            ctx->pc = 0x1D0EC0u;
            goto label_1d0ec0;
        }
    }
    ctx->pc = 0x1D0D3Cu;
label_1d0d3c:
    // 0x1d0d3c: 0x9382896c  lbu         $v0, -0x7694($gp)
    ctx->pc = 0x1d0d3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936940)));
label_1d0d40:
    // 0x1d0d40: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1d0d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_1d0d44:
    // 0x1d0d44: 0xa382896c  sb          $v0, -0x7694($gp)
    ctx->pc = 0x1d0d44u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936940), (uint8_t)GPR_U32(ctx, 2));
label_1d0d48:
    // 0x1d0d48: 0x24040089  addiu       $a0, $zero, 0x89
    ctx->pc = 0x1d0d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
label_1d0d4c:
    // 0x1d0d4c: 0xc0525d8  jal         func_149760
label_1d0d50:
    if (ctx->pc == 0x1D0D50u) {
        ctx->pc = 0x1D0D54u;
        goto label_1d0d54;
    }
    ctx->pc = 0x1D0D4Cu;
    SET_GPR_U32(ctx, 31, 0x1D0D54u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1D0D4Cu, 0x1D0D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D54u;
label_1d0d54:
    // 0x1d0d54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d0d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0d58:
    // 0x1d0d58: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d0d5c:
    // 0x1d0d5c: 0xa04301aa  sb          $v1, 0x1AA($v0)
    ctx->pc = 0x1d0d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 426), (uint8_t)GPR_U32(ctx, 3));
label_1d0d60:
    // 0x1d0d60: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1d0d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1d0d64:
    // 0x1d0d64: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d0d68:
    // 0x1d0d68: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d0d68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_1d0d6c:
    // 0x1d0d6c: 0xc077d00  jal         func_1DF400
label_1d0d70:
    if (ctx->pc == 0x1D0D70u) {
        ctx->pc = 0x1D0D74u;
        goto label_1d0d74;
    }
    ctx->pc = 0x1D0D6Cu;
    SET_GPR_U32(ctx, 31, 0x1D0D74u);
    ctx->pc = 0x1DF400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF400u, 0x1D0D6Cu, 0x1D0D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D74u;
label_1d0d74:
    // 0x1d0d74: 0xc0869e0  jal         func_21A780
label_1d0d78:
    if (ctx->pc == 0x1D0D78u) {
        ctx->pc = 0x1D0D7Cu;
        goto label_1d0d7c;
    }
    ctx->pc = 0x1D0D74u;
    SET_GPR_U32(ctx, 31, 0x1D0D7Cu);
    ctx->pc = 0x21A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A780u, 0x1D0D74u, 0x1D0D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D7Cu;
label_1d0d7c:
    // 0x1d0d7c: 0x10000050  b           . + 4 + (0x50 << 2)
label_1d0d80:
    if (ctx->pc == 0x1D0D80u) {
        ctx->pc = 0x1D0D84u;
        goto label_1d0d84;
    }
    ctx->pc = 0x1D0D7Cu;
    {
        const bool branch_taken_0x1d0d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0d7c) {
            ctx->pc = 0x1D0EC0u;
            goto label_1d0ec0;
        }
    }
    ctx->pc = 0x1D0D84u;
label_1d0d84:
    // 0x1d0d84: 0xc077d78  jal         func_1DF5E0
label_1d0d88:
    if (ctx->pc == 0x1D0D88u) {
        ctx->pc = 0x1D0D8Cu;
        goto label_1d0d8c;
    }
    ctx->pc = 0x1D0D84u;
    SET_GPR_U32(ctx, 31, 0x1D0D8Cu);
    ctx->pc = 0x1DF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5E0u, 0x1D0D84u, 0x1D0D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D8Cu;
label_1d0d8c:
    // 0x1d0d8c: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
label_1d0d90:
    if (ctx->pc == 0x1D0D90u) {
        ctx->pc = 0x1D0D94u;
        goto label_1d0d94;
    }
    ctx->pc = 0x1D0D8Cu;
    {
        const bool branch_taken_0x1d0d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0d8c) {
            ctx->pc = 0x1D0EC0u;
            goto label_1d0ec0;
        }
    }
    ctx->pc = 0x1D0D94u;
label_1d0d94:
    // 0x1d0d94: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d0d98:
    // 0x1d0d98: 0x8063017c  lb          $v1, 0x17C($v1)
    ctx->pc = 0x1d0d98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 380)));
label_1d0d9c:
    // 0x1d0d9c: 0x32e3c  dsll32      $a1, $v1, 24
    ctx->pc = 0x1d0d9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 24));
label_1d0da0:
    // 0x1d0da0: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1d0da0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
label_1d0da4:
    // 0x1d0da4: 0x2ca10008  sltiu       $at, $a1, 0x8
    ctx->pc = 0x1d0da4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_1d0da8:
    // 0x1d0da8: 0x10200045  beqz        $at, . + 4 + (0x45 << 2)
label_1d0dac:
    if (ctx->pc == 0x1D0DACu) {
        ctx->pc = 0x1D0DB0u;
        goto label_1d0db0;
    }
    ctx->pc = 0x1D0DA8u;
    {
        const bool branch_taken_0x1d0da8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0da8) {
            ctx->pc = 0x1D0EC0u;
            goto label_1d0ec0;
        }
    }
    ctx->pc = 0x1D0DB0u;
label_1d0db0:
    // 0x1d0db0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1d0db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1d0db4:
    // 0x1d0db4: 0x24646440  addiu       $a0, $v1, 0x6440
    ctx->pc = 0x1d0db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25664));
label_1d0db8:
    // 0x1d0db8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1d0db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1d0dbc:
    // 0x1d0dbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d0dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1d0dc0:
    // 0x1d0dc0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d0dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1d0dc4:
    // 0x1d0dc4: 0x600008  jr          $v1
label_1d0dc8:
    if (ctx->pc == 0x1D0DC8u) {
        ctx->pc = 0x1D0DCCu;
        goto label_1d0dcc;
    }
    ctx->pc = 0x1D0DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0DC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D0DCCu;
label_1d0dcc:
    // 0x1d0dcc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0dccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0dd0:
    // 0x1d0dd0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1d0dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1d0dd4:
    // 0x1d0dd4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1d0dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1d0dd8:
    // 0x1d0dd8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1d0dd8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0ddc:
    // 0x1d0ddc: 0xc054bd0  jal         func_152F40
label_1d0de0:
    if (ctx->pc == 0x1D0DE0u) {
        ctx->pc = 0x1D0DE4u;
        goto label_1d0de4;
    }
    ctx->pc = 0x1D0DDCu;
    SET_GPR_U32(ctx, 31, 0x1D0DE4u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1D0DDCu, 0x1D0DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0DE4u;
label_1d0de4:
    // 0x1d0de4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0de4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0de8:
    // 0x1d0de8: 0xc04f504  jal         func_13D410
label_1d0dec:
    if (ctx->pc == 0x1D0DECu) {
        ctx->pc = 0x1D0DF0u;
        goto label_1d0df0;
    }
    ctx->pc = 0x1D0DE8u;
    SET_GPR_U32(ctx, 31, 0x1D0DF0u);
    ctx->pc = 0x13D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D410u, 0x1D0DE8u, 0x1D0DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0DF0u;
label_1d0df0:
    // 0x1d0df0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0df0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0df4:
    // 0x1d0df4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1d0df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1d0df8:
    // 0x1d0df8: 0xc04e648  jal         func_139920
label_1d0dfc:
    if (ctx->pc == 0x1D0DFCu) {
        ctx->pc = 0x1D0E00u;
        goto label_1d0e00;
    }
    ctx->pc = 0x1D0DF8u;
    SET_GPR_U32(ctx, 31, 0x1D0E00u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D0DF8u, 0x1D0E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E00u;
label_1d0e00:
    // 0x1d0e00: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1d0e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1d0e04:
    // 0x1d0e04: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d0e08:
    // 0x1d0e08: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d0e08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1d0e0c:
    // 0x1d0e0c: 0x1000002c  b           . + 4 + (0x2C << 2)
label_1d0e10:
    if (ctx->pc == 0x1D0E10u) {
        ctx->pc = 0x1D0E14u;
        goto label_1d0e14;
    }
    ctx->pc = 0x1D0E0Cu;
    {
        const bool branch_taken_0x1d0e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0e0c) {
            ctx->pc = 0x1D0EC0u;
            goto label_1d0ec0;
        }
    }
    ctx->pc = 0x1D0E14u;
label_1d0e14:
    // 0x1d0e14: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1d0e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d0e18:
    // 0x1d0e18: 0xc05e2e4  jal         func_178B90
label_1d0e1c:
    if (ctx->pc == 0x1D0E1Cu) {
        ctx->pc = 0x1D0E20u;
        goto label_1d0e20;
    }
    ctx->pc = 0x1D0E18u;
    SET_GPR_U32(ctx, 31, 0x1D0E20u);
    ctx->pc = 0x178B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178B90u, 0x1D0E18u, 0x1D0E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E20u;
label_1d0e20:
    // 0x1d0e20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0e20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0e24:
    // 0x1d0e24: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1d0e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1d0e28:
    // 0x1d0e28: 0xc04e648  jal         func_139920
label_1d0e2c:
    if (ctx->pc == 0x1D0E2Cu) {
        ctx->pc = 0x1D0E30u;
        goto label_1d0e30;
    }
    ctx->pc = 0x1D0E28u;
    SET_GPR_U32(ctx, 31, 0x1D0E30u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D0E28u, 0x1D0E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E30u;
label_1d0e30:
    // 0x1d0e30: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x1d0e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_1d0e34:
    // 0x1d0e34: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d0e38:
    // 0x1d0e38: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d0e38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1d0e3c:
    // 0x1d0e3c: 0x10000020  b           . + 4 + (0x20 << 2)
label_1d0e40:
    if (ctx->pc == 0x1D0E40u) {
        ctx->pc = 0x1D0E44u;
        goto label_1d0e44;
    }
    ctx->pc = 0x1D0E3Cu;
    {
        const bool branch_taken_0x1d0e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0e3c) {
            ctx->pc = 0x1D0EC0u;
            goto label_1d0ec0;
        }
    }
    ctx->pc = 0x1D0E44u;
label_1d0e44:
    // 0x1d0e44: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1d0e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1d0e48:
    // 0x1d0e48: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d0e4c:
    // 0x1d0e4c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d0e4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1d0e50:
    // 0x1d0e50: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1d0e54:
    if (ctx->pc == 0x1D0E54u) {
        ctx->pc = 0x1D0E58u;
        goto label_1d0e58;
    }
    ctx->pc = 0x1D0E50u;
    {
        const bool branch_taken_0x1d0e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0e50) {
            ctx->pc = 0x1D0EC0u;
            goto label_1d0ec0;
        }
    }
    ctx->pc = 0x1D0E58u;
label_1d0e58:
    // 0x1d0e58: 0x9382896c  lbu         $v0, -0x7694($gp)
    ctx->pc = 0x1d0e58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936940)));
label_1d0e5c:
    // 0x1d0e5c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d0e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_1d0e60:
    // 0x1d0e60: 0xa382896c  sb          $v0, -0x7694($gp)
    ctx->pc = 0x1d0e60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936940), (uint8_t)GPR_U32(ctx, 2));
label_1d0e64:
    // 0x1d0e64: 0xc074590  jal         func_1D1640
label_1d0e68:
    if (ctx->pc == 0x1D0E68u) {
        ctx->pc = 0x1D0E6Cu;
        goto label_1d0e6c;
    }
    ctx->pc = 0x1D0E64u;
    SET_GPR_U32(ctx, 31, 0x1D0E6Cu);
    ctx->pc = 0x1D1640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1640u, 0x1D0E64u, 0x1D0E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E6Cu;
label_1d0e6c:
    // 0x1d0e6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0e6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0e70:
    // 0x1d0e70: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d0e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d0e74:
    // 0x1d0e74: 0xc04e648  jal         func_139920
label_1d0e78:
    if (ctx->pc == 0x1D0E78u) {
        ctx->pc = 0x1D0E7Cu;
        goto label_1d0e7c;
    }
    ctx->pc = 0x1D0E74u;
    SET_GPR_U32(ctx, 31, 0x1D0E7Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D0E74u, 0x1D0E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E7Cu;
label_1d0e7c:
    // 0x1d0e7c: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1d0e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1d0e80:
    // 0x1d0e80: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d0e84:
    // 0x1d0e84: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d0e84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1d0e88:
    // 0x1d0e88: 0x1000000d  b           . + 4 + (0xD << 2)
label_1d0e8c:
    if (ctx->pc == 0x1D0E8Cu) {
        ctx->pc = 0x1D0E90u;
        goto label_1d0e90;
    }
    ctx->pc = 0x1D0E88u;
    {
        const bool branch_taken_0x1d0e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0e88) {
            ctx->pc = 0x1D0EC0u;
            goto label_1d0ec0;
        }
    }
    ctx->pc = 0x1D0E90u;
label_1d0e90:
    // 0x1d0e90: 0x9382896c  lbu         $v0, -0x7694($gp)
    ctx->pc = 0x1d0e90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936940)));
label_1d0e94:
    // 0x1d0e94: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1d0e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_1d0e98:
    // 0x1d0e98: 0xa382896c  sb          $v0, -0x7694($gp)
    ctx->pc = 0x1d0e98u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936940), (uint8_t)GPR_U32(ctx, 2));
label_1d0e9c:
    // 0x1d0e9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0e9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d0ea0:
    // 0x1d0ea0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d0ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d0ea4:
    // 0x1d0ea4: 0xc04e648  jal         func_139920
label_1d0ea8:
    if (ctx->pc == 0x1D0EA8u) {
        ctx->pc = 0x1D0EACu;
        goto label_1d0eac;
    }
    ctx->pc = 0x1D0EA4u;
    SET_GPR_U32(ctx, 31, 0x1D0EACu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D0EA4u, 0x1D0EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0EACu;
label_1d0eac:
    // 0x1d0eac: 0xc074590  jal         func_1D1640
label_1d0eb0:
    if (ctx->pc == 0x1D0EB0u) {
        ctx->pc = 0x1D0EB4u;
        goto label_1d0eb4;
    }
    ctx->pc = 0x1D0EACu;
    SET_GPR_U32(ctx, 31, 0x1D0EB4u);
    ctx->pc = 0x1D1640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1640u, 0x1D0EACu, 0x1D0EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0EB4u;
label_1d0eb4:
    // 0x1d0eb4: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1d0eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1d0eb8:
    // 0x1d0eb8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d0ebc:
    // 0x1d0ebc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d0ebcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1d0ec0:
    // 0x1d0ec0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d0ec0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1d0ec4:
    // 0x1d0ec4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d0ec4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1d0ec8:
    // 0x1d0ec8: 0x3e00008  jr          $ra
label_1d0ecc:
    if (ctx->pc == 0x1D0ECCu) {
        ctx->pc = 0x1D0ED0u;
        goto label_fallthrough_0x1d0ec8;
    }
    ctx->pc = 0x1D0EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1d0ec8:
    ctx->pc = 0x1D0ED0u;
}

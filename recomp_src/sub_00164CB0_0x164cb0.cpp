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

// Function: sub_00164CB0
// Address: 0x164cb0 - 0x164e10
void sub_00164CB0_0x164cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164CB0_0x164cb0");
#endif

    switch (ctx->pc) {
        case 0x164cb0u: goto label_164cb0;
        case 0x164cb4u: goto label_164cb4;
        case 0x164cb8u: goto label_164cb8;
        case 0x164cbcu: goto label_164cbc;
        case 0x164cc0u: goto label_164cc0;
        case 0x164cc4u: goto label_164cc4;
        case 0x164cc8u: goto label_164cc8;
        case 0x164cccu: goto label_164ccc;
        case 0x164cd0u: goto label_164cd0;
        case 0x164cd4u: goto label_164cd4;
        case 0x164cd8u: goto label_164cd8;
        case 0x164cdcu: goto label_164cdc;
        case 0x164ce0u: goto label_164ce0;
        case 0x164ce4u: goto label_164ce4;
        case 0x164ce8u: goto label_164ce8;
        case 0x164cecu: goto label_164cec;
        case 0x164cf0u: goto label_164cf0;
        case 0x164cf4u: goto label_164cf4;
        case 0x164cf8u: goto label_164cf8;
        case 0x164cfcu: goto label_164cfc;
        case 0x164d00u: goto label_164d00;
        case 0x164d04u: goto label_164d04;
        case 0x164d08u: goto label_164d08;
        case 0x164d0cu: goto label_164d0c;
        case 0x164d10u: goto label_164d10;
        case 0x164d14u: goto label_164d14;
        case 0x164d18u: goto label_164d18;
        case 0x164d1cu: goto label_164d1c;
        case 0x164d20u: goto label_164d20;
        case 0x164d24u: goto label_164d24;
        case 0x164d28u: goto label_164d28;
        case 0x164d2cu: goto label_164d2c;
        case 0x164d30u: goto label_164d30;
        case 0x164d34u: goto label_164d34;
        case 0x164d38u: goto label_164d38;
        case 0x164d3cu: goto label_164d3c;
        case 0x164d40u: goto label_164d40;
        case 0x164d44u: goto label_164d44;
        case 0x164d48u: goto label_164d48;
        case 0x164d4cu: goto label_164d4c;
        case 0x164d50u: goto label_164d50;
        case 0x164d54u: goto label_164d54;
        case 0x164d58u: goto label_164d58;
        case 0x164d5cu: goto label_164d5c;
        case 0x164d60u: goto label_164d60;
        case 0x164d64u: goto label_164d64;
        case 0x164d68u: goto label_164d68;
        case 0x164d6cu: goto label_164d6c;
        case 0x164d70u: goto label_164d70;
        case 0x164d74u: goto label_164d74;
        case 0x164d78u: goto label_164d78;
        case 0x164d7cu: goto label_164d7c;
        case 0x164d80u: goto label_164d80;
        case 0x164d84u: goto label_164d84;
        case 0x164d88u: goto label_164d88;
        case 0x164d8cu: goto label_164d8c;
        case 0x164d90u: goto label_164d90;
        case 0x164d94u: goto label_164d94;
        case 0x164d98u: goto label_164d98;
        case 0x164d9cu: goto label_164d9c;
        case 0x164da0u: goto label_164da0;
        case 0x164da4u: goto label_164da4;
        case 0x164da8u: goto label_164da8;
        case 0x164dacu: goto label_164dac;
        case 0x164db0u: goto label_164db0;
        case 0x164db4u: goto label_164db4;
        case 0x164db8u: goto label_164db8;
        case 0x164dbcu: goto label_164dbc;
        case 0x164dc0u: goto label_164dc0;
        case 0x164dc4u: goto label_164dc4;
        case 0x164dc8u: goto label_164dc8;
        case 0x164dccu: goto label_164dcc;
        case 0x164dd0u: goto label_164dd0;
        case 0x164dd4u: goto label_164dd4;
        case 0x164dd8u: goto label_164dd8;
        case 0x164ddcu: goto label_164ddc;
        case 0x164de0u: goto label_164de0;
        case 0x164de4u: goto label_164de4;
        case 0x164de8u: goto label_164de8;
        case 0x164decu: goto label_164dec;
        case 0x164df0u: goto label_164df0;
        case 0x164df4u: goto label_164df4;
        case 0x164df8u: goto label_164df8;
        case 0x164dfcu: goto label_164dfc;
        case 0x164e00u: goto label_164e00;
        case 0x164e04u: goto label_164e04;
        case 0x164e08u: goto label_164e08;
        case 0x164e0cu: goto label_164e0c;
        default: break;
    }

    ctx->pc = 0x164cb0u;

label_164cb0:
    // 0x164cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x164cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_164cb4:
    // 0x164cb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x164cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_164cb8:
    // 0x164cb8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x164cb8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_164cbc:
    // 0x164cbc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_164cc0:
    // 0x164cc0: 0x9023a2f6  lbu         $v1, -0x5D0A($at)
    ctx->pc = 0x164cc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943478)));
label_164cc4:
    // 0x164cc4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x164cc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_164cc8:
    // 0x164cc8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x164cc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_164ccc:
    // 0x164ccc: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x164cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_164cd0:
    // 0x164cd0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x164cd0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_164cd4:
    // 0x164cd4: 0x0  nop
    ctx->pc = 0x164cd4u;
    // NOP
label_164cd8:
    // 0x164cd8: 0x0  nop
    ctx->pc = 0x164cd8u;
    // NOP
label_164cdc:
    // 0x164cdc: 0x2810  mfhi        $a1
    ctx->pc = 0x164cdcu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_164ce0:
    // 0x164ce0: 0x2ca1000f  sltiu       $at, $a1, 0xF
    ctx->pc = 0x164ce0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_164ce4:
    // 0x164ce4: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
label_164ce8:
    if (ctx->pc == 0x164CE8u) {
        ctx->pc = 0x164CECu;
        goto label_164cec;
    }
    ctx->pc = 0x164CE4u;
    {
        const bool branch_taken_0x164ce4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x164ce4) {
            ctx->pc = 0x164DF4u;
            goto label_164df4;
        }
    }
    ctx->pc = 0x164CECu;
label_164cec:
    // 0x164cec: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x164cecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_164cf0:
    // 0x164cf0: 0x246452c0  addiu       $a0, $v1, 0x52C0
    ctx->pc = 0x164cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 21184));
label_164cf4:
    // 0x164cf4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x164cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_164cf8:
    // 0x164cf8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x164cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_164cfc:
    // 0x164cfc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x164cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_164d00:
    // 0x164d00: 0x600008  jr          $v1
label_164d04:
    if (ctx->pc == 0x164D04u) {
        ctx->pc = 0x164D08u;
        goto label_164d08;
    }
    ctx->pc = 0x164D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164D00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x164D08u;
label_164d08:
    // 0x164d08: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x164d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_164d0c:
    // 0x164d0c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164d0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_164d10:
    // 0x164d10: 0xa023a2f9  sb          $v1, -0x5D07($at)
    ctx->pc = 0x164d10u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294943481), (uint8_t)GPR_U32(ctx, 3));
label_164d14:
    // 0x164d14: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x164d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_164d18:
    // 0x164d18: 0xa3838838  sb          $v1, -0x77C8($gp)
    ctx->pc = 0x164d18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936632), (uint8_t)GPR_U32(ctx, 3));
label_164d1c:
    // 0x164d1c: 0x10000035  b           . + 4 + (0x35 << 2)
label_164d20:
    if (ctx->pc == 0x164D20u) {
        ctx->pc = 0x164D24u;
        goto label_164d24;
    }
    ctx->pc = 0x164D1Cu;
    {
        const bool branch_taken_0x164d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164d1c) {
            ctx->pc = 0x164DF4u;
            goto label_164df4;
        }
    }
    ctx->pc = 0x164D24u;
label_164d24:
    // 0x164d24: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x164d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_164d28:
    // 0x164d28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164d28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_164d2c:
    // 0x164d2c: 0xa023a2f9  sb          $v1, -0x5D07($at)
    ctx->pc = 0x164d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294943481), (uint8_t)GPR_U32(ctx, 3));
label_164d30:
    // 0x164d30: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x164d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_164d34:
    // 0x164d34: 0xa3838838  sb          $v1, -0x77C8($gp)
    ctx->pc = 0x164d34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936632), (uint8_t)GPR_U32(ctx, 3));
label_164d38:
    // 0x164d38: 0x1000002e  b           . + 4 + (0x2E << 2)
label_164d3c:
    if (ctx->pc == 0x164D3Cu) {
        ctx->pc = 0x164D40u;
        goto label_164d40;
    }
    ctx->pc = 0x164D38u;
    {
        const bool branch_taken_0x164d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164d38) {
            ctx->pc = 0x164DF4u;
            goto label_164df4;
        }
    }
    ctx->pc = 0x164D40u;
label_164d40:
    // 0x164d40: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x164d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_164d44:
    // 0x164d44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_164d48:
    // 0x164d48: 0xa023a2f9  sb          $v1, -0x5D07($at)
    ctx->pc = 0x164d48u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294943481), (uint8_t)GPR_U32(ctx, 3));
label_164d4c:
    // 0x164d4c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x164d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_164d50:
    // 0x164d50: 0xa3838838  sb          $v1, -0x77C8($gp)
    ctx->pc = 0x164d50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936632), (uint8_t)GPR_U32(ctx, 3));
label_164d54:
    // 0x164d54: 0x10000027  b           . + 4 + (0x27 << 2)
label_164d58:
    if (ctx->pc == 0x164D58u) {
        ctx->pc = 0x164D5Cu;
        goto label_164d5c;
    }
    ctx->pc = 0x164D54u;
    {
        const bool branch_taken_0x164d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164d54) {
            ctx->pc = 0x164DF4u;
            goto label_164df4;
        }
    }
    ctx->pc = 0x164D5Cu;
label_164d5c:
    // 0x164d5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x164d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_164d60:
    // 0x164d60: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_164d64:
    // 0x164d64: 0xa023a2f9  sb          $v1, -0x5D07($at)
    ctx->pc = 0x164d64u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294943481), (uint8_t)GPR_U32(ctx, 3));
label_164d68:
    // 0x164d68: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x164d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_164d6c:
    // 0x164d6c: 0xa3838838  sb          $v1, -0x77C8($gp)
    ctx->pc = 0x164d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936632), (uint8_t)GPR_U32(ctx, 3));
label_164d70:
    // 0x164d70: 0x10000020  b           . + 4 + (0x20 << 2)
label_164d74:
    if (ctx->pc == 0x164D74u) {
        ctx->pc = 0x164D78u;
        goto label_164d78;
    }
    ctx->pc = 0x164D70u;
    {
        const bool branch_taken_0x164d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164d70) {
            ctx->pc = 0x164DF4u;
            goto label_164df4;
        }
    }
    ctx->pc = 0x164D78u;
label_164d78:
    // 0x164d78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_164d7c:
    // 0x164d7c: 0xa020a2f9  sb          $zero, -0x5D07($at)
    ctx->pc = 0x164d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294943481), (uint8_t)GPR_U32(ctx, 0));
label_164d80:
    // 0x164d80: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x164d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_164d84:
    // 0x164d84: 0xa3838838  sb          $v1, -0x77C8($gp)
    ctx->pc = 0x164d84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936632), (uint8_t)GPR_U32(ctx, 3));
label_164d88:
    // 0x164d88: 0x1000001a  b           . + 4 + (0x1A << 2)
label_164d8c:
    if (ctx->pc == 0x164D8Cu) {
        ctx->pc = 0x164D90u;
        goto label_164d90;
    }
    ctx->pc = 0x164D88u;
    {
        const bool branch_taken_0x164d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164d88) {
            ctx->pc = 0x164DF4u;
            goto label_164df4;
        }
    }
    ctx->pc = 0x164D90u;
label_164d90:
    // 0x164d90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x164d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_164d94:
    // 0x164d94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_164d98:
    // 0x164d98: 0xa023a2f9  sb          $v1, -0x5D07($at)
    ctx->pc = 0x164d98u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294943481), (uint8_t)GPR_U32(ctx, 3));
label_164d9c:
    // 0x164d9c: 0xa3808838  sb          $zero, -0x77C8($gp)
    ctx->pc = 0x164d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936632), (uint8_t)GPR_U32(ctx, 0));
label_164da0:
    // 0x164da0: 0x10000014  b           . + 4 + (0x14 << 2)
label_164da4:
    if (ctx->pc == 0x164DA4u) {
        ctx->pc = 0x164DA8u;
        goto label_164da8;
    }
    ctx->pc = 0x164DA0u;
    {
        const bool branch_taken_0x164da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164da0) {
            ctx->pc = 0x164DF4u;
            goto label_164df4;
        }
    }
    ctx->pc = 0x164DA8u;
label_164da8:
    // 0x164da8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x164da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_164dac:
    // 0x164dac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164dacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_164db0:
    // 0x164db0: 0xa023a2f9  sb          $v1, -0x5D07($at)
    ctx->pc = 0x164db0u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294943481), (uint8_t)GPR_U32(ctx, 3));
label_164db4:
    // 0x164db4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x164db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_164db8:
    // 0x164db8: 0xa3838838  sb          $v1, -0x77C8($gp)
    ctx->pc = 0x164db8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936632), (uint8_t)GPR_U32(ctx, 3));
label_164dbc:
    // 0x164dbc: 0x1000000d  b           . + 4 + (0xD << 2)
label_164dc0:
    if (ctx->pc == 0x164DC0u) {
        ctx->pc = 0x164DC4u;
        goto label_164dc4;
    }
    ctx->pc = 0x164DBCu;
    {
        const bool branch_taken_0x164dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164dbc) {
            ctx->pc = 0x164DF4u;
            goto label_164df4;
        }
    }
    ctx->pc = 0x164DC4u;
label_164dc4:
    // 0x164dc4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x164dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_164dc8:
    // 0x164dc8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164dc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_164dcc:
    // 0x164dcc: 0xa023a2f9  sb          $v1, -0x5D07($at)
    ctx->pc = 0x164dccu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294943481), (uint8_t)GPR_U32(ctx, 3));
label_164dd0:
    // 0x164dd0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x164dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_164dd4:
    // 0x164dd4: 0xa3838838  sb          $v1, -0x77C8($gp)
    ctx->pc = 0x164dd4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936632), (uint8_t)GPR_U32(ctx, 3));
label_164dd8:
    // 0x164dd8: 0x10000006  b           . + 4 + (0x6 << 2)
label_164ddc:
    if (ctx->pc == 0x164DDCu) {
        ctx->pc = 0x164DE0u;
        goto label_164de0;
    }
    ctx->pc = 0x164DD8u;
    {
        const bool branch_taken_0x164dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164dd8) {
            ctx->pc = 0x164DF4u;
            goto label_164df4;
        }
    }
    ctx->pc = 0x164DE0u;
label_164de0:
    // 0x164de0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x164de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_164de4:
    // 0x164de4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_164de8:
    // 0x164de8: 0xa023a2f9  sb          $v1, -0x5D07($at)
    ctx->pc = 0x164de8u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294943481), (uint8_t)GPR_U32(ctx, 3));
label_164dec:
    // 0x164dec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x164decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_164df0:
    // 0x164df0: 0xa3838838  sb          $v1, -0x77C8($gp)
    ctx->pc = 0x164df0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936632), (uint8_t)GPR_U32(ctx, 3));
label_164df4:
    // 0x164df4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x164df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_164df8:
    // 0x164df8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x164df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_164dfc:
    // 0x164dfc: 0x3e00008  jr          $ra
label_164e00:
    if (ctx->pc == 0x164E00u) {
        ctx->pc = 0x164E04u;
        goto label_164e04;
    }
    ctx->pc = 0x164DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164E04u;
label_164e04:
    // 0x164e04: 0x0  nop
    ctx->pc = 0x164e04u;
    // NOP
label_164e08:
    // 0x164e08: 0x0  nop
    ctx->pc = 0x164e08u;
    // NOP
label_164e0c:
    // 0x164e0c: 0x0  nop
    ctx->pc = 0x164e0cu;
    // NOP
    ctx->pc = 0x164e10u;
}

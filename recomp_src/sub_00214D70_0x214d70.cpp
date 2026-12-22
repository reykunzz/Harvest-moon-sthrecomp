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

// Function: sub_00214D70
// Address: 0x214d70 - 0x214e70
void sub_00214D70_0x214d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214D70_0x214d70");
#endif

    switch (ctx->pc) {
        case 0x214db0u: goto label_214db0;
        case 0x214decu: goto label_214dec;
        case 0x214e18u: goto label_214e18;
        case 0x214e30u: goto label_214e30;
        case 0x214e3cu: goto label_214e3c;
        case 0x214e48u: goto label_214e48;
        case 0x214e54u: goto label_214e54;
        case 0x214e60u: goto label_214e60;
        default: break;
    }

    ctx->pc = 0x214d70u;

    // 0x214d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x214d74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x214d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x214d78: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x214d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x214d7c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x214d7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x214d80: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x214d80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x214d84: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x214d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x214d88: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x214d88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x214d8c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x214d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214d90: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x214d90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214d94: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x214d94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x214d98: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x214d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x214d9c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x214d9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x214da0: 0x24050280  addiu       $a1, $zero, 0x280
    ctx->pc = 0x214da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x214da4: 0x240601c0  addiu       $a2, $zero, 0x1C0
    ctx->pc = 0x214da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x214da8: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x214DA8u;
    SET_GPR_U32(ctx, 31, 0x214DB0u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x214DA8u, 0x214DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214DB0u;
label_214db0:
    // 0x214db0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x214db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x214db4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x214db4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x214db8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x214db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214dbc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x214dbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214dc0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x214dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x214dc4: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x214dc4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x214dc8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x214dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214dcc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x214dccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214dd0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x214dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x214dd4: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x214dd4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x214dd8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x214dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214ddc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x214ddcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214de0: 0x240700d2  addiu       $a3, $zero, 0xD2
    ctx->pc = 0x214de0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    // 0x214de4: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x214DE4u;
    SET_GPR_U32(ctx, 31, 0x214DECu);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x214DE4u, 0x214DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214DECu;
label_214dec:
    // 0x214dec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x214decu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x214df0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x214df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x214df4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x214df4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x214df8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x214df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214dfc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x214dfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214e00: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x214e00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x214e04: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x214e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x214e08: 0x34425180  ori         $v0, $v0, 0x5180
    ctx->pc = 0x214e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20864);
    // 0x214e0c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x214e0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x214e10: 0xc057010  jal         func_15C040
    ctx->pc = 0x214E10u;
    SET_GPR_U32(ctx, 31, 0x214E18u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x214E10u, 0x214E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E18u;
label_214e18:
    // 0x214e18: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x214e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x214e1c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x214e1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x214e20: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x214e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214e24: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x214e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x214e28: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x214E28u;
    SET_GPR_U32(ctx, 31, 0x214E30u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x214E28u, 0x214E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E30u;
label_214e30:
    // 0x214e30: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x214e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x214e34: 0xc057154  jal         func_15C550
    ctx->pc = 0x214E34u;
    SET_GPR_U32(ctx, 31, 0x214E3Cu);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x214E34u, 0x214E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E3Cu;
label_214e3c:
    // 0x214e3c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x214e3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214e40: 0xc0853d8  jal         func_214F60
    ctx->pc = 0x214E40u;
    SET_GPR_U32(ctx, 31, 0x214E48u);
    ctx->pc = 0x214F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214F60u, 0x214E40u, 0x214E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E48u;
label_214e48:
    // 0x214e48: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x214e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214e4c: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x214e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214e50: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x214e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_214e54:
    // 0x214e54: 0x8445000a  lh          $a1, 0xA($v0)
    ctx->pc = 0x214e54u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x214e58: 0xc085470  jal         func_2151C0
    ctx->pc = 0x214E58u;
    SET_GPR_U32(ctx, 31, 0x214E60u);
    ctx->pc = 0x2151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2151C0u, 0x214E58u, 0x214E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E60u;
label_214e60:
    // 0x214e60: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x214e60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214e64: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x214e64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214e68: 0x3e00008  jr          $ra
    ctx->pc = 0x214E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214E70u;
}

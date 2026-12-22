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

// Function: sub_00213E60
// Address: 0x213e60 - 0x213fe0
void sub_00213E60_0x213e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213E60_0x213e60");
#endif

    switch (ctx->pc) {
        case 0x213f44u: goto label_213f44;
        case 0x213f80u: goto label_213f80;
        case 0x213f8cu: goto label_213f8c;
        default: break;
    }

    ctx->pc = 0x213e60u;

label_213e60:
    // 0x213e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x213e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x213e64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x213e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x213e68: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x213e68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x213e6c: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x213e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x213e70: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x213e70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213e74: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213e78: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213e78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213e7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213e80: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x213e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213e84: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213e88: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213e8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213e90: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x213e90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x213e94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x213e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213e98: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x213e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x213e9c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x213e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x213ea0: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x213EA0u;
    {
        const bool branch_taken_0x213ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213ea0) {
            ctx->pc = 0x213FC0u;
            goto label_213fc0;
        }
    }
    ctx->pc = 0x213EA8u;
    // 0x213ea8: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x213ea8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x213eac: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x213eacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x213eb0: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x213eb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213eb4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213eb8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213ebc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213ec0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x213ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213ec4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213ec8: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213ecc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213ed0: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x213ed0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x213ed4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x213ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x213ed8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x213ed8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x213edc: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x213EDCu;
    {
        const bool branch_taken_0x213edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213edc) {
            ctx->pc = 0x213F8Cu;
            goto label_213f8c;
        }
    }
    ctx->pc = 0x213EE4u;
    // 0x213ee4: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x213ee4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213ee8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213eec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213eecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213ef0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213ef4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x213ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213ef8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213efc: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213f00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213f04: 0x94430018  lhu         $v1, 0x18($v0)
    ctx->pc = 0x213f04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x213f08: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x213f08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x213f0c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x213f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213f10: 0xa7a20018  sh          $v0, 0x18($sp)
    ctx->pc = 0x213f10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x213f14: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x213f14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213f18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213f1c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213f20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213f24: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x213f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213f28: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213f2c: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213f30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213f34: 0xa4400018  sh          $zero, 0x18($v0)
    ctx->pc = 0x213f34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x213f38: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x213f38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213f3c: 0xc084970  jal         func_2125C0
    ctx->pc = 0x213F3Cu;
    SET_GPR_U32(ctx, 31, 0x213F44u);
    ctx->pc = 0x2125C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2125C0u, 0x213F3Cu, 0x213F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F44u;
label_213f44:
    // 0x213f44: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x213f44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213f48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213f4c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213f50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213f54: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x213f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213f58: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213f5c: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213f60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213f64: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x213f64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x213f68: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x213F68u;
    {
        const bool branch_taken_0x213f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213f68) {
            ctx->pc = 0x213FC0u;
            goto label_213fc0;
        }
    }
    ctx->pc = 0x213F70u;
    // 0x213f70: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x213f70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213f74: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x213f74u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x213f78: 0xc084f98  jal         func_213E60
    ctx->pc = 0x213F78u;
    SET_GPR_U32(ctx, 31, 0x213F80u);
    ctx->pc = 0x213E60u;
    goto label_213e60;
    ctx->pc = 0x213F80u;
label_213f80:
    // 0x213f80: 0xa7a20018  sh          $v0, 0x18($sp)
    ctx->pc = 0x213f80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x213f84: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x213F84u;
    {
        const bool branch_taken_0x213f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213f84) {
            ctx->pc = 0x213FC0u;
            goto label_213fc0;
        }
    }
    ctx->pc = 0x213F8Cu;
label_213f8c:
    // 0x213f8c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x213f8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213f90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213f94: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213f94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213f98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213f9c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x213f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213fa0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213fa4: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213fa8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x213fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213fac: 0x94830018  lhu         $v1, 0x18($a0)
    ctx->pc = 0x213facu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x213fb0: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x213fb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x213fb4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x213fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213fb8: 0xa4820018  sh          $v0, 0x18($a0)
    ctx->pc = 0x213fb8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x213fbc: 0xa7a00018  sh          $zero, 0x18($sp)
    ctx->pc = 0x213fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 0));
label_213fc0:
    // 0x213fc0: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x213fc0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x213fc4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x213fc4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213fc8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x213fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x213fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x213FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213FD4u;
    // 0x213fd4: 0x0  nop
    ctx->pc = 0x213fd4u;
    // NOP
    // 0x213fd8: 0x0  nop
    ctx->pc = 0x213fd8u;
    // NOP
    // 0x213fdc: 0x0  nop
    ctx->pc = 0x213fdcu;
    // NOP
    ctx->pc = 0x213fe0u;
}

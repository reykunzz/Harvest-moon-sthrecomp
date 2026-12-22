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

// Function: sub_00221B30
// Address: 0x221b30 - 0x221c30
void sub_00221B30_0x221b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221B30_0x221b30");
#endif

    switch (ctx->pc) {
        case 0x221bb8u: goto label_221bb8;
        case 0x221bf0u: goto label_221bf0;
        case 0x221c10u: goto label_221c10;
        default: break;
    }

    ctx->pc = 0x221b30u;

    // 0x221b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221b34: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x221b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x221b38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x221b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x221b3c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x221b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221b40: 0x245000c0  addiu       $s0, $v0, 0xC0
    ctx->pc = 0x221b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x221b44: 0x3c023c44  lui         $v0, 0x3C44
    ctx->pc = 0x221b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15428 << 16));
    // 0x221b48: 0x34429ba6  ori         $v0, $v0, 0x9BA6
    ctx->pc = 0x221b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39846);
    // 0x221b4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221b4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221b50: 0x0  nop
    ctx->pc = 0x221b50u;
    // NOP
    // 0x221b54: 0xe6000088  swc1        $f0, 0x88($s0)
    ctx->pc = 0x221b54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    // 0x221b58: 0x24020079  addiu       $v0, $zero, 0x79
    ctx->pc = 0x221b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x221b5c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x221b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x221b60: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x221b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x221b64: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x221b64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x221b68: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x221b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x221b6c: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x221b6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x221b70: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x221b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x221b74: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x221b74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x221b78: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x221b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x221b7c: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x221b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x221b80: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x221b80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x221b84: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x221b84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x221b88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x221b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221b8c: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x221b8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x221b90: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x221B90u;
    {
        const bool branch_taken_0x221b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x221b90) {
            ctx->pc = 0x221BB8u;
            goto label_221bb8;
        }
    }
    ctx->pc = 0x221B98u;
    // 0x221b98: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x221b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x221b9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221b9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221ba0: 0x0  nop
    ctx->pc = 0x221ba0u;
    // NOP
    // 0x221ba4: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x221ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x221ba8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x221ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221bac: 0xa602008c  sh          $v0, 0x8C($s0)
    ctx->pc = 0x221bacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 140), (uint16_t)GPR_U32(ctx, 2));
    // 0x221bb0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x221BB0u;
    {
        const bool branch_taken_0x221bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221bb0) {
            ctx->pc = 0x221C08u;
            goto label_221c08;
        }
    }
    ctx->pc = 0x221BB8u;
label_221bb8:
    // 0x221bb8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x221bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x221bbc: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x221bbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x221bc0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x221bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221bc4: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x221bc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x221bc8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x221BC8u;
    {
        const bool branch_taken_0x221bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x221bc8) {
            ctx->pc = 0x221BF0u;
            goto label_221bf0;
        }
    }
    ctx->pc = 0x221BD0u;
    // 0x221bd0: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x221bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x221bd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221bd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221bd8: 0x0  nop
    ctx->pc = 0x221bd8u;
    // NOP
    // 0x221bdc: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x221bdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x221be0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x221be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x221be4: 0xa602008c  sh          $v0, 0x8C($s0)
    ctx->pc = 0x221be4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 140), (uint16_t)GPR_U32(ctx, 2));
    // 0x221be8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x221BE8u;
    {
        const bool branch_taken_0x221be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221be8) {
            ctx->pc = 0x221C08u;
            goto label_221c08;
        }
    }
    ctx->pc = 0x221BF0u;
label_221bf0:
    // 0x221bf0: 0x3c024148  lui         $v0, 0x4148
    ctx->pc = 0x221bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16712 << 16));
    // 0x221bf4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221bf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221bf8: 0x0  nop
    ctx->pc = 0x221bf8u;
    // NOP
    // 0x221bfc: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x221bfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x221c00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x221c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x221c04: 0xa602008c  sh          $v0, 0x8C($s0)
    ctx->pc = 0x221c04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 140), (uint16_t)GPR_U32(ctx, 2));
label_221c08:
    // 0x221c08: 0xc08870c  jal         func_221C30
    ctx->pc = 0x221C08u;
    SET_GPR_U32(ctx, 31, 0x221C10u);
    ctx->pc = 0x221C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221C30u, 0x221C08u, 0x221C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221C10u;
label_221c10:
    // 0x221c10: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x221c10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221c14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221c18: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x221c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x221c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x221C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221C24u;
    // 0x221c24: 0x0  nop
    ctx->pc = 0x221c24u;
    // NOP
    // 0x221c28: 0x0  nop
    ctx->pc = 0x221c28u;
    // NOP
    // 0x221c2c: 0x0  nop
    ctx->pc = 0x221c2cu;
    // NOP
    ctx->pc = 0x221c30u;
}

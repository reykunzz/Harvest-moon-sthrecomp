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

// Function: sub_001D8F20
// Address: 0x1d8f20 - 0x1d9000
void sub_001D8F20_0x1d8f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8F20_0x1d8f20");
#endif

    switch (ctx->pc) {
        case 0x1d8f44u: goto label_1d8f44;
        case 0x1d8f6cu: goto label_1d8f6c;
        case 0x1d8f94u: goto label_1d8f94;
        case 0x1d8fbcu: goto label_1d8fbc;
        case 0x1d8fe4u: goto label_1d8fe4;
        default: break;
    }

    ctx->pc = 0x1d8f20u;

    // 0x1d8f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d8f24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d8f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d8f28: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x1d8f28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d8f2c: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x1d8f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x1d8f30: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1d8f30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d8f34: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1d8f34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d8f38: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d8f38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d8f3c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1D8F3Cu;
    SET_GPR_U32(ctx, 31, 0x1D8F44u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D8F3Cu, 0x1D8F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F44u;
label_1d8f44:
    // 0x1d8f44: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x1d8f44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8f48: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d8f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d8f4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d8f4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8f50: 0x24420055  addiu       $v0, $v0, 0x55
    ctx->pc = 0x1d8f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 85));
    // 0x1d8f54: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1d8f54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d8f58: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d8f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d8f5c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d8f5cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d8f60: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x1d8f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x1d8f64: 0xc048a18  jal         func_122860
    ctx->pc = 0x1D8F64u;
    SET_GPR_U32(ctx, 31, 0x1D8F6Cu);
    ctx->pc = 0x122860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122860u, 0x1D8F64u, 0x1D8F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F6Cu;
label_1d8f6c:
    // 0x1d8f6c: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x1d8f6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8f70: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d8f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d8f74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d8f74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8f78: 0x2442005a  addiu       $v0, $v0, 0x5A
    ctx->pc = 0x1d8f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 90));
    // 0x1d8f7c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1d8f7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d8f80: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d8f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d8f84: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d8f84u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d8f88: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x1d8f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1d8f8c: 0xc048a18  jal         func_122860
    ctx->pc = 0x1D8F8Cu;
    SET_GPR_U32(ctx, 31, 0x1D8F94u);
    ctx->pc = 0x122860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122860u, 0x1D8F8Cu, 0x1D8F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F94u;
label_1d8f94:
    // 0x1d8f94: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x1d8f94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8f98: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d8f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d8f9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d8f9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8fa0: 0x2442005d  addiu       $v0, $v0, 0x5D
    ctx->pc = 0x1d8fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 93));
    // 0x1d8fa4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1d8fa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d8fa8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d8fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d8fac: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d8facu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d8fb0: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1d8fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1d8fb4: 0xc048a18  jal         func_122860
    ctx->pc = 0x1D8FB4u;
    SET_GPR_U32(ctx, 31, 0x1D8FBCu);
    ctx->pc = 0x122860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122860u, 0x1D8FB4u, 0x1D8FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8FBCu;
label_1d8fbc:
    // 0x1d8fbc: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x1d8fbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8fc0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d8fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d8fc4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d8fc4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8fc8: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x1d8fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x1d8fcc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1d8fccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d8fd0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d8fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d8fd4: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d8fd4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d8fd8: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x1d8fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1d8fdc: 0xc048a18  jal         func_122860
    ctx->pc = 0x1D8FDCu;
    SET_GPR_U32(ctx, 31, 0x1D8FE4u);
    ctx->pc = 0x122860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122860u, 0x1D8FDCu, 0x1D8FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8FE4u;
label_1d8fe4:
    // 0x1d8fe4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d8fe4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8fe8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d8fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d8fec: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8FF4u;
    // 0x1d8ff4: 0x0  nop
    ctx->pc = 0x1d8ff4u;
    // NOP
    // 0x1d8ff8: 0x0  nop
    ctx->pc = 0x1d8ff8u;
    // NOP
    // 0x1d8ffc: 0x0  nop
    ctx->pc = 0x1d8ffcu;
    // NOP
    ctx->pc = 0x1d9000u;
}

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

// Function: sub_00151F40
// Address: 0x151f40 - 0x152000
void sub_00151F40_0x151f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151F40_0x151f40");
#endif

    switch (ctx->pc) {
        case 0x151fc4u: goto label_151fc4;
        case 0x151fe8u: goto label_151fe8;
        default: break;
    }

    ctx->pc = 0x151f40u;

    // 0x151f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x151f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x151f44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x151f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x151f48: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x151f48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x151f4c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x151f4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x151f50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151f54: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x151f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151f58: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x151f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x151f5c: 0x24423f70  addiu       $v0, $v0, 0x3F70
    ctx->pc = 0x151f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16240));
    // 0x151f60: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x151f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x151f64: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x151f64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x151f68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151f6c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x151f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151f70: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x151f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x151f74: 0x24423f70  addiu       $v0, $v0, 0x3F70
    ctx->pc = 0x151f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16240));
    // 0x151f78: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x151f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x151f7c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x151f7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x151f80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151f84: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x151f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151f88: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x151f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x151f8c: 0x24423f70  addiu       $v0, $v0, 0x3F70
    ctx->pc = 0x151f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16240));
    // 0x151f90: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x151f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x151f94: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x151f94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x151f98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151f9c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x151f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151fa0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x151fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x151fa4: 0x24423f70  addiu       $v0, $v0, 0x3F70
    ctx->pc = 0x151fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16240));
    // 0x151fa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x151fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x151fac: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x151facu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x151fb0: 0xc4cc0004  lwc1        $f12, 0x4($a2)
    ctx->pc = 0x151fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x151fb4: 0xc4ad0008  lwc1        $f13, 0x8($a1)
    ctx->pc = 0x151fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x151fb8: 0xc44e000c  lwc1        $f14, 0xC($v0)
    ctx->pc = 0x151fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x151fbc: 0xc057010  jal         func_15C040
    ctx->pc = 0x151FBCu;
    SET_GPR_U32(ctx, 31, 0x151FC4u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x151FBCu, 0x151FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151FC4u;
label_151fc4:
    // 0x151fc4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x151fc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x151fc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151fcc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x151fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151fd0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x151fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x151fd4: 0x24423f70  addiu       $v0, $v0, 0x3F70
    ctx->pc = 0x151fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16240));
    // 0x151fd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x151fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x151fdc: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x151fdcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x151fe0: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x151FE0u;
    SET_GPR_U32(ctx, 31, 0x151FE8u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x151FE0u, 0x151FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151FE8u;
label_151fe8:
    // 0x151fe8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x151fe8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151fec: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x151fecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x151ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x151FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151FF8u;
    // 0x151ff8: 0x0  nop
    ctx->pc = 0x151ff8u;
    // NOP
    // 0x151ffc: 0x0  nop
    ctx->pc = 0x151ffcu;
    // NOP
    ctx->pc = 0x152000u;
}

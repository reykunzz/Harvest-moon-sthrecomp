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

// Function: sub_0012ECC0
// Address: 0x12ecc0 - 0x12ee40
void sub_0012ECC0_0x12ecc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ECC0_0x12ecc0");
#endif

    switch (ctx->pc) {
        case 0x12ee0cu: goto label_12ee0c;
        case 0x12ee20u: goto label_12ee20;
        default: break;
    }

    ctx->pc = 0x12ecc0u;

    // 0x12ecc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12ecc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12ecc4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12ecc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12ecc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12ecc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12eccc: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x12ecccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x12ecd0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12ecd0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12ecd4: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x12ecd4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12ecd8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12ecd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12ecdc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12ecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ece0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ece0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ece4: 0x2442f740  addiu       $v0, $v0, -0x8C0
    ctx->pc = 0x12ece4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965056));
    // 0x12ece8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ece8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ecec: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x12ececu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x12ecf0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12ECF0u;
    {
        const bool branch_taken_0x12ecf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ecf0) {
            ctx->pc = 0x12ED00u;
            goto label_12ed00;
        }
    }
    ctx->pc = 0x12ECF8u;
    // 0x12ecf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ecfc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x12ecfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_12ed00:
    // 0x12ed00: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x12ed00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12ed04: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12ed04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12ed08: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12ed08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ed0c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ed10: 0x2442f740  addiu       $v0, $v0, -0x8C0
    ctx->pc = 0x12ed10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965056));
    // 0x12ed14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ed14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ed18: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x12ed18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x12ed1c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x12ED1Cu;
    {
        const bool branch_taken_0x12ed1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ed1c) {
            ctx->pc = 0x12ED88u;
            goto label_12ed88;
        }
    }
    ctx->pc = 0x12ED24u;
    // 0x12ed24: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x12ed24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12ed28: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12ed28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12ed2c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12ed2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ed30: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ed30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ed34: 0x2442f740  addiu       $v0, $v0, -0x8C0
    ctx->pc = 0x12ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965056));
    // 0x12ed38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ed38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ed3c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x12ed3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ed40: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x12ed40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12ed44: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12ed44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12ed48: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12ed48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ed4c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ed4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ed50: 0x2442f740  addiu       $v0, $v0, -0x8C0
    ctx->pc = 0x12ed50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965056));
    // 0x12ed54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ed54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ed58: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12ed58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ed5c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12ed5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12ed60: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x12ed60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x12ed64: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x12ed64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12ed68: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12ed68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12ed6c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12ed6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ed70: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ed70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ed74: 0x2442f740  addiu       $v0, $v0, -0x8C0
    ctx->pc = 0x12ed74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965056));
    // 0x12ed78: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x12ed78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ed7c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x12ed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x12ed80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12ed80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12ed84: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x12ed84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_12ed88:
    // 0x12ed88: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x12ed88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12ed8c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12ed8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12ed90: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12ed90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ed94: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ed94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ed98: 0x2442f740  addiu       $v0, $v0, -0x8C0
    ctx->pc = 0x12ed98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965056));
    // 0x12ed9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12eda0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x12eda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12eda4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12eda4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12eda8: 0x0  nop
    ctx->pc = 0x12eda8u;
    // NOP
    // 0x12edac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12edacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12edb0: 0x0  nop
    ctx->pc = 0x12edb0u;
    // NOP
    // 0x12edb4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x12EDB4u;
    {
        const bool branch_taken_0x12edb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12edb4) {
            ctx->pc = 0x12EDDCu;
            goto label_12eddc;
        }
    }
    ctx->pc = 0x12EDBCu;
    // 0x12edbc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12edbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12edc0: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x12edc0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12edc4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12edc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12edc8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12edc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12edcc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12edccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12edd0: 0x2442f740  addiu       $v0, $v0, -0x8C0
    ctx->pc = 0x12edd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965056));
    // 0x12edd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12edd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12edd8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x12edd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_12eddc:
    // 0x12eddc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x12eddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x12ede0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x12EDE0u;
    {
        const bool branch_taken_0x12ede0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ede0) {
            ctx->pc = 0x12EE20u;
            goto label_12ee20;
        }
    }
    ctx->pc = 0x12EDE8u;
    // 0x12ede8: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x12ede8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12edec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12edecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12edf0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12edf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12edf4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12edf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12edf8: 0x2442f740  addiu       $v0, $v0, -0x8C0
    ctx->pc = 0x12edf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965056));
    // 0x12edfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12edfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ee00: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x12ee00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12ee04: 0xc047406  jal         func_11D018
    ctx->pc = 0x12EE04u;
    SET_GPR_U32(ctx, 31, 0x12EE0Cu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x12EE04u, 0x12EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE0Cu;
label_12ee0c:
    // 0x12ee0c: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x12ee0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12ee10: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x12ee10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x12ee14: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x12ee14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12ee18: 0xc04b9dc  jal         func_12E770
    ctx->pc = 0x12EE18u;
    SET_GPR_U32(ctx, 31, 0x12EE20u);
    ctx->pc = 0x12E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E770u, 0x12EE18u, 0x12EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE20u;
label_12ee20:
    // 0x12ee20: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x12ee20u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12ee24: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12ee24u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ee28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12ee28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ee2c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x12ee2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12ee30: 0x3e00008  jr          $ra
    ctx->pc = 0x12EE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EE38u;
    // 0x12ee38: 0x0  nop
    ctx->pc = 0x12ee38u;
    // NOP
    // 0x12ee3c: 0x0  nop
    ctx->pc = 0x12ee3cu;
    // NOP
    ctx->pc = 0x12ee40u;
}

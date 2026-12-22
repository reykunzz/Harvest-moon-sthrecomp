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

// Function: sub_0013BE70
// Address: 0x13be70 - 0x13c060
void sub_0013BE70_0x13be70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BE70_0x13be70");
#endif

    switch (ctx->pc) {
        case 0x13be94u: goto label_13be94;
        case 0x13bea4u: goto label_13bea4;
        case 0x13bfccu: goto label_13bfcc;
        case 0x13c040u: goto label_13c040;
        default: break;
    }

    ctx->pc = 0x13be70u;

    // 0x13be70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13be70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13be74: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x13be74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x13be78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13be78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13be7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13be7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13be80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13be80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13be84: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x13be84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x13be88: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x13be88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13be8c: 0xc050610  jal         func_141840
    ctx->pc = 0x13BE8Cu;
    SET_GPR_U32(ctx, 31, 0x13BE94u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x13BE8Cu, 0x13BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE94u;
label_13be94:
    // 0x13be94: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13be94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13be98: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x13be98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13be9c: 0xc053058  jal         func_14C160
    ctx->pc = 0x13BE9Cu;
    SET_GPR_U32(ctx, 31, 0x13BEA4u);
    ctx->pc = 0x14C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C160u, 0x13BE9Cu, 0x13BEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BEA4u;
label_13bea4:
    // 0x13bea4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x13bea4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13bea8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13bea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13beac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13beacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13beb0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13beb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13beb4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x13beb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13beb8: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13beb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13bebc: 0x24428ae0  addiu       $v0, $v0, -0x7520
    ctx->pc = 0x13bebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937312));
    // 0x13bec0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13bec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13bec4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x13bec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x13bec8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13becc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13beccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13bed0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x13bed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13bed4: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x13bed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x13bed8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13bed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13bedc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13bedcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13bee0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13bee4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x13bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13bee8: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13bee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13beec: 0x24428ae0  addiu       $v0, $v0, -0x7520
    ctx->pc = 0x13beecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937312));
    // 0x13bef0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13bef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13bef4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x13bef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x13bef8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13bef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13befc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13befcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13bf00: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x13bf00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13bf04: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x13bf04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x13bf08: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13bf08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13bf0c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13bf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13bf10: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13bf10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13bf14: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x13bf14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13bf18: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13bf18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13bf1c: 0x24428ae0  addiu       $v0, $v0, -0x7520
    ctx->pc = 0x13bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937312));
    // 0x13bf20: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13bf20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13bf24: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x13bf24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x13bf28: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13bf28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13bf2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13bf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13bf30: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x13bf30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13bf34: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x13bf34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x13bf38: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13bf38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13bf3c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13bf3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13bf40: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x13bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x13bf44: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x13BF44u;
    {
        const bool branch_taken_0x13bf44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bf44) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BF4Cu;
    // 0x13bf4c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x13bf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x13bf50: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x13BF50u;
    {
        const bool branch_taken_0x13bf50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bf50) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BF58u;
    // 0x13bf58: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x13bf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x13bf5c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x13BF5Cu;
    {
        const bool branch_taken_0x13bf5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bf5c) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BF64u;
    // 0x13bf64: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x13bf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x13bf68: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x13BF68u;
    {
        const bool branch_taken_0x13bf68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bf68) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BF70u;
    // 0x13bf70: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x13bf70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13bf74: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x13BF74u;
    {
        const bool branch_taken_0x13bf74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bf74) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BF7Cu;
    // 0x13bf7c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x13bf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13bf80: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x13BF80u;
    {
        const bool branch_taken_0x13bf80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bf80) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BF88u;
    // 0x13bf88: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x13bf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13bf8c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x13BF8Cu;
    {
        const bool branch_taken_0x13bf8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bf8c) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BF94u;
    // 0x13bf94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x13bf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13bf98: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13BF98u;
    {
        const bool branch_taken_0x13bf98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bf98) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BFA0u;
    // 0x13bfa0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13bfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13bfa4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x13BFA4u;
    {
        const bool branch_taken_0x13bfa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bfa4) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BFACu;
    // 0x13bfac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x13bfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13bfb0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13BFB0u;
    {
        const bool branch_taken_0x13bfb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bfb0) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BFB8u;
    // 0x13bfb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13bfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13bfbc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13BFBCu;
    {
        const bool branch_taken_0x13bfbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bfbc) {
            ctx->pc = 0x13BFCCu;
            goto label_13bfcc;
        }
    }
    ctx->pc = 0x13BFC4u;
    // 0x13bfc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13BFC4u;
    {
        const bool branch_taken_0x13bfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13bfc4) {
            ctx->pc = 0x13BFE4u;
            goto label_13bfe4;
        }
    }
    ctx->pc = 0x13BFCCu;
label_13bfcc:
    // 0x13bfcc: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x13bfccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13bfd0: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x13bfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x13bfd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13bfd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13bfd8: 0x0  nop
    ctx->pc = 0x13bfd8u;
    // NOP
    // 0x13bfdc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13bfdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13bfe0: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x13bfe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
label_13bfe4:
    // 0x13bfe4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13bfe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13bfe8: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x13bfec: 0x24428a90  addiu       $v0, $v0, -0x7570
    ctx->pc = 0x13bfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937232));
    // 0x13bff0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13bff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13bff4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13bff4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13bff8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13bff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13bffc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x13bffcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13c000: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13c000u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13c004: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c008: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13c00c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13c010: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13c014: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13c018: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13c018u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13c01c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13c01cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13c020: 0x94254458  lhu         $a1, 0x4458($at)
    ctx->pc = 0x13c020u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x834458u));
    // 0x13c024: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x13c024u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x13c028: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x13c028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c02c: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x13c02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x13c030: 0xc7ae004c  lwc1        $f14, 0x4C($sp)
    ctx->pc = 0x13c030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x13c034: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x13c034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13c038: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x13C038u;
    SET_GPR_U32(ctx, 31, 0x13C040u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x13C038u, 0x13C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C040u;
label_13c040:
    // 0x13c040: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x13c040u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c044: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13c044u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13c048: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13c048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c04c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13c04cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c050: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x13c050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13c054: 0x3e00008  jr          $ra
    ctx->pc = 0x13C054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C05Cu;
    // 0x13c05c: 0x0  nop
    ctx->pc = 0x13c05cu;
    // NOP
    ctx->pc = 0x13c060u;
}

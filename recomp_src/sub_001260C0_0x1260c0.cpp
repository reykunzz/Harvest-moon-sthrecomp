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

// Function: sub_001260C0
// Address: 0x1260c0 - 0x1261f0
void sub_001260C0_0x1260c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001260C0_0x1260c0");
#endif

    switch (ctx->pc) {
        case 0x1261acu: goto label_1261ac;
        default: break;
    }

    ctx->pc = 0x1260c0u;

    // 0x1260c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1260c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1260c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1260c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1260c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1260c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1260cc: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x1260ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1260d0: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x1260d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1260d4: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x1260d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1260d8: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x1260d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1260dc: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1260dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1260e0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1260e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1260e4: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x1260e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1260e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1260e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1260ec: 0xe5030000  swc1        $f3, 0x0($t0)
    ctx->pc = 0x1260ecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x1260f0: 0xe5020004  swc1        $f2, 0x4($t0)
    ctx->pc = 0x1260f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x1260f4: 0xe5010008  swc1        $f1, 0x8($t0)
    ctx->pc = 0x1260f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x1260f8: 0xe500000c  swc1        $f0, 0xC($t0)
    ctx->pc = 0x1260f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
    // 0x1260fc: 0xc4e30000  lwc1        $f3, 0x0($a3)
    ctx->pc = 0x1260fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x126100: 0xc4e20004  lwc1        $f2, 0x4($a3)
    ctx->pc = 0x126100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126104: 0xc4e10008  lwc1        $f1, 0x8($a3)
    ctx->pc = 0x126104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126108: 0xc4e0000c  lwc1        $f0, 0xC($a3)
    ctx->pc = 0x126108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12610c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x12610cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x126110: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x126110u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x126114: 0xe4c30000  swc1        $f3, 0x0($a2)
    ctx->pc = 0x126114u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x126118: 0xe4c20004  swc1        $f2, 0x4($a2)
    ctx->pc = 0x126118u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x12611c: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x12611cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x126120: 0xe4c0000c  swc1        $f0, 0xC($a2)
    ctx->pc = 0x126120u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
    // 0x126124: 0x8f828778  lw          $v0, -0x7888($gp)
    ctx->pc = 0x126124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126128: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x126128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12612c: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x12612cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126130: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x126130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126134: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x126134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126138: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x126138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x12613c: 0xe44301c0  swc1        $f3, 0x1C0($v0)
    ctx->pc = 0x12613cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 448), bits); }
    // 0x126140: 0xe44201c4  swc1        $f2, 0x1C4($v0)
    ctx->pc = 0x126140u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 452), bits); }
    // 0x126144: 0xe44101c8  swc1        $f1, 0x1C8($v0)
    ctx->pc = 0x126144u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 456), bits); }
    // 0x126148: 0xe44001cc  swc1        $f0, 0x1CC($v0)
    ctx->pc = 0x126148u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 460), bits); }
    // 0x12614c: 0x8f828778  lw          $v0, -0x7888($gp)
    ctx->pc = 0x12614cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126150: 0xc5030000  lwc1        $f3, 0x0($t0)
    ctx->pc = 0x126150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x126154: 0xc5020004  lwc1        $f2, 0x4($t0)
    ctx->pc = 0x126154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126158: 0xc5010008  lwc1        $f1, 0x8($t0)
    ctx->pc = 0x126158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12615c: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x12615cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126160: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x126160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x126164: 0xe44301d0  swc1        $f3, 0x1D0($v0)
    ctx->pc = 0x126164u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 464), bits); }
    // 0x126168: 0xe44201d4  swc1        $f2, 0x1D4($v0)
    ctx->pc = 0x126168u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 468), bits); }
    // 0x12616c: 0xe44101d8  swc1        $f1, 0x1D8($v0)
    ctx->pc = 0x12616cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 472), bits); }
    // 0x126170: 0xe44001dc  swc1        $f0, 0x1DC($v0)
    ctx->pc = 0x126170u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 476), bits); }
    // 0x126174: 0x8f828778  lw          $v0, -0x7888($gp)
    ctx->pc = 0x126174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126178: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x126178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12617c: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x12617cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126180: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x126180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126184: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x126184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126188: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x126188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x12618c: 0xe44301e0  swc1        $f3, 0x1E0($v0)
    ctx->pc = 0x12618cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 480), bits); }
    // 0x126190: 0xe44201e4  swc1        $f2, 0x1E4($v0)
    ctx->pc = 0x126190u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 484), bits); }
    // 0x126194: 0xe44101e8  swc1        $f1, 0x1E8($v0)
    ctx->pc = 0x126194u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 488), bits); }
    // 0x126198: 0xe44001ec  swc1        $f0, 0x1EC($v0)
    ctx->pc = 0x126198u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 492), bits); }
    // 0x12619c: 0x8f828778  lw          $v0, -0x7888($gp)
    ctx->pc = 0x12619cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x1261a0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1261a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1261a4: 0xc04a240  jal         func_128900
    ctx->pc = 0x1261A4u;
    SET_GPR_U32(ctx, 31, 0x1261ACu);
    ctx->pc = 0x1261A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1261A4u;
    // 0x1261a8: 0x244401c0  addiu       $a0, $v0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1261A4u, 0x1261ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1261ACu;
label_1261ac:
    // 0x1261ac: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x1261acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x1261b0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1261b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1261b4: 0xc46001c0  lwc1        $f0, 0x1C0($v1)
    ctx->pc = 0x1261b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1261b8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1261b8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1261bc: 0xe46001c0  swc1        $f0, 0x1C0($v1)
    ctx->pc = 0x1261bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 448), bits); }
    // 0x1261c0: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x1261c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x1261c4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1261c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1261c8: 0xc46001c4  lwc1        $f0, 0x1C4($v1)
    ctx->pc = 0x1261c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1261cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1261ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1261d0: 0xe46001c4  swc1        $f0, 0x1C4($v1)
    ctx->pc = 0x1261d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 452), bits); }
    // 0x1261d4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1261d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1261d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1261d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1261dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1261DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1261E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1261DCu;
        // 0x1261e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1261DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1261E4u;
    // 0x1261e4: 0x0  nop
    ctx->pc = 0x1261e4u;
    // NOP
    // 0x1261e8: 0x0  nop
    ctx->pc = 0x1261e8u;
    // NOP
    // 0x1261ec: 0x0  nop
    ctx->pc = 0x1261ecu;
    // NOP
    ctx->pc = 0x1261f0u;
}

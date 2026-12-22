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

// Function: sub_001EEAA0
// Address: 0x1eeaa0 - 0x1eec00
void sub_001EEAA0_0x1eeaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEAA0_0x1eeaa0");
#endif

    switch (ctx->pc) {
        case 0x1eebe0u: goto label_1eebe0;
        default: break;
    }

    ctx->pc = 0x1eeaa0u;

    // 0x1eeaa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eeaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1eeaa4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1eeaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1eeaa8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eeaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eeaac: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1eeaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1eeab0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eeab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eeab4: 0x0  nop
    ctx->pc = 0x1eeab4u;
    // NOP
    // 0x1eeab8: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1eeab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1eeabc: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eeabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eeac0: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1eeac0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1eeac4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1eeac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eeac8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1eeac8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1eeacc: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eeaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eead0: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1eead0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1eead4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1eead4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eead8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1eead8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1eeadc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1eeadcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1eeae0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1eeae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eeae4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1eeae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eeae8: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eeae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eeaec: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x1eeaecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x1eeaf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eeaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eeaf4: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1eeaf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1eeaf8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eeaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eeafc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1eeafcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1eeb00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eeb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eeb04: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1eeb04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eeb08: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eeb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eeb0c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1eeb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1eeb10: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1eeb10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eeb14: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1eeb14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1eeb18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eeb18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eeb1c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1eeb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1eeb20: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EEB20u;
    {
        const bool branch_taken_0x1eeb20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eeb20) {
            ctx->pc = 0x1EEB78u;
            goto label_1eeb78;
        }
    }
    ctx->pc = 0x1EEB28u;
    // 0x1eeb28: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1eeb28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1eeb2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eeb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eeb30: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1eeb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1eeb34: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EEB34u;
    {
        const bool branch_taken_0x1eeb34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eeb34) {
            ctx->pc = 0x1EEB78u;
            goto label_1eeb78;
        }
    }
    ctx->pc = 0x1EEB3Cu;
    // 0x1eeb3c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1eeb3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1eeb40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eeb40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eeb44: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x1eeb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1eeb48: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EEB48u;
    {
        const bool branch_taken_0x1eeb48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eeb48) {
            ctx->pc = 0x1EEB78u;
            goto label_1eeb78;
        }
    }
    ctx->pc = 0x1EEB50u;
    // 0x1eeb50: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1eeb50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1eeb54: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eeb54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eeb58: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x1eeb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1eeb5c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EEB5Cu;
    {
        const bool branch_taken_0x1eeb5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eeb5c) {
            ctx->pc = 0x1EEB78u;
            goto label_1eeb78;
        }
    }
    ctx->pc = 0x1EEB64u;
    // 0x1eeb64: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1eeb64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1eeb68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eeb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eeb6c: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x1eeb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x1eeb70: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EEB70u;
    {
        const bool branch_taken_0x1eeb70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1eeb70) {
            ctx->pc = 0x1EEB88u;
            goto label_1eeb88;
        }
    }
    ctx->pc = 0x1EEB78u;
label_1eeb78:
    // 0x1eeb78: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1eeb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1eeb7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eeb7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eeb80: 0x0  nop
    ctx->pc = 0x1eeb80u;
    // NOP
    // 0x1eeb84: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1eeb84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
label_1eeb88:
    // 0x1eeb88: 0x96020020  lhu         $v0, 0x20($s0)
    ctx->pc = 0x1eeb88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1eeb8c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1eeb8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eeb90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1eeb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eeb94: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1eeb94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1eeb98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eeb98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eeb9c: 0x0  nop
    ctx->pc = 0x1eeb9cu;
    // NOP
    // 0x1eeba0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1eeba0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1eeba4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1eeba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eeba8: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1eeba8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1eebac: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x1eebacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eebb0: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1eebb0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eebb4: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x1eebb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eebb8: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1eebb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1eebbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eebbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eebc0: 0x0  nop
    ctx->pc = 0x1eebc0u;
    // NOP
    // 0x1eebc4: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1eebc4u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eebc8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1eebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1eebcc: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1eebccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1eebd0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1eebd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eebd4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1eebd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eebd8: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1EEBD8u;
    SET_GPR_U32(ctx, 31, 0x1EEBE0u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1EEBD8u, 0x1EEBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEBE0u;
label_1eebe0:
    // 0x1eebe0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1eebe0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eebe4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eebe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eebe8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1eebe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1eebec: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEBF4u;
    // 0x1eebf4: 0x0  nop
    ctx->pc = 0x1eebf4u;
    // NOP
    // 0x1eebf8: 0x0  nop
    ctx->pc = 0x1eebf8u;
    // NOP
    // 0x1eebfc: 0x0  nop
    ctx->pc = 0x1eebfcu;
    // NOP
    ctx->pc = 0x1eec00u;
}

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

// Function: sub_001EEC00
// Address: 0x1eec00 - 0x1eedb0
void sub_001EEC00_0x1eec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEC00_0x1eec00");
#endif

    switch (ctx->pc) {
        case 0x1eec90u: goto label_1eec90;
        case 0x1eecb0u: goto label_1eecb0;
        case 0x1eecd0u: goto label_1eecd0;
        case 0x1eed2cu: goto label_1eed2c;
        case 0x1eed94u: goto label_1eed94;
        default: break;
    }

    ctx->pc = 0x1eec00u;

    // 0x1eec00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1eec00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1eec04: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1eec04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1eec08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eec08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eec0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eec0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eec10: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eec10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eec14: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1eec14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1eec18: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1eec18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eec1c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1eec1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1eec20: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eec20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eec24: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1eec24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1eec28: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1eec28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eec2c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1eec2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1eec30: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1eec30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1eec34: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1eec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eec38: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1eec38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eec3c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eec40: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x1eec40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x1eec44: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1eec44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eec48: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1eec48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1eec4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eec4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eec50: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1eec50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1eec54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eec54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eec58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1eec58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eec5c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1eec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1eec60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eec60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eec64: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1eec64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eec68: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eec68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eec6c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1eec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1eec70: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1eec70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eec74: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1eec74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1eec78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eec78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eec7c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1eec7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eec80: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEC80u;
    {
        const bool branch_taken_0x1eec80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eec80) {
            ctx->pc = 0x1EEC90u;
            goto label_1eec90;
        }
    }
    ctx->pc = 0x1EEC88u;
    // 0x1eec88: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1EEC88u;
    {
        const bool branch_taken_0x1eec88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eec88) {
            ctx->pc = 0x1EECD0u;
            goto label_1eecd0;
        }
    }
    ctx->pc = 0x1EEC90u;
label_1eec90:
    // 0x1eec90: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eec90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eec94: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1eec94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1eec98: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1eec98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eec9c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1eec9cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1eeca0: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eeca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eeca4: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x1eeca4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1eeca8: 0xc07bb6c  jal         func_1EEDB0
    ctx->pc = 0x1EECA8u;
    SET_GPR_U32(ctx, 31, 0x1EECB0u);
    ctx->pc = 0x1EEDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDB0u, 0x1EECA8u, 0x1EECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EECB0u;
label_1eecb0:
    // 0x1eecb0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1eecb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eecb4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1eecb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1eecb8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1eecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1eecbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eecbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eecc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1eecc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eecc4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1eecc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1eecc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EECC8u;
    {
        const bool branch_taken_0x1eecc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eecc8) {
            ctx->pc = 0x1EECECu;
            goto label_1eecec;
        }
    }
    ctx->pc = 0x1EECD0u;
label_1eecd0:
    // 0x1eecd0: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eecd4: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1eecd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1eecd8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eecd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eecdc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1eecdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1eece0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eece0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eece4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1eece4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eece8: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1eece8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1eecec:
    // 0x1eecec: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1eececu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1eecf0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eecf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eecf4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1eecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1eecf8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EECF8u;
    {
        const bool branch_taken_0x1eecf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eecf8) {
            ctx->pc = 0x1EED14u;
            goto label_1eed14;
        }
    }
    ctx->pc = 0x1EED00u;
    // 0x1eed00: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1eed00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1eed04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eed04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eed08: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1eed08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eed0c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EED0Cu;
    {
        const bool branch_taken_0x1eed0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1eed0c) {
            ctx->pc = 0x1EED2Cu;
            goto label_1eed2c;
        }
    }
    ctx->pc = 0x1EED14u;
label_1eed14:
    // 0x1eed14: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1eed14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1eed18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eed18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eed1c: 0x0  nop
    ctx->pc = 0x1eed1cu;
    // NOP
    // 0x1eed20: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1eed20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1eed24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EED24u;
    {
        const bool branch_taken_0x1eed24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eed24) {
            ctx->pc = 0x1EED3Cu;
            goto label_1eed3c;
        }
    }
    ctx->pc = 0x1EED2Cu;
label_1eed2c:
    // 0x1eed2c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1eed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1eed30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eed30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eed34: 0x0  nop
    ctx->pc = 0x1eed34u;
    // NOP
    // 0x1eed38: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1eed38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
label_1eed3c:
    // 0x1eed3c: 0x96220020  lhu         $v0, 0x20($s1)
    ctx->pc = 0x1eed3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1eed40: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1eed40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eed44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1eed44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eed48: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1eed48u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1eed4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eed4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eed50: 0x0  nop
    ctx->pc = 0x1eed50u;
    // NOP
    // 0x1eed54: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1eed54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1eed58: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1eed58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eed5c: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1eed5cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1eed60: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1eed60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eed64: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1eed64u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eed68: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x1eed68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eed6c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1eed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1eed70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eed70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eed74: 0x0  nop
    ctx->pc = 0x1eed74u;
    // NOP
    // 0x1eed78: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1eed78u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eed7c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1eed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1eed80: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1eed80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1eed84: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1eed84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eed88: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1eed88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eed8c: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1EED8Cu;
    SET_GPR_U32(ctx, 31, 0x1EED94u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1EED8Cu, 0x1EED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EED94u;
label_1eed94:
    // 0x1eed94: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1eed94u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eed98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eed98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eed9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eed9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eeda0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1eeda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1eeda4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEDACu;
    // 0x1eedac: 0x0  nop
    ctx->pc = 0x1eedacu;
    // NOP
    ctx->pc = 0x1eedb0u;
}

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

// Function: sub_0014FE50
// Address: 0x14fe50 - 0x150010
void sub_0014FE50_0x14fe50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014FE50_0x14fe50");
#endif

    switch (ctx->pc) {
        case 0x14fedcu: goto label_14fedc;
        case 0x14ff2cu: goto label_14ff2c;
        case 0x14ffc4u: goto label_14ffc4;
        default: break;
    }

    ctx->pc = 0x14fe50u;

    // 0x14fe50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14fe50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14fe54: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x14fe54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x14fe58: 0xa3a50010  sb          $a1, 0x10($sp)
    ctx->pc = 0x14fe58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x14fe5c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x14fe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x14fe60: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x14fe60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fe64: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14fe64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14fe68: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14fe68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14fe6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14fe6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14fe70: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x14fe70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14fe74: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14fe74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14fe78: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x14fe78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x14fe7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14fe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14fe80: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x14fe80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14fe84: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14fe84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14fe88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14fe88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14fe8c: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x14fe8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14fe90: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x14FE90u;
    {
        const bool branch_taken_0x14fe90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fe90) {
            ctx->pc = 0x14FED0u;
            goto label_14fed0;
        }
    }
    ctx->pc = 0x14FE98u;
    // 0x14fe98: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x14fe98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14fe9c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14fe9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14fea0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14fea0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14fea4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14fea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14fea8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x14fea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14feac: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14feacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14feb0: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x14feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x14feb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14feb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14feb8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x14feb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14febc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14febcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14fec0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14fec0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14fec4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x14fec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14fec8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14FEC8u;
    {
        const bool branch_taken_0x14fec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14fec8) {
            ctx->pc = 0x14FEDCu;
            goto label_14fedc;
        }
    }
    ctx->pc = 0x14FED0u;
label_14fed0:
    // 0x14fed0: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x14fed0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14fed4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x14FED4u;
    {
        const bool branch_taken_0x14fed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14fed4) {
            ctx->pc = 0x150004u;
            goto label_150004;
        }
    }
    ctx->pc = 0x14FEDCu;
label_14fedc:
    // 0x14fedc: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14fedcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14fee0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14fee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14fee4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x14fee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14fee8: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14feec: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x14feecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x14fef0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14fef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14fef4: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x14fef4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x14fef8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14fef8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14fefc: 0x0  nop
    ctx->pc = 0x14fefcu;
    // NOP
    // 0x14ff00: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x14ff00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x14ff04: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x14ff04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x14ff08: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x14ff08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14ff0c: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x14ff0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14ff10: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FF10u;
    {
        const bool branch_taken_0x14ff10 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x14ff10) {
            ctx->pc = 0x14FF2Cu;
            goto label_14ff2c;
        }
    }
    ctx->pc = 0x14FF18u;
    // 0x14ff18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14ff18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ff1c: 0x0  nop
    ctx->pc = 0x14ff1cu;
    // NOP
    // 0x14ff20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14ff20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14ff24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14FF24u;
    {
        const bool branch_taken_0x14ff24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ff24) {
            ctx->pc = 0x14FF48u;
            goto label_14ff48;
        }
    }
    ctx->pc = 0x14FF2Cu;
label_14ff2c:
    // 0x14ff2c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x14ff2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x14ff30: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x14ff30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14ff34: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14ff34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14ff38: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14ff38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ff3c: 0x0  nop
    ctx->pc = 0x14ff3cu;
    // NOP
    // 0x14ff40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14ff40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14ff44: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14ff44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14ff48:
    // 0x14ff48: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x14ff48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14ff4c: 0x46020040  add.s       $f1, $f0, $f2
    ctx->pc = 0x14ff4cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x14ff50: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x14ff50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x14ff54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14ff54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ff58: 0x0  nop
    ctx->pc = 0x14ff58u;
    // NOP
    // 0x14ff5c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x14ff5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x14ff60: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x14ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14ff64: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x14ff64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x14ff68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14ff68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ff6c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x14ff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14ff70: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x14ff70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x14ff74: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14ff74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14ff78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14ff78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ff7c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x14ff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14ff80: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14ff84: 0x2442a1e0  addiu       $v0, $v0, -0x5E20
    ctx->pc = 0x14ff84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
    // 0x14ff88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14ff88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14ff8c: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x14ff8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x14ff90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14ff90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ff94: 0x0  nop
    ctx->pc = 0x14ff94u;
    // NOP
    // 0x14ff98: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x14ff98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x14ff9c: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x14ff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x14ffa0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x14ffa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14ffa4: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x14ffa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ffa8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14FFA8u;
    {
        const bool branch_taken_0x14ffa8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x14ffa8) {
            ctx->pc = 0x14FFC4u;
            goto label_14ffc4;
        }
    }
    ctx->pc = 0x14FFB0u;
    // 0x14ffb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14ffb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ffb4: 0x0  nop
    ctx->pc = 0x14ffb4u;
    // NOP
    // 0x14ffb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14ffb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14ffbc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14FFBCu;
    {
        const bool branch_taken_0x14ffbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ffbc) {
            ctx->pc = 0x14FFE0u;
            goto label_14ffe0;
        }
    }
    ctx->pc = 0x14FFC4u;
label_14ffc4:
    // 0x14ffc4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x14ffc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x14ffc8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x14ffc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14ffcc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14ffccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14ffd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14ffd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ffd4: 0x0  nop
    ctx->pc = 0x14ffd4u;
    // NOP
    // 0x14ffd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14ffd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14ffdc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14ffdcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14ffe0:
    // 0x14ffe0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x14ffe0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14ffe4: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x14ffe4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14ffe8: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x14ffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x14ffec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14ffecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14fff0: 0x0  nop
    ctx->pc = 0x14fff0u;
    // NOP
    // 0x14fff4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14fff4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14fff8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x14fff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14fffc: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x14fffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x150000: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150004:
    // 0x150004: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x150004u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x150008: 0x3e00008  jr          $ra
    ctx->pc = 0x150008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150010u;
}

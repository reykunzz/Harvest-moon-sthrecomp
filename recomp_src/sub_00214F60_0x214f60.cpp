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

// Function: sub_00214F60
// Address: 0x214f60 - 0x215150
void sub_00214F60_0x214f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214F60_0x214f60");
#endif

    switch (ctx->pc) {
        case 0x215040u: goto label_215040;
        case 0x215088u: goto label_215088;
        case 0x215100u: goto label_215100;
        case 0x21511cu: goto label_21511c;
        default: break;
    }

    ctx->pc = 0x214f60u;

    // 0x214f60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x214f64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x214f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x214f68: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x214f68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x214f6c: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x214f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x214f70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x214f70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x214f74: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x214f74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x214f78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214f78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214f7c: 0x0  nop
    ctx->pc = 0x214f7cu;
    // NOP
    // 0x214f80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x214f80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x214f84: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x214f84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x214f88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x214f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x214f8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214f8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214f90: 0x0  nop
    ctx->pc = 0x214f90u;
    // NOP
    // 0x214f94: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x214f94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x214f98: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x214f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x214f9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214f9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214fa0: 0x0  nop
    ctx->pc = 0x214fa0u;
    // NOP
    // 0x214fa4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x214fa4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x214fa8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x214fa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x214fac: 0x3c023f69  lui         $v0, 0x3F69
    ctx->pc = 0x214facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16233 << 16));
    // 0x214fb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214fb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214fb4: 0x0  nop
    ctx->pc = 0x214fb4u;
    // NOP
    // 0x214fb8: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x214fb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x214fbc: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x214fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x214fc0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x214fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x214fc4: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x214fc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x214fc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214fc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214fcc: 0x0  nop
    ctx->pc = 0x214fccu;
    // NOP
    // 0x214fd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x214fd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x214fd4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x214fd4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x214fd8: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x214fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x214fdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214fdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214fe0: 0x0  nop
    ctx->pc = 0x214fe0u;
    // NOP
    // 0x214fe4: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x214fe4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x214fe8: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x214fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x214fec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x214fecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214ff0: 0x0  nop
    ctx->pc = 0x214ff0u;
    // NOP
    // 0x214ff4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x214ff4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x214ff8: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x214ff8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x214ffc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x214ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x215000: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x215000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x215004: 0x0  nop
    ctx->pc = 0x215004u;
    // NOP
    // 0x215008: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x215008u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x21500c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21500cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x215010: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x215010u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x215014: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x215014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x215018: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x215018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21501c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21501cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x215020: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x215020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x215024: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x215024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x215028: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x215028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x21502c: 0xc7ad001c  lwc1        $f13, 0x1C($sp)
    ctx->pc = 0x21502cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x215030: 0xc7ae0010  lwc1        $f14, 0x10($sp)
    ctx->pc = 0x215030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x215034: 0xc7af0014  lwc1        $f15, 0x14($sp)
    ctx->pc = 0x215034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x215038: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x215038u;
    SET_GPR_U32(ctx, 31, 0x215040u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x215038u, 0x215040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215040u;
label_215040:
    // 0x215040: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x215040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x215044: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x215044u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x215048: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x215048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21504c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21504cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x215050: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x215050u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x215054: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x215054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x215058: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x215058u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21505c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21505cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x215060: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x215060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x215064: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x215064u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x215068: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x215068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21506c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x21506cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x215070: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x215070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x215074: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x215074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x215078: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x215078u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21507c: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x21507cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x215080: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x215080u;
    SET_GPR_U32(ctx, 31, 0x215088u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x215080u, 0x215088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215088u;
label_215088:
    // 0x215088: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x215088u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x21508c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21508cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x215090: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x215090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x215094: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x215094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x215098: 0x24422dd0  addiu       $v0, $v0, 0x2DD0
    ctx->pc = 0x215098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11728));
    // 0x21509c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21509cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2150a0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2150a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2150a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2150a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2150a8: 0x0  nop
    ctx->pc = 0x2150a8u;
    // NOP
    // 0x2150ac: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x2150acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2150b0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x2150b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x2150b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2150b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2150b8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2150b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2150bc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2150bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x2150c0: 0x24422dd0  addiu       $v0, $v0, 0x2DD0
    ctx->pc = 0x2150c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11728));
    // 0x2150c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2150c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2150c8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x2150c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2150cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2150ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2150d0: 0x0  nop
    ctx->pc = 0x2150d0u;
    // NOP
    // 0x2150d4: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x2150d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x2150d8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x2150d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2150dc: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x2150dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2150e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2150e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2150e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2150e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2150e8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2150e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2150ec: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x2150ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x2150f0: 0x34425100  ori         $v0, $v0, 0x5100
    ctx->pc = 0x2150f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20736);
    // 0x2150f4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x2150f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2150f8: 0xc057010  jal         func_15C040
    ctx->pc = 0x2150F8u;
    SET_GPR_U32(ctx, 31, 0x215100u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x2150F8u, 0x215100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215100u;
label_215100:
    // 0x215100: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x215100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x215104: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x215104u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x215108: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x215108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21510c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21510cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x215110: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x215110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x215114: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x215114u;
    SET_GPR_U32(ctx, 31, 0x21511Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x215114u, 0x21511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21511Cu;
label_21511c:
    // 0x21511c: 0x87a30028  lh          $v1, 0x28($sp)
    ctx->pc = 0x21511cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x215120: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x215120u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x215124: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x215124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x215128: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x215128u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x21512c: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x21512cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x215130: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x215130u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x215134: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x215134u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215138: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x215138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21513c: 0x3e00008  jr          $ra
    ctx->pc = 0x21513Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21513Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215144u;
    // 0x215144: 0x0  nop
    ctx->pc = 0x215144u;
    // NOP
    // 0x215148: 0x0  nop
    ctx->pc = 0x215148u;
    // NOP
    // 0x21514c: 0x0  nop
    ctx->pc = 0x21514cu;
    // NOP
    ctx->pc = 0x215150u;
}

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

// Function: sub_0021DC00
// Address: 0x21dc00 - 0x21de60
void sub_0021DC00_0x21dc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021DC00_0x21dc00");
#endif

    switch (ctx->pc) {
        case 0x21dcd0u: goto label_21dcd0;
        case 0x21dd0cu: goto label_21dd0c;
        case 0x21dd40u: goto label_21dd40;
        case 0x21dd84u: goto label_21dd84;
        case 0x21ddccu: goto label_21ddcc;
        case 0x21de04u: goto label_21de04;
        case 0x21de24u: goto label_21de24;
        case 0x21de44u: goto label_21de44;
        default: break;
    }

    ctx->pc = 0x21dc00u;

    // 0x21dc00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21dc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21dc04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21dc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21dc08: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x21dc08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x21dc0c: 0x842233da  lh          $v0, 0x33DA($at)
    ctx->pc = 0x21dc0cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2633DAu));
    // 0x21dc10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21dc10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21dc14: 0x0  nop
    ctx->pc = 0x21dc14u;
    // NOP
    // 0x21dc18: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21dc18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21dc1c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21dc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21dc20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21dc20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21dc24: 0x0  nop
    ctx->pc = 0x21dc24u;
    // NOP
    // 0x21dc28: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x21dc28u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21dc2c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x21dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x21dc30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21dc30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21dc34: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x21dc34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x21dc38: 0x842233dc  lh          $v0, 0x33DC($at)
    ctx->pc = 0x21dc38u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2633DCu));
    // 0x21dc3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21dc3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21dc40: 0x0  nop
    ctx->pc = 0x21dc40u;
    // NOP
    // 0x21dc44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x21dc44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x21dc48: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x21dc48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21dc4c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21dc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21dc50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21dc50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21dc54: 0x0  nop
    ctx->pc = 0x21dc54u;
    // NOP
    // 0x21dc58: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x21dc58u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21dc5c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x21dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x21dc60: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21dc60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21dc64: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x21dc64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x21dc68: 0x842233d8  lh          $v0, 0x33D8($at)
    ctx->pc = 0x21dc68u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2633D8u));
    // 0x21dc6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21dc6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21dc70: 0x0  nop
    ctx->pc = 0x21dc70u;
    // NOP
    // 0x21dc74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x21dc74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x21dc78: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x21dc78u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21dc7c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21dc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21dc80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21dc80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21dc84: 0x0  nop
    ctx->pc = 0x21dc84u;
    // NOP
    // 0x21dc88: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x21dc88u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21dc8c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x21dc8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x21dc90: 0x842233de  lh          $v0, 0x33DE($at)
    ctx->pc = 0x21dc90u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2633DEu));
    // 0x21dc94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21dc94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21dc98: 0x0  nop
    ctx->pc = 0x21dc98u;
    // NOP
    // 0x21dc9c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21dc9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21dca0: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21dca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21dca4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21dca4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21dca8: 0x0  nop
    ctx->pc = 0x21dca8u;
    // NOP
    // 0x21dcac: 0x46000bc3  div.s       $f15, $f1, $f0
    ctx->pc = 0x21dcacu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21dcb0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21dcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21dcb4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21dcb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21dcb8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21dcb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dcbc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21dcbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dcc0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x21dcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x21dcc4: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x21dcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x21dcc8: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x21DCC8u;
    SET_GPR_U32(ctx, 31, 0x21DCD0u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x21DCC8u, 0x21DCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DCD0u;
label_21dcd0:
    // 0x21dcd0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21dcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21dcd4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21dcd4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21dcd8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21dcd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dcdc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21dcdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dce0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21dce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21dce4: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x21dce4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21dce8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21dce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dcec: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21dcecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dcf0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21dcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21dcf4: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x21dcf4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21dcf8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21dcf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dcfc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x21dcfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dd00: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x21dd00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x21dd04: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x21DD04u;
    SET_GPR_U32(ctx, 31, 0x21DD0Cu);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x21DD04u, 0x21DD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DD0Cu;
label_21dd0c:
    // 0x21dd0c: 0x3c02c362  lui         $v0, 0xC362
    ctx->pc = 0x21dd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50018 << 16));
    // 0x21dd10: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21dd10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21dd14: 0x3c024314  lui         $v0, 0x4314
    ctx->pc = 0x21dd14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17172 << 16));
    // 0x21dd18: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21dd18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21dd1c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x21dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x21dd20: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x21dd20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x21dd24: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x21dd24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21dd28: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21dd2c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21dd2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21dd30: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21dd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dd34: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21dd34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dd38: 0xc057010  jal         func_15C040
    ctx->pc = 0x21DD38u;
    SET_GPR_U32(ctx, 31, 0x21DD40u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x21DD38u, 0x21DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DD40u;
label_21dd40:
    // 0x21dd40: 0x3c023f10  lui         $v0, 0x3F10
    ctx->pc = 0x21dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16144 << 16));
    // 0x21dd44: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21dd44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21dd48: 0x3c023ea0  lui         $v0, 0x3EA0
    ctx->pc = 0x21dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16032 << 16));
    // 0x21dd4c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x21dd4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x21dd50: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21dd54: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21dd54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21dd58: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21dd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dd5c: 0x24420021  addiu       $v0, $v0, 0x21
    ctx->pc = 0x21dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x21dd60: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21dd60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dd64: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x21dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x21dd68: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21dd68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21dd6c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x21dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x21dd70: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x21dd70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21dd74: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x21dd74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x21dd78: 0x2406002a  addiu       $a2, $zero, 0x2A
    ctx->pc = 0x21dd78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x21dd7c: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x21DD7Cu;
    SET_GPR_U32(ctx, 31, 0x21DD84u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x21DD7Cu, 0x21DD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DD84u;
label_21dd84:
    // 0x21dd84: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21dd88: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21dd88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21dd8c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21dd8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dd90: 0x24420021  addiu       $v0, $v0, 0x21
    ctx->pc = 0x21dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x21dd94: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21dd94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dd98: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21dd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21dd9c: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x21dd9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21dda0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21dda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dda4: 0x24420021  addiu       $v0, $v0, 0x21
    ctx->pc = 0x21dda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x21dda8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21dda8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21ddac: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21ddacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21ddb0: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x21ddb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21ddb4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21ddb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21ddb8: 0x24420021  addiu       $v0, $v0, 0x21
    ctx->pc = 0x21ddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x21ddbc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x21ddbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21ddc0: 0x240700d0  addiu       $a3, $zero, 0xD0
    ctx->pc = 0x21ddc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x21ddc4: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x21DDC4u;
    SET_GPR_U32(ctx, 31, 0x21DDCCu);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x21DDC4u, 0x21DDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DDCCu;
label_21ddcc:
    // 0x21ddcc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21ddccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21ddd0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21ddd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21ddd4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21ddd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21ddd8: 0x24420021  addiu       $v0, $v0, 0x21
    ctx->pc = 0x21ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x21dddc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21dddcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dde0: 0x3c02c294  lui         $v0, 0xC294
    ctx->pc = 0x21dde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49812 << 16));
    // 0x21dde4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21dde4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21dde8: 0x3c0242ca  lui         $v0, 0x42CA
    ctx->pc = 0x21dde8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17098 << 16));
    // 0x21ddec: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21ddecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21ddf0: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x21ddf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x21ddf4: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x21ddf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x21ddf8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x21ddf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21ddfc: 0xc057010  jal         func_15C040
    ctx->pc = 0x21DDFCu;
    SET_GPR_U32(ctx, 31, 0x21DE04u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x21DDFCu, 0x21DE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE04u;
label_21de04:
    // 0x21de04: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21de04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21de08: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x21de08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21de0c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21de0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21de10: 0x24420021  addiu       $v0, $v0, 0x21
    ctx->pc = 0x21de10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x21de14: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21de14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21de18: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x21de18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x21de1c: 0xc048de0  jal         func_123780
    ctx->pc = 0x21DE1Cu;
    SET_GPR_U32(ctx, 31, 0x21DE24u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x21DE1Cu, 0x21DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE24u;
label_21de24:
    // 0x21de24: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21de24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21de28: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x21de28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21de2c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21de2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21de30: 0x24420021  addiu       $v0, $v0, 0x21
    ctx->pc = 0x21de30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x21de34: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21de34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21de38: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21de38u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21de3c: 0xc0489e0  jal         func_122780
    ctx->pc = 0x21DE3Cu;
    SET_GPR_U32(ctx, 31, 0x21DE44u);
    ctx->pc = 0x122780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122780u, 0x21DE3Cu, 0x21DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE44u;
label_21de44:
    // 0x21de44: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21de44u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21de48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21de48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21de4c: 0x3e00008  jr          $ra
    ctx->pc = 0x21DE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DE54u;
    // 0x21de54: 0x0  nop
    ctx->pc = 0x21de54u;
    // NOP
    // 0x21de58: 0x0  nop
    ctx->pc = 0x21de58u;
    // NOP
    // 0x21de5c: 0x0  nop
    ctx->pc = 0x21de5cu;
    // NOP
    ctx->pc = 0x21de60u;
}

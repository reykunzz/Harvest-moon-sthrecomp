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

// Function: sub_0021FA70
// Address: 0x21fa70 - 0x21fd00
void sub_0021FA70_0x21fa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FA70_0x21fa70");
#endif

    switch (ctx->pc) {
        case 0x21fbf4u: goto label_21fbf4;
        case 0x21fc60u: goto label_21fc60;
        case 0x21fcc8u: goto label_21fcc8;
        case 0x21fcf0u: goto label_21fcf0;
        default: break;
    }

    ctx->pc = 0x21fa70u;

    // 0x21fa70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21fa70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21fa74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21fa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21fa78: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x21fa78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x21fa7c: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x21fa7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x21fa80: 0xa3a60028  sb          $a2, 0x28($sp)
    ctx->pc = 0x21fa80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x21fa84: 0xa7a70030  sh          $a3, 0x30($sp)
    ctx->pc = 0x21fa84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 7));
    // 0x21fa88: 0xa7a80038  sh          $t0, 0x38($sp)
    ctx->pc = 0x21fa88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 8));
    // 0x21fa8c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x21fa8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21fa90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21fa90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21fa94: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21fa94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21fa98: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21fa98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21fa9c: 0x244233e0  addiu       $v0, $v0, 0x33E0
    ctx->pc = 0x21fa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13280));
    // 0x21faa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21faa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21faa4: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x21faa4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21faa8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21faa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21faac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21faacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21fab0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x21fab0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21fab4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21fab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21fab8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x21fab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21fabc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21fabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21fac0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21fac0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fac4: 0x0  nop
    ctx->pc = 0x21fac4u;
    // NOP
    // 0x21fac8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21fac8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21facc: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21faccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21fad0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21fad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fad4: 0x0  nop
    ctx->pc = 0x21fad4u;
    // NOP
    // 0x21fad8: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x21fad8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21fadc: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x21fadcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21fae0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21fae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21fae4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21fae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21fae8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21fae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21faec: 0x244233e0  addiu       $v0, $v0, 0x33E0
    ctx->pc = 0x21faecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13280));
    // 0x21faf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21faf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21faf4: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x21faf4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x21faf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21faf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fafc: 0x0  nop
    ctx->pc = 0x21fafcu;
    // NOP
    // 0x21fb00: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21fb00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21fb04: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x21fb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x21fb08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21fb08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fb0c: 0x0  nop
    ctx->pc = 0x21fb0cu;
    // NOP
    // 0x21fb10: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x21fb10u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21fb14: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21fb14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21fb18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21fb18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fb1c: 0x0  nop
    ctx->pc = 0x21fb1cu;
    // NOP
    // 0x21fb20: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x21fb20u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21fb24: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x21fb24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21fb28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21fb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21fb2c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21fb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21fb30: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21fb30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21fb34: 0x244233e0  addiu       $v0, $v0, 0x33E0
    ctx->pc = 0x21fb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13280));
    // 0x21fb38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fb3c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x21fb3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21fb40: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21fb40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fb44: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21fb44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21fb48: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x21fb48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21fb4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21fb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21fb50: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x21fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21fb54: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21fb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21fb58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21fb58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fb5c: 0x0  nop
    ctx->pc = 0x21fb5cu;
    // NOP
    // 0x21fb60: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21fb60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21fb64: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x21fb64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x21fb68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21fb68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fb6c: 0x0  nop
    ctx->pc = 0x21fb6cu;
    // NOP
    // 0x21fb70: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x21fb70u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21fb74: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21fb74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21fb78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21fb78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fb7c: 0x0  nop
    ctx->pc = 0x21fb7cu;
    // NOP
    // 0x21fb80: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x21fb80u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21fb84: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x21fb84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21fb88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21fb88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21fb8c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21fb90: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21fb90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21fb94: 0x244233e0  addiu       $v0, $v0, 0x33E0
    ctx->pc = 0x21fb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13280));
    // 0x21fb98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fb9c: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x21fb9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21fba0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21fba0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fba4: 0x0  nop
    ctx->pc = 0x21fba4u;
    // NOP
    // 0x21fba8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x21fba8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21fbac: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21fbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21fbb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21fbb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fbb4: 0x0  nop
    ctx->pc = 0x21fbb4u;
    // NOP
    // 0x21fbb8: 0x46000bc3  div.s       $f15, $f1, $f0
    ctx->pc = 0x21fbb8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x21fbbc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21fbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21fbc0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21fbc0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21fbc4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x21fbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fbc8: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21fbc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21fbcc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fbccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fbd0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fbd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fbd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fbd8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21fbd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fbdc: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x21fbdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21fbe0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21fbe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fbe4: 0x87a20038  lh          $v0, 0x38($sp)
    ctx->pc = 0x21fbe4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21fbe8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x21fbe8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fbec: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x21FBECu;
    SET_GPR_U32(ctx, 31, 0x21FBF4u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x21FBECu, 0x21FBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FBF4u;
label_21fbf4:
    // 0x21fbf4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21fbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21fbf8: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21fbf8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21fbfc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x21fbfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fc00: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21fc00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21fc04: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fc08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fc08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fc0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fc10: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21fc10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fc14: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21fc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21fc18: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x21fc18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21fc1c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x21fc1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fc20: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21fc20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21fc24: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fc24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fc28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fc28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fc2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fc30: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21fc30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fc34: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21fc38: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x21fc38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21fc3c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x21fc3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fc40: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21fc40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21fc44: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fc48: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fc48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fc4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fc50: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x21fc50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fc54: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x21fc54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x21fc58: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x21FC58u;
    SET_GPR_U32(ctx, 31, 0x21FC60u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x21FC58u, 0x21FC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FC60u;
label_21fc60:
    // 0x21fc60: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21fc60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21fc64: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fc64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fc68: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fc68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fc6c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21fc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21fc70: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21fc74: 0x24423400  addiu       $v0, $v0, 0x3400
    ctx->pc = 0x21fc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13312));
    // 0x21fc78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fc7c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x21fc7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21fc80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21fc80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fc84: 0x0  nop
    ctx->pc = 0x21fc84u;
    // NOP
    // 0x21fc88: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x21fc88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x21fc8c: 0x3c02c320  lui         $v0, 0xC320
    ctx->pc = 0x21fc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49952 << 16));
    // 0x21fc90: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21fc90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21fc94: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21fc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21fc98: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21fc98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21fc9c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x21fc9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fca0: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21fca0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21fca4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fca8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fca8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fcac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fcb0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21fcb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fcb4: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x21fcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x21fcb8: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x21fcb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x21fcbc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x21fcbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21fcc0: 0xc057010  jal         func_15C040
    ctx->pc = 0x21FCC0u;
    SET_GPR_U32(ctx, 31, 0x21FCC8u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x21FCC0u, 0x21FCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FCC8u;
label_21fcc8:
    // 0x21fcc8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21fccc: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21fcccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21fcd0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x21fcd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fcd4: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21fcd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21fcd8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fcd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fcdc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fcdcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fce0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fce4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21fce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fce8: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x21FCE8u;
    SET_GPR_U32(ctx, 31, 0x21FCF0u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x21FCE8u, 0x21FCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FCF0u;
label_21fcf0:
    // 0x21fcf0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21fcf0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fcf4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x21fcf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21fcf8: 0x3e00008  jr          $ra
    ctx->pc = 0x21FCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FD00u;
}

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

// Function: sub_001E7910
// Address: 0x1e7910 - 0x1e7a10
void sub_001E7910_0x1e7910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7910_0x1e7910");
#endif

    switch (ctx->pc) {
        case 0x1e79f4u: goto label_1e79f4;
        default: break;
    }

    ctx->pc = 0x1e7910u;

    // 0x1e7910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e7910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e7914: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1e7914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1e7918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e791c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e791cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7920: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x1e7920u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e7924: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x1e7924u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e7928: 0x83a20030  lb          $v0, 0x30($sp)
    ctx->pc = 0x1e7928u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e792c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e792cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e7930: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e7930u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e7934: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e7934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e7938: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e7938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e793c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e793cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7940: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e7940u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7944: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e7944u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e7948: 0x83a20030  lb          $v0, 0x30($sp)
    ctx->pc = 0x1e7948u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e794c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e794cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e7950: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e7950u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e7954: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e7954u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e7958: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e7958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e795c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e795cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7960: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7960u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7964: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1e7964u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7968: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1e7968u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1e796c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1e796cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1e7970: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e7970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e7974: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e7974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7978: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e7978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e797c: 0x24424af0  addiu       $v0, $v0, 0x4AF0
    ctx->pc = 0x1e797cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19184));
    // 0x1e7980: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1e7980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7984: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e7984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e7988: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7988u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e798c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e798cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e7990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7994: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1e7994u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e7998: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e7998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e799c: 0x0  nop
    ctx->pc = 0x1e799cu;
    // NOP
    // 0x1e79a0: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1e79a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1e79a4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1e79a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1e79a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e79a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e79ac: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e79acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e79b0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e79b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e79b4: 0x24424af0  addiu       $v0, $v0, 0x4AF0
    ctx->pc = 0x1e79b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19184));
    // 0x1e79b8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1e79b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e79bc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1e79bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e79c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e79c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e79c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e79c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e79c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e79c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e79cc: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e79ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e79d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e79d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e79d4: 0x0  nop
    ctx->pc = 0x1e79d4u;
    // NOP
    // 0x1e79d8: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1e79d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1e79dc: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e79dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e79e0: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1e79e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1e79e4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e79e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e79e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e79e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e79ec: 0xc057b9c  jal         func_15EE70
    ctx->pc = 0x1E79ECu;
    SET_GPR_U32(ctx, 31, 0x1E79F4u);
    ctx->pc = 0x15EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE70u, 0x1E79ECu, 0x1E79F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E79F4u;
label_1e79f4:
    // 0x1e79f4: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1e79f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e79f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e79f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e79fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e79fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7a00: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1e7a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e7a04: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7A0Cu;
    // 0x1e7a0c: 0x0  nop
    ctx->pc = 0x1e7a0cu;
    // NOP
    ctx->pc = 0x1e7a10u;
}

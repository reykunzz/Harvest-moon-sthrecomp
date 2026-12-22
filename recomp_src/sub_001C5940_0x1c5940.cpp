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

// Function: sub_001C5940
// Address: 0x1c5940 - 0x1c5a00
void sub_001C5940_0x1c5940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5940_0x1c5940");
#endif

    switch (ctx->pc) {
        case 0x1c5980u: goto label_1c5980;
        case 0x1c59a8u: goto label_1c59a8;
        case 0x1c59bcu: goto label_1c59bc;
        case 0x1c59f0u: goto label_1c59f0;
        default: break;
    }

    ctx->pc = 0x1c5940u;

    // 0x1c5940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c5940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c5944: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c5944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c5948: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1c5948u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c594c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x1c594cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x1c5950: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x1c5950u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x1c5954: 0xa7a70030  sh          $a3, 0x30($sp)
    ctx->pc = 0x1c5954u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 7));
    // 0x1c5958: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1c5958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x1c595c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c595cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c5960: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x1c5960u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5964: 0x97a60028  lhu         $a2, 0x28($sp)
    ctx->pc = 0x1c5964u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c5968: 0x97a70030  lhu         $a3, 0x30($sp)
    ctx->pc = 0x1c5968u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c596c: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1c596cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c5970: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1c5970u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c5974: 0x8faa0038  lw          $t2, 0x38($sp)
    ctx->pc = 0x1c5974u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c5978: 0xc04dc80  jal         func_137200
    ctx->pc = 0x1C5978u;
    SET_GPR_U32(ctx, 31, 0x1C5980u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1C5978u, 0x1C5980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5980u;
label_1c5980:
    // 0x1c5980: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1c5980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1c5984: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c5984u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c5988: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c5988u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c598c: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1c598cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1c5990: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1c5990u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1c5994: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c5994u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c5998: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c5998u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c599c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c599cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c59a0: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x1C59A0u;
    SET_GPR_U32(ctx, 31, 0x1C59A8u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1C59A0u, 0x1C59A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C59A8u;
label_1c59a8:
    // 0x1c59a8: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c59a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c59ac: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c59acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c59b0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1c59b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c59b4: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1C59B4u;
    SET_GPR_U32(ctx, 31, 0x1C59BCu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1C59B4u, 0x1C59BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C59BCu;
label_1c59bc:
    // 0x1c59bc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c59bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c59c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c59c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c59c4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c59c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c59c8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c59c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c59cc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c59ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c59d0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c59d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c59d4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c59d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c59d8: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x1c59d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1c59dc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c59dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c59e0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c59e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c59e4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c59e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c59e8: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1C59E8u;
    SET_GPR_U32(ctx, 31, 0x1C59F0u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1C59E8u, 0x1C59F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C59F0u;
label_1c59f0:
    // 0x1c59f0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c59f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c59f4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c59f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c59f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C59F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C59F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5A00u;
}

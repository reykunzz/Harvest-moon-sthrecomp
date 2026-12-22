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

// Function: sub_001E2380
// Address: 0x1e2380 - 0x1e2430
void sub_001E2380_0x1e2380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2380_0x1e2380");
#endif

    switch (ctx->pc) {
        case 0x1e23a8u: goto label_1e23a8;
        case 0x1e2414u: goto label_1e2414;
        default: break;
    }

    ctx->pc = 0x1e2380u;

    // 0x1e2380: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e2380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e2384: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e2384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e2388: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1e2388u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e238c: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x1e238cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e2390: 0xa3a60028  sb          $a2, 0x28($sp)
    ctx->pc = 0x1e2390u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e2394: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1e2394u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e2398: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x1e2398u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e239c: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x1e239cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e23a0: 0xc078ad4  jal         func_1E2B50
    ctx->pc = 0x1E23A0u;
    SET_GPR_U32(ctx, 31, 0x1E23A8u);
    ctx->pc = 0x1E2B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B50u, 0x1E23A0u, 0x1E23A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E23A8u;
label_1e23a8:
    // 0x1e23a8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1e23a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e23ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e23acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e23b0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e23b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e23b4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e23b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e23b8: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e23b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e23bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e23bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e23c0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1e23c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e23c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e23c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e23c8: 0x0  nop
    ctx->pc = 0x1e23c8u;
    // NOP
    // 0x1e23cc: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1e23ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1e23d0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1e23d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e23d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e23d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e23d8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e23d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e23dc: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e23dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e23e0: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1e23e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1e23e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e23e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e23e8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e23e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e23ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e23ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e23f0: 0x0  nop
    ctx->pc = 0x1e23f0u;
    // NOP
    // 0x1e23f4: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1e23f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1e23f8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e23f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e23fc: 0x34426080  ori         $v0, $v0, 0x6080
    ctx->pc = 0x1e23fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24704);
    // 0x1e2400: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e2400u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e2404: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1e2404u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e2408: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x1e2408u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e240c: 0xc078b14  jal         func_1E2C50
    ctx->pc = 0x1E240Cu;
    SET_GPR_U32(ctx, 31, 0x1E2414u);
    ctx->pc = 0x1E2C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2C50u, 0x1E240Cu, 0x1E2414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2414u;
label_1e2414:
    // 0x1e2414: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e2414u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2418: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e2418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e241c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E241Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E241Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2424u;
    // 0x1e2424: 0x0  nop
    ctx->pc = 0x1e2424u;
    // NOP
    // 0x1e2428: 0x0  nop
    ctx->pc = 0x1e2428u;
    // NOP
    // 0x1e242c: 0x0  nop
    ctx->pc = 0x1e242cu;
    // NOP
    ctx->pc = 0x1e2430u;
}

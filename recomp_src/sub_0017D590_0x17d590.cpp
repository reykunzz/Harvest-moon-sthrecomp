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

// Function: sub_0017D590
// Address: 0x17d590 - 0x17d650
void sub_0017D590_0x17d590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D590_0x17d590");
#endif

    switch (ctx->pc) {
        case 0x17d608u: goto label_17d608;
        case 0x17d628u: goto label_17d628;
        default: break;
    }

    ctx->pc = 0x17d590u;

    // 0x17d590: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x17d590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x17d594: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x17d594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x17d598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17d598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17d59c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d5a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d5a4: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x17d5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x17d5a8: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x17d5a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x17d5ac: 0xa3a60058  sb          $a2, 0x58($sp)
    ctx->pc = 0x17d5acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x17d5b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d5b4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x17d5b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d5b8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17d5b8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d5bc: 0x3c020185  lui         $v0, 0x185
    ctx->pc = 0x17d5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)389 << 16));
    // 0x17d5c0: 0x34515000  ori         $s1, $v0, 0x5000
    ctx->pc = 0x17d5c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x17d5c4: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x17d5c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x17d5c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d5cc: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x17d5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x17d5d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d5d4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D5D4u;
    {
        const bool branch_taken_0x17d5d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d5d4) {
            ctx->pc = 0x17D5E4u;
            goto label_17d5e4;
        }
    }
    ctx->pc = 0x17D5DCu;
    // 0x17d5dc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17d5e0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x17d5e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_17d5e4:
    // 0x17d5e4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17d5e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17d5e8: 0x93a40048  lbu         $a0, 0x48($sp)
    ctx->pc = 0x17d5e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17d5ec: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17d5ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17d5f0: 0x93a60050  lbu         $a2, 0x50($sp)
    ctx->pc = 0x17d5f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17d5f4: 0x93a70058  lbu         $a3, 0x58($sp)
    ctx->pc = 0x17d5f4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17d5f8: 0x72004628  paddub      $t0, $s0, $zero
    ctx->pc = 0x17d5f8u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17d5fc: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x17d5fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x17d600: 0xc061010  jal         func_184040
    ctx->pc = 0x17D600u;
    SET_GPR_U32(ctx, 31, 0x17D608u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x17D600u, 0x17D608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D608u;
label_17d608:
    // 0x17d608: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x17d608u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17d60c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d610: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x17d610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x17d614: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17d614u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d618: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x17d618u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17d61c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x17d61cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d620: 0xc04e988  jal         func_13A620
    ctx->pc = 0x17D620u;
    SET_GPR_U32(ctx, 31, 0x17D628u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x17D620u, 0x17D628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D628u;
label_17d628:
    // 0x17d628: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x17d628u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d62c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17d62cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d630: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d634: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d638: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x17d638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17d63c: 0x3e00008  jr          $ra
    ctx->pc = 0x17D63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D644u;
    // 0x17d644: 0x0  nop
    ctx->pc = 0x17d644u;
    // NOP
    // 0x17d648: 0x0  nop
    ctx->pc = 0x17d648u;
    // NOP
    // 0x17d64c: 0x0  nop
    ctx->pc = 0x17d64cu;
    // NOP
    ctx->pc = 0x17d650u;
}

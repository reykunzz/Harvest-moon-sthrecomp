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

// Function: sub_0012F740
// Address: 0x12f740 - 0x12f860
void sub_0012F740_0x12f740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F740_0x12f740");
#endif

    switch (ctx->pc) {
        case 0x12f784u: goto label_12f784;
        case 0x12f794u: goto label_12f794;
        case 0x12f7a0u: goto label_12f7a0;
        case 0x12f7b8u: goto label_12f7b8;
        case 0x12f7f8u: goto label_12f7f8;
        case 0x12f804u: goto label_12f804;
        case 0x12f81cu: goto label_12f81c;
        case 0x12f83cu: goto label_12f83c;
        default: break;
    }

    ctx->pc = 0x12f740u;

    // 0x12f740: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x12f740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x12f744: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x12f744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x12f748: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12f748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12f74c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12f74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12f750: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12f750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12f754: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12f754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12f758: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12f758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12f75c: 0xafa40068  sw          $a0, 0x68($sp)
    ctx->pc = 0x12f75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    // 0x12f760: 0xafa50070  sw          $a1, 0x70($sp)
    ctx->pc = 0x12f760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 5));
    // 0x12f764: 0xafa60078  sw          $a2, 0x78($sp)
    ctx->pc = 0x12f764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 6));
    // 0x12f768: 0x8fb10070  lw          $s1, 0x70($sp)
    ctx->pc = 0x12f768u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12f76c: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x12f76cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f770: 0x34048010  ori         $a0, $zero, 0x8010
    ctx->pc = 0x12f770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x12f774: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x12f774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12f778: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12f778u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f77c: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12F77Cu;
    SET_GPR_U32(ctx, 31, 0x12F784u);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12F77Cu, 0x12F784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F784u;
label_12f784:
    // 0x12f784: 0x7040a628  paddub      $s4, $v0, $zero
    ctx->pc = 0x12f784u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12f788: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x12f788u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12f78c: 0xc0423a4  jal         func_108E90
    ctx->pc = 0x12F78Cu;
    SET_GPR_U32(ctx, 31, 0x12F794u);
    ctx->pc = 0x108E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108E90u, 0x12F78Cu, 0x12F794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F794u;
label_12f794:
    // 0x12f794: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x12f794u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12f798: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x12F798u;
    {
        const bool branch_taken_0x12f798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f798) {
            ctx->pc = 0x12F828u;
            goto label_12f828;
        }
    }
    ctx->pc = 0x12F7A0u;
label_12f7a0:
    // 0x12f7a0: 0x291082a  slt         $at, $s4, $s1
    ctx->pc = 0x12f7a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x12f7a4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F7A4u;
    {
        const bool branch_taken_0x12f7a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f7a4) {
            ctx->pc = 0x12F7B8u;
            goto label_12f7b8;
        }
    }
    ctx->pc = 0x12F7ACu;
    // 0x12f7ac: 0x72808628  paddub      $s0, $s4, $zero
    ctx->pc = 0x12f7acu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12f7b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12F7B0u;
    {
        const bool branch_taken_0x12f7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f7b0) {
            ctx->pc = 0x12F7C0u;
            goto label_12f7c0;
        }
    }
    ctx->pc = 0x12F7B8u;
label_12f7b8:
    // 0x12f7b8: 0x72208628  paddub      $s0, $s1, $zero
    ctx->pc = 0x12f7b8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12f7bc: 0x0  nop
    ctx->pc = 0x12f7bcu;
    // NOP
label_12f7c0:
    // 0x12f7c0: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x12f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x12f7c4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x12f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x12f7c8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12f7c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12f7cc: 0xac22ffcc  sw          $v0, -0x34($at)
    ctx->pc = 0x12f7ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26FFCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26FFCCu, _value); } while (0);
    // 0x12f7d0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12f7d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12f7d4: 0xac33ffc4  sw          $s3, -0x3C($at)
    ctx->pc = 0x12f7d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x26FFC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26FFC4u, _value); } while (0);
    // 0x12f7d8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12f7d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12f7dc: 0xac30ffc8  sw          $s0, -0x38($at)
    ctx->pc = 0x12f7dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x26FFC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26FFC8u, _value); } while (0);
    // 0x12f7e0: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x12f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x12f7e4: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x12f7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x12f7e8: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x12f7e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12f7ec: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x12f7ecu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12f7f0: 0xc04b1a8  jal         func_12C6A0
    ctx->pc = 0x12F7F0u;
    SET_GPR_U32(ctx, 31, 0x12F7F8u);
    ctx->pc = 0x12C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C6A0u, 0x12F7F0u, 0x12F7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7F8u;
label_12f7f8:
    // 0x12f7f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12f7f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f7fc: 0xc0408d8  jal         func_102360
    ctx->pc = 0x12F7FCu;
    SET_GPR_U32(ctx, 31, 0x12F804u);
    ctx->pc = 0x102360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102360u, 0x12F7FCu, 0x12F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F804u;
label_12f804:
    // 0x12f804: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12f804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12f808: 0x2446ffc0  addiu       $a2, $v0, -0x40
    ctx->pc = 0x12f808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
    // 0x12f80c: 0x24041020  addiu       $a0, $zero, 0x1020
    ctx->pc = 0x12f80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4128));
    // 0x12f810: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x12f810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12f814: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12F814u;
    SET_GPR_U32(ctx, 31, 0x12F81Cu);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12F814u, 0x12F81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F81Cu;
label_12f81c:
    // 0x12f81c: 0x2509021  addu        $s2, $s2, $s0
    ctx->pc = 0x12f81cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x12f820: 0x2308823  subu        $s1, $s1, $s0
    ctx->pc = 0x12f820u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x12f824: 0x0  nop
    ctx->pc = 0x12f824u;
    // NOP
label_12f828:
    // 0x12f828: 0x1620ffdd  bnez        $s1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x12F828u;
    {
        const bool branch_taken_0x12f828 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f828) {
            ctx->pc = 0x12F7A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f7a0;
        }
    }
    ctx->pc = 0x12F830u;
    // 0x12f830: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x12f830u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12f834: 0xc0423c0  jal         func_108F00
    ctx->pc = 0x12F834u;
    SET_GPR_U32(ctx, 31, 0x12F83Cu);
    ctx->pc = 0x108F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108F00u, 0x12F834u, 0x12F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F83Cu;
label_12f83c:
    // 0x12f83c: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x12f83cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12f840: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12f840u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12f844: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12f844u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12f848: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12f848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f84c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12f84cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f850: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12f850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f854: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x12f854u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x12f858: 0x3e00008  jr          $ra
    ctx->pc = 0x12F858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F860u;
}

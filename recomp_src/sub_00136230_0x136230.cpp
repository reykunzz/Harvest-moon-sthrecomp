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

// Function: sub_00136230
// Address: 0x136230 - 0x136340
void sub_00136230_0x136230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136230_0x136230");
#endif

    switch (ctx->pc) {
        case 0x1362e8u: goto label_1362e8;
        case 0x1362f4u: goto label_1362f4;
        case 0x136308u: goto label_136308;
        default: break;
    }

    ctx->pc = 0x136230u;

    // 0x136230: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x136230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x136234: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x136234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x136238: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x136238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13623c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13623cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x136240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x136240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x136244: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x136244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x136248: 0xa7a40060  sh          $a0, 0x60($sp)
    ctx->pc = 0x136248u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x13624c: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x13624cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x136250: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x136250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x136254: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x136254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x136258: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x136258u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13625c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13625cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x136260: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x136260u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x136264: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x136264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x136268: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x136268u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13626c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x13626cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x136270: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x136270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x136274: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x136274u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136278: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13627c: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x13627cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x136280: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x136280u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x136284: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x136284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x136288: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x136288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13628c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x13628cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x136290: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x136290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136294: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x136294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x136298: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x136298u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x13629c: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x13629cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1362a0: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1362a0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1362a4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1362a4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1362a8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x1362a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1362ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1362acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1362b0: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x1362b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x1362b4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1362b4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1362b8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x1362b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1362bc: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x1362bcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1362c0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1362c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1362c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1362c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1362c8: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1362C8u;
    {
        const bool branch_taken_0x1362c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1362c8) {
            ctx->pc = 0x1362F4u;
            goto label_1362f4;
        }
    }
    ctx->pc = 0x1362D0u;
    // 0x1362d0: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x1362d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1362d4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1362d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1362d8: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x1362d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1362dc: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x1362dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1362e0: 0xc04d8d0  jal         func_136340
    ctx->pc = 0x1362E0u;
    SET_GPR_U32(ctx, 31, 0x1362E8u);
    ctx->pc = 0x136340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136340u, 0x1362E0u, 0x1362E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1362E8u;
label_1362e8:
    // 0x1362e8: 0x8fb00070  lw          $s0, 0x70($sp)
    ctx->pc = 0x1362e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1362ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1362ECu;
    {
        const bool branch_taken_0x1362ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1362ec) {
            ctx->pc = 0x136308u;
            goto label_136308;
        }
    }
    ctx->pc = 0x1362F4u;
label_1362f4:
    // 0x1362f4: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1362f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1362f8: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1362f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1362fc: 0x8fa6005c  lw          $a2, 0x5C($sp)
    ctx->pc = 0x1362fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x136300: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x136300u;
    SET_GPR_U32(ctx, 31, 0x136308u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x136300u, 0x136308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136308u;
label_136308:
    // 0x136308: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x136308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x13630c: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x13630cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x136310: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x136310u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x136314: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x136314u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x136318: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x136318u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13631c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13631cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x136320: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x136320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136324: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x136324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136328: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x136328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13632c: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x13632cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x136330: 0x3e00008  jr          $ra
    ctx->pc = 0x136330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136338u;
    // 0x136338: 0x0  nop
    ctx->pc = 0x136338u;
    // NOP
    // 0x13633c: 0x0  nop
    ctx->pc = 0x13633cu;
    // NOP
    ctx->pc = 0x136340u;
}

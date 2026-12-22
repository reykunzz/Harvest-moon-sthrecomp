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

// Function: sub_002212B0
// Address: 0x2212b0 - 0x2213b0
void sub_002212B0_0x2212b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002212B0_0x2212b0");
#endif

    switch (ctx->pc) {
        case 0x221320u: goto label_221320;
        case 0x221334u: goto label_221334;
        case 0x221348u: goto label_221348;
        case 0x221358u: goto label_221358;
        case 0x221394u: goto label_221394;
        default: break;
    }

    ctx->pc = 0x2212b0u;

    // 0x2212b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2212b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2212b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2212b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2212b8: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x2212b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x2212bc: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x2212bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x2212c0: 0xa7a60038  sh          $a2, 0x38($sp)
    ctx->pc = 0x2212c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 6));
    // 0x2212c4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2212c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x2212c8: 0x244234e0  addiu       $v0, $v0, 0x34E0
    ctx->pc = 0x2212c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13536));
    // 0x2212cc: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x2212ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2212d0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x2212d0u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2634E0u));
    // 0x2212d4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x2212d4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x2212d8: 0x87a30028  lh          $v1, 0x28($sp)
    ctx->pc = 0x2212d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2212dc: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2212dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2212e0: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x2212e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x2212e4: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x2212e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2212e8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2212e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2212ec: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x2212ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2212f0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2212f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2212f4: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x2212f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x2212f8: 0x87a30038  lh          $v1, 0x38($sp)
    ctx->pc = 0x2212f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2212fc: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2212fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221300: 0xa4430010  sh          $v1, 0x10($v0)
    ctx->pc = 0x221300u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x221304: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x221304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x221308: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x221308u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22130c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22130cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221310: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x221310u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x221314: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x221314u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x221318: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x221318u;
    SET_GPR_U32(ctx, 31, 0x221320u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x221318u, 0x221320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221320u;
label_221320:
    // 0x221320: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x221320u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x221324: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x221324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221328: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x221328u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x22132c: 0xc04e648  jal         func_139920
    ctx->pc = 0x22132Cu;
    SET_GPR_U32(ctx, 31, 0x221334u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x22132Cu, 0x221334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221334u;
label_221334:
    // 0x221334: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x221334u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x221338: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x221338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22133c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x22133cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x221340: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x221340u;
    SET_GPR_U32(ctx, 31, 0x221348u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x221340u, 0x221348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221348u;
label_221348:
    // 0x221348: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x221348u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22134c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22134cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221350: 0xc050610  jal         func_141840
    ctx->pc = 0x221350u;
    SET_GPR_U32(ctx, 31, 0x221358u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x221350u, 0x221358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221358u;
label_221358:
    // 0x221358: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x221358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22135c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x22135cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x221360: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x221360u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x221364: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x221364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x221368: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x221368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x22136c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22136cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x221370: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x221370u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x221374: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x221374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x221378: 0x28610080  slti        $at, $v1, 0x80
    ctx->pc = 0x221378u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x22137c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x22137Cu;
    {
        const bool branch_taken_0x22137c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22137c) {
            ctx->pc = 0x221394u;
            goto label_221394;
        }
    }
    ctx->pc = 0x221384u;
    // 0x221384: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x221384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221388: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x221388u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x22138c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22138Cu;
    {
        const bool branch_taken_0x22138c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22138c) {
            ctx->pc = 0x2213A0u;
            goto label_2213a0;
        }
    }
    ctx->pc = 0x221394u;
label_221394:
    // 0x221394: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x221394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221398: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x221398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x22139c: 0xa064000a  sb          $a0, 0xA($v1)
    ctx->pc = 0x22139cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 4));
label_2213a0:
    // 0x2213a0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2213a0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2213a4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2213a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2213a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2213A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2213A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2213B0u;
}

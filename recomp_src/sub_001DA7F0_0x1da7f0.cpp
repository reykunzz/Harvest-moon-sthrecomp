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

// Function: sub_001DA7F0
// Address: 0x1da7f0 - 0x1da8f0
void sub_001DA7F0_0x1da7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA7F0_0x1da7f0");
#endif

    switch (ctx->pc) {
        case 0x1da800u: goto label_1da800;
        case 0x1da810u: goto label_1da810;
        case 0x1da828u: goto label_1da828;
        case 0x1da870u: goto label_1da870;
        case 0x1da880u: goto label_1da880;
        case 0x1da888u: goto label_1da888;
        case 0x1da898u: goto label_1da898;
        case 0x1da8acu: goto label_1da8ac;
        case 0x1da8b4u: goto label_1da8b4;
        case 0x1da8c4u: goto label_1da8c4;
        default: break;
    }

    ctx->pc = 0x1da7f0u;

    // 0x1da7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1da7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1da7f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1da7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1da7f8: 0xc076b24  jal         func_1DAC90
    ctx->pc = 0x1DA7F8u;
    SET_GPR_U32(ctx, 31, 0x1DA800u);
    ctx->pc = 0x1DAC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC90u, 0x1DA7F8u, 0x1DA800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA800u;
label_1da800:
    // 0x1da800: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da800u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da804: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1da804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1da808: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DA808u;
    SET_GPR_U32(ctx, 31, 0x1DA810u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DA808u, 0x1DA810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA810u;
label_1da810:
    // 0x1da810: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DA810u;
    {
        const bool branch_taken_0x1da810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da810) {
            ctx->pc = 0x1DA848u;
            goto label_1da848;
        }
    }
    ctx->pc = 0x1DA818u;
    // 0x1da818: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da818u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da81c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1da81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1da820: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DA820u;
    SET_GPR_U32(ctx, 31, 0x1DA828u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DA820u, 0x1DA828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA828u;
label_1da828:
    // 0x1da828: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DA828u;
    {
        const bool branch_taken_0x1da828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da828) {
            ctx->pc = 0x1DA888u;
            goto label_1da888;
        }
    }
    ctx->pc = 0x1DA830u;
    // 0x1da830: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da834: 0x80420029  lb          $v0, 0x29($v0)
    ctx->pc = 0x1da834u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1da838: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1da838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da83c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1da83cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1da840: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DA840u;
    {
        const bool branch_taken_0x1da840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da840) {
            ctx->pc = 0x1DA888u;
            goto label_1da888;
        }
    }
    ctx->pc = 0x1DA848u;
label_1da848:
    // 0x1da848: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1da848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1da84c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da850: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1da850u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1da854: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1da854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1da858: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1da858u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1da85c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da860: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1da860u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1da864: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da868: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA868u;
    SET_GPR_U32(ctx, 31, 0x1DA870u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA868u, 0x1DA870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA870u;
label_1da870:
    // 0x1da870: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da870u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da874: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1da874u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da878: 0xc076ec0  jal         func_1DBB00
    ctx->pc = 0x1DA878u;
    SET_GPR_U32(ctx, 31, 0x1DA880u);
    ctx->pc = 0x1DBB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBB00u, 0x1DA878u, 0x1DA880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA880u;
label_1da880:
    // 0x1da880: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1DA880u;
    {
        const bool branch_taken_0x1da880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da880) {
            ctx->pc = 0x1DA8E0u;
            goto label_1da8e0;
        }
    }
    ctx->pc = 0x1DA888u;
label_1da888:
    // 0x1da888: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da888u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da88c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1da88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1da890: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DA890u;
    SET_GPR_U32(ctx, 31, 0x1DA898u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DA890u, 0x1DA898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA898u;
label_1da898:
    // 0x1da898: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DA898u;
    {
        const bool branch_taken_0x1da898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da898) {
            ctx->pc = 0x1DA8E0u;
            goto label_1da8e0;
        }
    }
    ctx->pc = 0x1DA8A0u;
    // 0x1da8a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da8a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da8a4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA8A4u;
    SET_GPR_U32(ctx, 31, 0x1DA8ACu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA8A4u, 0x1DA8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA8ACu;
label_1da8ac:
    // 0x1da8ac: 0xc076e40  jal         func_1DB900
    ctx->pc = 0x1DA8ACu;
    SET_GPR_U32(ctx, 31, 0x1DA8B4u);
    ctx->pc = 0x1DB900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB900u, 0x1DA8ACu, 0x1DA8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA8B4u;
label_1da8b4:
    // 0x1da8b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da8b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da8b8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1da8b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da8bc: 0xc076ec0  jal         func_1DBB00
    ctx->pc = 0x1DA8BCu;
    SET_GPR_U32(ctx, 31, 0x1DA8C4u);
    ctx->pc = 0x1DBB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBB00u, 0x1DA8BCu, 0x1DA8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA8C4u;
label_1da8c4:
    // 0x1da8c4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1da8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1da8c8: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da8cc: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1da8ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1da8d0: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1da8d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1da8d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1da8d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1da8d8: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da8dc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1da8dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1da8e0:
    // 0x1da8e0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1da8e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da8e4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1da8e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1da8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA8F0u;
}

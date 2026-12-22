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

// Function: sub_001CD720
// Address: 0x1cd720 - 0x1cd820
void sub_001CD720_0x1cd720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD720_0x1cd720");
#endif

    switch (ctx->pc) {
        case 0x1cd740u: goto label_1cd740;
        case 0x1cd794u: goto label_1cd794;
        case 0x1cd7e4u: goto label_1cd7e4;
        default: break;
    }

    ctx->pc = 0x1cd720u;

    // 0x1cd720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cd720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cd724: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1cd724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1cd728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cd728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cd72c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd730: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1cd730u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd734: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd734u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd738: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1CD738u;
    SET_GPR_U32(ctx, 31, 0x1CD740u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1CD738u, 0x1CD740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD740u;
label_1cd740:
    // 0x1cd740: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1cd740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1cd744: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cd744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cd748: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd74c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1cd74cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd750: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd754: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1cd754u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1cd758: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1cd758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cd75c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1cd75cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1cd760: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd764: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd768: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x1cd768u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd76c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd770: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1cd770u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1cd774: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1cd774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cd778: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1cd778u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1cd77c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cd77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd780: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd784: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd784u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd788: 0x90450008  lbu         $a1, 0x8($v0)
    ctx->pc = 0x1cd788u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cd78c: 0xc077ec4  jal         func_1DFB10
    ctx->pc = 0x1CD78Cu;
    SET_GPR_U32(ctx, 31, 0x1CD794u);
    ctx->pc = 0x1DFB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFB10u, 0x1CD78Cu, 0x1CD794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD794u;
label_1cd794:
    // 0x1cd794: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1cd794u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cd798: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1cd798u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cd79c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cd79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cd7a0: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1cd7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cd7a4: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x1cd7a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1cd7a8: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cd7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd7ac: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1cd7acu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1cd7b0: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1cd7b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1cd7b4: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1cd7b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1cd7b8: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cd7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd7bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cd7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cd7c0: 0xa065000b  sb          $a1, 0xB($v1)
    ctx->pc = 0x1cd7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cd7c4: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1cd7c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cd7c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cd7c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cd7cc: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CD7CCu;
    {
        const bool branch_taken_0x1cd7cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd7cc) {
            ctx->pc = 0x1CD7F4u;
            goto label_1cd7f4;
        }
    }
    ctx->pc = 0x1CD7D4u;
    // 0x1cd7d4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1cd7d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cd7d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd7d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd7dc: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1CD7DCu;
    SET_GPR_U32(ctx, 31, 0x1CD7E4u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1CD7DCu, 0x1CD7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD7E4u;
label_1cd7e4:
    // 0x1cd7e4: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1cd7e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1cd7e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cd7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cd7ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1cd7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd7f0: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x1cd7f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
label_1cd7f4:
    // 0x1cd7f4: 0x8f848af4  lw          $a0, -0x750C($gp)
    ctx->pc = 0x1cd7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cd7f8: 0x80830007  lb          $v1, 0x7($a0)
    ctx->pc = 0x1cd7f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x1cd7fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1cd7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1cd800: 0xa0830007  sb          $v1, 0x7($a0)
    ctx->pc = 0x1cd800u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cd804: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1cd804u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd808: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cd808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd80c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd810: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1cd810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cd814: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD81Cu;
    // 0x1cd81c: 0x0  nop
    ctx->pc = 0x1cd81cu;
    // NOP
    ctx->pc = 0x1cd820u;
}

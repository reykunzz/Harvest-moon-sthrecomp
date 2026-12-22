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

// Function: sub_001E3790
// Address: 0x1e3790 - 0x1e3850
void sub_001E3790_0x1e3790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3790_0x1e3790");
#endif

    switch (ctx->pc) {
        case 0x1e37e0u: goto label_1e37e0;
        case 0x1e3814u: goto label_1e3814;
        default: break;
    }

    ctx->pc = 0x1e3790u;

    // 0x1e3790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e3790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e3794: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e3798: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e379c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e379cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e37a0: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e37a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e37a4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e37a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e37a8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e37a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e37ac: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E37ACu;
    {
        const bool branch_taken_0x1e37ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e37ac) {
            ctx->pc = 0x1E37E0u;
            goto label_1e37e0;
        }
    }
    ctx->pc = 0x1E37B4u;
    // 0x1e37b4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e37b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e37b8: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1e37b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1e37bc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e37bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e37c0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e37c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e37c4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e37c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e37c8: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e37c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e37cc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e37ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e37d0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e37d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e37d4: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x1e37d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e37d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E37D8u;
    {
        const bool branch_taken_0x1e37d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e37d8) {
            ctx->pc = 0x1E37F0u;
            goto label_1e37f0;
        }
    }
    ctx->pc = 0x1E37E0u;
label_1e37e0:
    // 0x1e37e0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e37e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e37e4: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1e37e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1e37e8: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1e37e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e37ec: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1e37ecu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
label_1e37f0:
    // 0x1e37f0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e37f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e37f4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1e37f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e37f8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e37f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e37fc: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e37fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e3800: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3800u;
    {
        const bool branch_taken_0x1e3800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3800) {
            ctx->pc = 0x1E3814u;
            goto label_1e3814;
        }
    }
    ctx->pc = 0x1E3808u;
    // 0x1e3808: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e3808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e380c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E380Cu;
    {
        const bool branch_taken_0x1e380c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e380c) {
            ctx->pc = 0x1E3838u;
            goto label_1e3838;
        }
    }
    ctx->pc = 0x1E3814u;
label_1e3814:
    // 0x1e3814: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e3814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3818: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1e3818u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e381c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e381cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e3820: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e3820u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e3824: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e3824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e3828: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e3828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e382c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e382cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e3830: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e3830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e3834: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e3834u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_1e3838:
    // 0x1e3838: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e3838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e383c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e383cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3840: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e3840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e3844: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E384Cu;
    // 0x1e384c: 0x0  nop
    ctx->pc = 0x1e384cu;
    // NOP
    ctx->pc = 0x1e3850u;
}

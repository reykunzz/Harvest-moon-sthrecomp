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

// Function: sub_001E36B0
// Address: 0x1e36b0 - 0x1e3760
void sub_001E36B0_0x1e36b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E36B0_0x1e36b0");
#endif

    ctx->pc = 0x1e36b0u;

    // 0x1e36b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e36b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e36b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e36b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e36b8: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e36b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e36bc: 0x8064000a  lb          $a0, 0xA($v1)
    ctx->pc = 0x1e36bcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1e36c0: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e36c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e36c4: 0xa064000d  sb          $a0, 0xD($v1)
    ctx->pc = 0x1e36c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e36c8: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e36c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e36cc: 0x8064000b  lb          $a0, 0xB($v1)
    ctx->pc = 0x1e36ccu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1e36d0: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e36d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e36d4: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x1e36d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e36d8: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e36d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e36dc: 0x8063000a  lb          $v1, 0xA($v1)
    ctx->pc = 0x1e36dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1e36e0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1e36e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e36e4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e36e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e36e8: 0x4610017  bgez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E36E8u;
    {
        const bool branch_taken_0x1e36e8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1e36e8) {
            ctx->pc = 0x1E3748u;
            goto label_1e3748;
        }
    }
    ctx->pc = 0x1E36F0u;
    // 0x1e36f0: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e36f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e36f4: 0x8f858b08  lw          $a1, -0x74F8($gp)
    ctx->pc = 0x1e36f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e36f8: 0x80a4000b  lb          $a0, 0xB($a1)
    ctx->pc = 0x1e36f8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 11)));
    // 0x1e36fc: 0x8063000a  lb          $v1, 0xA($v1)
    ctx->pc = 0x1e36fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1e3700: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x1e3700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e3704: 0xa0a3000b  sb          $v1, 0xB($a1)
    ctx->pc = 0x1e3704u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e3708: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e3708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e370c: 0x8f858b08  lw          $a1, -0x74F8($gp)
    ctx->pc = 0x1e370cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3710: 0x80a4000a  lb          $a0, 0xA($a1)
    ctx->pc = 0x1e3710u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x1e3714: 0x8063000b  lb          $v1, 0xB($v1)
    ctx->pc = 0x1e3714u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1e3718: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x1e3718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e371c: 0xa0a3000a  sb          $v1, 0xA($a1)
    ctx->pc = 0x1e371cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e3720: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e3720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3724: 0x8f858b08  lw          $a1, -0x74F8($gp)
    ctx->pc = 0x1e3724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3728: 0x80a4000b  lb          $a0, 0xB($a1)
    ctx->pc = 0x1e3728u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 11)));
    // 0x1e372c: 0x8063000a  lb          $v1, 0xA($v1)
    ctx->pc = 0x1e372cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1e3730: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x1e3730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1e3734: 0xa0a3000b  sb          $v1, 0xB($a1)
    ctx->pc = 0x1e3734u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e3738: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1e3738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e373c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e373cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e3740: 0x3863c  dsll32      $s0, $v1, 24
    ctx->pc = 0x1e3740u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e3744: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1e3744u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
label_1e3748:
    // 0x1e3748: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e374c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e374cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e3750: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3758u;
    // 0x1e3758: 0x0  nop
    ctx->pc = 0x1e3758u;
    // NOP
    // 0x1e375c: 0x0  nop
    ctx->pc = 0x1e375cu;
    // NOP
    ctx->pc = 0x1e3760u;
}

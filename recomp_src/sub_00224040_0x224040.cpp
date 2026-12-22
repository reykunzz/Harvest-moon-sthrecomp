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

// Function: sub_00224040
// Address: 0x224040 - 0x224150
void sub_00224040_0x224040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224040_0x224040");
#endif

    switch (ctx->pc) {
        case 0x224070u: goto label_224070;
        case 0x224098u: goto label_224098;
        case 0x2240c0u: goto label_2240c0;
        case 0x2240e8u: goto label_2240e8;
        case 0x224110u: goto label_224110;
        case 0x224138u: goto label_224138;
        default: break;
    }

    ctx->pc = 0x224040u;

    // 0x224040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224044: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x224044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x224048: 0x8f868b9c  lw          $a2, -0x7464($gp)
    ctx->pc = 0x224048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x22404c: 0x8f858b9c  lw          $a1, -0x7464($gp)
    ctx->pc = 0x22404cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x224050: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x224050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x224054: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x224054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x224058: 0x2444c510  addiu       $a0, $v0, -0x3AF0
    ctx->pc = 0x224058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x22405c: 0xc4cc0030  lwc1        $f12, 0x30($a2)
    ctx->pc = 0x22405cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x224060: 0xc4ad0034  lwc1        $f13, 0x34($a1)
    ctx->pc = 0x224060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x224064: 0xc46e0038  lwc1        $f14, 0x38($v1)
    ctx->pc = 0x224064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x224068: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x224068u;
    SET_GPR_U32(ctx, 31, 0x224070u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x224068u, 0x224070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224070u;
label_224070:
    // 0x224070: 0x8f868b9c  lw          $a2, -0x7464($gp)
    ctx->pc = 0x224070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x224074: 0x8f858b9c  lw          $a1, -0x7464($gp)
    ctx->pc = 0x224074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x224078: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x224078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x22407c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x22407cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x224080: 0x2444c390  addiu       $a0, $v0, -0x3C70
    ctx->pc = 0x224080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951824));
    // 0x224084: 0xc4cc0040  lwc1        $f12, 0x40($a2)
    ctx->pc = 0x224084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x224088: 0xc4ad0044  lwc1        $f13, 0x44($a1)
    ctx->pc = 0x224088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x22408c: 0xc46e0048  lwc1        $f14, 0x48($v1)
    ctx->pc = 0x22408cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x224090: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x224090u;
    SET_GPR_U32(ctx, 31, 0x224098u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x224090u, 0x224098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224098u;
label_224098:
    // 0x224098: 0x8f868b9c  lw          $a2, -0x7464($gp)
    ctx->pc = 0x224098u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x22409c: 0x8f858b9c  lw          $a1, -0x7464($gp)
    ctx->pc = 0x22409cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2240a0: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x2240a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2240a4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x2240a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x2240a8: 0x2444c310  addiu       $a0, $v0, -0x3CF0
    ctx->pc = 0x2240a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951696));
    // 0x2240ac: 0xc4cc0050  lwc1        $f12, 0x50($a2)
    ctx->pc = 0x2240acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2240b0: 0xc4ad0054  lwc1        $f13, 0x54($a1)
    ctx->pc = 0x2240b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2240b4: 0xc46e0058  lwc1        $f14, 0x58($v1)
    ctx->pc = 0x2240b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2240b8: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x2240B8u;
    SET_GPR_U32(ctx, 31, 0x2240C0u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x2240B8u, 0x2240C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2240C0u;
label_2240c0:
    // 0x2240c0: 0x8f868b9c  lw          $a2, -0x7464($gp)
    ctx->pc = 0x2240c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2240c4: 0x8f858b9c  lw          $a1, -0x7464($gp)
    ctx->pc = 0x2240c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2240c8: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x2240c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2240cc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x2240ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x2240d0: 0x2444c4d0  addiu       $a0, $v0, -0x3B30
    ctx->pc = 0x2240d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x2240d4: 0xc4cc0060  lwc1        $f12, 0x60($a2)
    ctx->pc = 0x2240d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2240d8: 0xc4ad0064  lwc1        $f13, 0x64($a1)
    ctx->pc = 0x2240d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2240dc: 0xc46e0068  lwc1        $f14, 0x68($v1)
    ctx->pc = 0x2240dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2240e0: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x2240E0u;
    SET_GPR_U32(ctx, 31, 0x2240E8u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x2240E0u, 0x2240E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2240E8u;
label_2240e8:
    // 0x2240e8: 0x8f868b9c  lw          $a2, -0x7464($gp)
    ctx->pc = 0x2240e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2240ec: 0x8f858b9c  lw          $a1, -0x7464($gp)
    ctx->pc = 0x2240ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2240f0: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x2240f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2240f4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x2240f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x2240f8: 0x2444c350  addiu       $a0, $v0, -0x3CB0
    ctx->pc = 0x2240f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951760));
    // 0x2240fc: 0xc4cc0070  lwc1        $f12, 0x70($a2)
    ctx->pc = 0x2240fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x224100: 0xc4ad0074  lwc1        $f13, 0x74($a1)
    ctx->pc = 0x224100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x224104: 0xc46e0078  lwc1        $f14, 0x78($v1)
    ctx->pc = 0x224104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x224108: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x224108u;
    SET_GPR_U32(ctx, 31, 0x224110u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x224108u, 0x224110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224110u;
label_224110:
    // 0x224110: 0x8f868b9c  lw          $a2, -0x7464($gp)
    ctx->pc = 0x224110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x224114: 0x8f858b9c  lw          $a1, -0x7464($gp)
    ctx->pc = 0x224114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x224118: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x224118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x22411c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x22411cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x224120: 0x2444c2d0  addiu       $a0, $v0, -0x3D30
    ctx->pc = 0x224120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x224124: 0xc4cc0080  lwc1        $f12, 0x80($a2)
    ctx->pc = 0x224124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x224128: 0xc4ad0084  lwc1        $f13, 0x84($a1)
    ctx->pc = 0x224128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x22412c: 0xc46e0088  lwc1        $f14, 0x88($v1)
    ctx->pc = 0x22412cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x224130: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x224130u;
    SET_GPR_U32(ctx, 31, 0x224138u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x224130u, 0x224138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224138u;
label_224138:
    // 0x224138: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x224138u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22413c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x22413cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x224140: 0x3e00008  jr          $ra
    ctx->pc = 0x224140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224148u;
    // 0x224148: 0x0  nop
    ctx->pc = 0x224148u;
    // NOP
    // 0x22414c: 0x0  nop
    ctx->pc = 0x22414cu;
    // NOP
    ctx->pc = 0x224150u;
}

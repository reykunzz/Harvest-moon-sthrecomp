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

// Function: sub_001D5670
// Address: 0x1d5670 - 0x1d5770
void sub_001D5670_0x1d5670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5670_0x1d5670");
#endif

    switch (ctx->pc) {
        case 0x1d56a4u: goto label_1d56a4;
        case 0x1d56d0u: goto label_1d56d0;
        case 0x1d56fcu: goto label_1d56fc;
        case 0x1d5718u: goto label_1d5718;
        case 0x1d5734u: goto label_1d5734;
        default: break;
    }

    ctx->pc = 0x1d5670u;

    // 0x1d5670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d5670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d5674: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d5674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d5678: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d5678u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d567c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d567cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d5680: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d5680u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d5684: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d5684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d5688: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d5688u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d568c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d568cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d5690: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d5690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d5694: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d5694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d5698: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d5698u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d569c: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D569Cu;
    SET_GPR_U32(ctx, 31, 0x1D56A4u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D569Cu, 0x1D56A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D56A4u;
label_1d56a4:
    // 0x1d56a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d56a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d56a8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d56a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d56ac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d56acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d56b0: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d56b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d56b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d56b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d56b8: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1d56b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1d56bc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d56bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d56c0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d56c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d56c4: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d56c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d56c8: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D56C8u;
    SET_GPR_U32(ctx, 31, 0x1D56D0u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D56C8u, 0x1D56D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D56D0u;
label_1d56d0:
    // 0x1d56d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d56d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d56d4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d56d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d56d8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d56d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d56dc: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d56dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d56e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d56e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d56e4: 0x2442002f  addiu       $v0, $v0, 0x2F
    ctx->pc = 0x1d56e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 47));
    // 0x1d56e8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d56e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d56ec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d56ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d56f0: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d56f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d56f4: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D56F4u;
    SET_GPR_U32(ctx, 31, 0x1D56FCu);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D56F4u, 0x1D56FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D56FCu;
label_1d56fc:
    // 0x1d56fc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d56fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5700: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d5700u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d5704: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d5704u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d5708: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d570c: 0x24440070  addiu       $a0, $v0, 0x70
    ctx->pc = 0x1d570cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1d5710: 0xc075bdc  jal         func_1D6F70
    ctx->pc = 0x1D5710u;
    SET_GPR_U32(ctx, 31, 0x1D5718u);
    ctx->pc = 0x1D6F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6F70u, 0x1D5710u, 0x1D5718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5718u;
label_1d5718:
    // 0x1d5718: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d5718u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d571c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d571cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d5720: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5724: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d5724u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5728: 0x244400a0  addiu       $a0, $v0, 0xA0
    ctx->pc = 0x1d5728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1d572c: 0xc075bdc  jal         func_1D6F70
    ctx->pc = 0x1D572Cu;
    SET_GPR_U32(ctx, 31, 0x1D5734u);
    ctx->pc = 0x1D6F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6F70u, 0x1D572Cu, 0x1D5734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5734u;
label_1d5734:
    // 0x1d5734: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5734u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5738: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d573c: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x1d573cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x1d5740: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5740u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5744: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5748: 0xe4600030  swc1        $f0, 0x30($v1)
    ctx->pc = 0x1d5748u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    // 0x1d574c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d574cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5750: 0xe460002c  swc1        $f0, 0x2C($v1)
    ctx->pc = 0x1d5750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
    // 0x1d5754: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d5754u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5758: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d5758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d575c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D575Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D575Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5764u;
    // 0x1d5764: 0x0  nop
    ctx->pc = 0x1d5764u;
    // NOP
    // 0x1d5768: 0x0  nop
    ctx->pc = 0x1d5768u;
    // NOP
    // 0x1d576c: 0x0  nop
    ctx->pc = 0x1d576cu;
    // NOP
    ctx->pc = 0x1d5770u;
}

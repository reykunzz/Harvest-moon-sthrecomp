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

// Function: sub_001D36D0
// Address: 0x1d36d0 - 0x1d3820
void sub_001D36D0_0x1d36d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D36D0_0x1d36d0");
#endif

    switch (ctx->pc) {
        case 0x1d36e8u: goto label_1d36e8;
        case 0x1d36f8u: goto label_1d36f8;
        case 0x1d3718u: goto label_1d3718;
        case 0x1d3748u: goto label_1d3748;
        case 0x1d3798u: goto label_1d3798;
        case 0x1d37b8u: goto label_1d37b8;
        case 0x1d37f0u: goto label_1d37f0;
        case 0x1d3800u: goto label_1d3800;
        case 0x1d3808u: goto label_1d3808;
        default: break;
    }

    ctx->pc = 0x1d36d0u;

    // 0x1d36d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d36d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d36d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d36d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d36d8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d36d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d36dc: 0xa04001b9  sb          $zero, 0x1B9($v0)
    ctx->pc = 0x1d36dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 441), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d36e0: 0xc0755dc  jal         func_1D5770
    ctx->pc = 0x1D36E0u;
    SET_GPR_U32(ctx, 31, 0x1D36E8u);
    ctx->pc = 0x1D5770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5770u, 0x1D36E0u, 0x1D36E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D36E8u;
label_1d36e8:
    // 0x1d36e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d36e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d36ec: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d36ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d36f0: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1D36F0u;
    SET_GPR_U32(ctx, 31, 0x1D36F8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1D36F0u, 0x1D36F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D36F8u;
label_1d36f8:
    // 0x1d36f8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D36F8u;
    {
        const bool branch_taken_0x1d36f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d36f8) {
            ctx->pc = 0x1D3738u;
            goto label_1d3738;
        }
    }
    ctx->pc = 0x1D3700u;
    // 0x1d3700: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3704: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d3704u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d3708: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d3708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d370c: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x1d370cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1d3710: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D3710u;
    SET_GPR_U32(ctx, 31, 0x1D3718u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D3710u, 0x1D3718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3718u;
label_1d3718:
    // 0x1d3718: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d3718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d371c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d371cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3720: 0xa043010b  sb          $v1, 0x10B($v0)
    ctx->pc = 0x1d3720u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 267), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d3724: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3728: 0xa44001ac  sh          $zero, 0x1AC($v0)
    ctx->pc = 0x1d3728u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 428), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d372c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d372cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3730: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3734: 0xa04301b9  sb          $v1, 0x1B9($v0)
    ctx->pc = 0x1d3734u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 441), (uint8_t)GPR_U32(ctx, 3));
label_1d3738:
    // 0x1d3738: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d3738u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d373c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d373cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d3740: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1D3740u;
    SET_GPR_U32(ctx, 31, 0x1D3748u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1D3740u, 0x1D3748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3748u;
label_1d3748:
    // 0x1d3748: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D3748u;
    {
        const bool branch_taken_0x1d3748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3748) {
            ctx->pc = 0x1D3798u;
            goto label_1d3798;
        }
    }
    ctx->pc = 0x1D3750u;
    // 0x1d3750: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3754: 0x9042010b  lbu         $v0, 0x10B($v0)
    ctx->pc = 0x1d3754u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 267)));
    // 0x1d3758: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D3758u;
    {
        const bool branch_taken_0x1d3758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3758) {
            ctx->pc = 0x1D3798u;
            goto label_1d3798;
        }
    }
    ctx->pc = 0x1D3760u;
    // 0x1d3760: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3764: 0xa040010b  sb          $zero, 0x10B($v0)
    ctx->pc = 0x1d3764u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 267), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3768: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d376c: 0x9042010d  lbu         $v0, 0x10D($v0)
    ctx->pc = 0x1d376cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 269)));
    // 0x1d3770: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d3770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3778: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3778u;
    {
        const bool branch_taken_0x1d3778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d3778) {
            ctx->pc = 0x1D3798u;
            goto label_1d3798;
        }
    }
    ctx->pc = 0x1D3780u;
    // 0x1d3780: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3784: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d3784u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d3788: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d3788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d378c: 0x24050055  addiu       $a1, $zero, 0x55
    ctx->pc = 0x1d378cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1d3790: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D3790u;
    SET_GPR_U32(ctx, 31, 0x1D3798u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D3790u, 0x1D3798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3798u;
label_1d3798:
    // 0x1d3798: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d379c: 0x9042010b  lbu         $v0, 0x10B($v0)
    ctx->pc = 0x1d379cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 267)));
    // 0x1d37a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D37A0u;
    {
        const bool branch_taken_0x1d37a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d37a0) {
            ctx->pc = 0x1D37B8u;
            goto label_1d37b8;
        }
    }
    ctx->pc = 0x1D37A8u;
    // 0x1d37a8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d37a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d37ac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d37acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d37b0: 0xc0764bc  jal         func_1D92F0
    ctx->pc = 0x1D37B0u;
    SET_GPR_U32(ctx, 31, 0x1D37B8u);
    ctx->pc = 0x1D92F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D92F0u, 0x1D37B0u, 0x1D37B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D37B8u;
label_1d37b8:
    // 0x1d37b8: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1d37b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1d37bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d37bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d37c0: 0x8f868af8  lw          $a2, -0x7508($gp)
    ctx->pc = 0x1d37c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d37c4: 0x8f858af8  lw          $a1, -0x7508($gp)
    ctx->pc = 0x1d37c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d37c8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d37c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d37cc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d37ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d37d0: 0x2404032d  addiu       $a0, $zero, 0x32D
    ctx->pc = 0x1d37d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 813));
    // 0x1d37d4: 0xc4cd01a0  lwc1        $f13, 0x1A0($a2)
    ctx->pc = 0x1d37d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d37d8: 0x24a50090  addiu       $a1, $a1, 0x90
    ctx->pc = 0x1d37d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 144));
    // 0x1d37dc: 0x246600a0  addiu       $a2, $v1, 0xA0
    ctx->pc = 0x1d37dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x1d37e0: 0x24470080  addiu       $a3, $v0, 0x80
    ctx->pc = 0x1d37e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1d37e4: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1d37e4u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d37e8: 0xc075d9c  jal         func_1D7670
    ctx->pc = 0x1D37E8u;
    SET_GPR_U32(ctx, 31, 0x1D37F0u);
    ctx->pc = 0x1D7670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7670u, 0x1D37E8u, 0x1D37F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D37F0u;
label_1d37f0:
    // 0x1d37f0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d37f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d37f4: 0xa06201ab  sb          $v0, 0x1AB($v1)
    ctx->pc = 0x1d37f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 427), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d37f8: 0xc075f18  jal         func_1D7C60
    ctx->pc = 0x1D37F8u;
    SET_GPR_U32(ctx, 31, 0x1D3800u);
    ctx->pc = 0x1D7C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7C60u, 0x1D37F8u, 0x1D3800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3800u;
label_1d3800:
    // 0x1d3800: 0xc076400  jal         func_1D9000
    ctx->pc = 0x1D3800u;
    SET_GPR_U32(ctx, 31, 0x1D3808u);
    ctx->pc = 0x1D9000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9000u, 0x1D3800u, 0x1D3808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3808u;
label_1d3808:
    // 0x1d3808: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d3808u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d380c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d380cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d3810: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3818u;
    // 0x1d3818: 0x0  nop
    ctx->pc = 0x1d3818u;
    // NOP
    // 0x1d381c: 0x0  nop
    ctx->pc = 0x1d381cu;
    // NOP
    ctx->pc = 0x1d3820u;
}

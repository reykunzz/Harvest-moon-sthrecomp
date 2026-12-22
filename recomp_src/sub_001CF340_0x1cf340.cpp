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

// Function: sub_001CF340
// Address: 0x1cf340 - 0x1cf430
void sub_001CF340_0x1cf340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF340_0x1cf340");
#endif

    switch (ctx->pc) {
        case 0x1cf3a8u: goto label_1cf3a8;
        case 0x1cf3b4u: goto label_1cf3b4;
        case 0x1cf3bcu: goto label_1cf3bc;
        case 0x1cf3c8u: goto label_1cf3c8;
        case 0x1cf400u: goto label_1cf400;
        case 0x1cf420u: goto label_1cf420;
        default: break;
    }

    ctx->pc = 0x1cf340u;

    // 0x1cf340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cf340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cf344: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cf344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cf348: 0x8f848af4  lw          $a0, -0x750C($gp)
    ctx->pc = 0x1cf348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf34c: 0x8483000e  lh          $v1, 0xE($a0)
    ctx->pc = 0x1cf34cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1cf350: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1cf350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1cf354: 0xa483000e  sh          $v1, 0xE($a0)
    ctx->pc = 0x1cf354u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cf358: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf35c: 0x8463000e  lh          $v1, 0xE($v1)
    ctx->pc = 0x1cf35cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x1cf360: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1cf360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1cf364: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cf364u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cf368: 0x2863001e  slti        $v1, $v1, 0x1E
    ctx->pc = 0x1cf368u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x1cf36c: 0x1460002c  bnez        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1CF36Cu;
    {
        const bool branch_taken_0x1cf36c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf36c) {
            ctx->pc = 0x1CF420u;
            goto label_1cf420;
        }
    }
    ctx->pc = 0x1CF374u;
    // 0x1cf374: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1cf374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1cf378: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf37c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1cf37cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cf380: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf384: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x1cf384u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1cf388: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cf388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cf38c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cf38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf390: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1CF390u;
    {
        const bool branch_taken_0x1cf390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cf390) {
            ctx->pc = 0x1CF3BCu;
            goto label_1cf3bc;
        }
    }
    ctx->pc = 0x1CF398u;
    // 0x1cf398: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF398u;
    {
        const bool branch_taken_0x1cf398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf398) {
            ctx->pc = 0x1CF3A8u;
            goto label_1cf3a8;
        }
    }
    ctx->pc = 0x1CF3A0u;
    // 0x1cf3a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CF3A0u;
    {
        const bool branch_taken_0x1cf3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf3a0) {
            ctx->pc = 0x1CF3C8u;
            goto label_1cf3c8;
        }
    }
    ctx->pc = 0x1CF3A8u;
label_1cf3a8:
    // 0x1cf3a8: 0x24040062  addiu       $a0, $zero, 0x62
    ctx->pc = 0x1cf3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x1cf3ac: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CF3ACu;
    SET_GPR_U32(ctx, 31, 0x1CF3B4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CF3ACu, 0x1CF3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF3B4u;
label_1cf3b4:
    // 0x1cf3b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CF3B4u;
    {
        const bool branch_taken_0x1cf3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf3b4) {
            ctx->pc = 0x1CF3C8u;
            goto label_1cf3c8;
        }
    }
    ctx->pc = 0x1CF3BCu;
label_1cf3bc:
    // 0x1cf3bc: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1cf3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cf3c0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CF3C0u;
    SET_GPR_U32(ctx, 31, 0x1CF3C8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CF3C0u, 0x1CF3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF3C8u;
label_1cf3c8:
    // 0x1cf3c8: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf3cc: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x1cf3ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1cf3d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cf3d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cf3d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cf3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cf3d8: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CF3D8u;
    {
        const bool branch_taken_0x1cf3d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cf3d8) {
            ctx->pc = 0x1CF420u;
            goto label_1cf420;
        }
    }
    ctx->pc = 0x1CF3E0u;
    // 0x1cf3e0: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf3e4: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1cf3e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cf3e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cf3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cf3ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cf3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cf3f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1cf3f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cf3f4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1cf3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf3f8: 0xc0734b4  jal         func_1CD2D0
    ctx->pc = 0x1CF3F8u;
    SET_GPR_U32(ctx, 31, 0x1CF400u);
    ctx->pc = 0x1CD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2D0u, 0x1CF3F8u, 0x1CF400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF400u;
label_1cf400:
    // 0x1cf400: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1cf400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1cf404: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1cf404u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf408: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1cf408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf40c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1cf40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cf410: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1cf410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cf414: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1cf414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1cf418: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1CF418u;
    SET_GPR_U32(ctx, 31, 0x1CF420u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1CF418u, 0x1CF420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF420u;
label_1cf420:
    // 0x1cf420: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cf420u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf424: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cf424u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cf428: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF430u;
}

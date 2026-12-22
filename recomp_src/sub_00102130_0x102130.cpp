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

// Function: sub_00102130
// Address: 0x102130 - 0x102360
void sub_00102130_0x102130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102130_0x102130");
#endif

    switch (ctx->pc) {
        case 0x102138u: goto label_102138;
        case 0x102140u: goto label_102140;
        case 0x102148u: goto label_102148;
        case 0x102150u: goto label_102150;
        case 0x102158u: goto label_102158;
        case 0x102160u: goto label_102160;
        case 0x102168u: goto label_102168;
        case 0x102170u: goto label_102170;
        case 0x102178u: goto label_102178;
        case 0x102180u: goto label_102180;
        case 0x102188u: goto label_102188;
        case 0x102190u: goto label_102190;
        case 0x102198u: goto label_102198;
        case 0x1021a0u: goto label_1021a0;
        case 0x1021a8u: goto label_1021a8;
        case 0x1021b0u: goto label_1021b0;
        case 0x1021b8u: goto label_1021b8;
        case 0x1021c0u: goto label_1021c0;
        case 0x1021c8u: goto label_1021c8;
        case 0x1021d0u: goto label_1021d0;
        case 0x1021d8u: goto label_1021d8;
        case 0x1021e0u: goto label_1021e0;
        case 0x1021e8u: goto label_1021e8;
        case 0x1021f0u: goto label_1021f0;
        case 0x1021f8u: goto label_1021f8;
        case 0x102200u: goto label_102200;
        case 0x102208u: goto label_102208;
        case 0x102210u: goto label_102210;
        case 0x102218u: goto label_102218;
        case 0x102220u: goto label_102220;
        case 0x102228u: goto label_102228;
        case 0x102230u: goto label_102230;
        case 0x102238u: goto label_102238;
        case 0x102240u: goto label_102240;
        case 0x102248u: goto label_102248;
        case 0x102250u: goto label_102250;
        case 0x102258u: goto label_102258;
        case 0x102260u: goto label_102260;
        case 0x102268u: goto label_102268;
        case 0x102270u: goto label_102270;
        case 0x102278u: goto label_102278;
        case 0x102280u: goto label_102280;
        case 0x102288u: goto label_102288;
        case 0x102290u: goto label_102290;
        case 0x102298u: goto label_102298;
        case 0x1022a0u: goto label_1022a0;
        case 0x1022a8u: goto label_1022a8;
        case 0x1022b0u: goto label_1022b0;
        case 0x1022b8u: goto label_1022b8;
        case 0x1022c0u: goto label_1022c0;
        case 0x1022c8u: goto label_1022c8;
        case 0x1022d0u: goto label_1022d0;
        case 0x1022d8u: goto label_1022d8;
        case 0x1022e0u: goto label_1022e0;
        case 0x1022e8u: goto label_1022e8;
        case 0x1022f0u: goto label_1022f0;
        case 0x1022f8u: goto label_1022f8;
        case 0x102300u: goto label_102300;
        case 0x102308u: goto label_102308;
        case 0x102310u: goto label_102310;
        case 0x102318u: goto label_102318;
        case 0x102320u: goto label_102320;
        case 0x102328u: goto label_102328;
        case 0x102330u: goto label_102330;
        case 0x102338u: goto label_102338;
        case 0x102340u: goto label_102340;
        case 0x102348u: goto label_102348;
        case 0x102350u: goto label_102350;
        case 0x102358u: goto label_102358;
        default: break;
    }

    ctx->pc = 0x102130u;

    // 0x102130: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x102130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x102134: 0xc  syscall     0
    ctx->pc = 0x102134u;
    ctx->pc = 0x102138u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102138:
    // 0x102138: 0x3e00008  jr          $ra
    ctx->pc = 0x102138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102140u;
label_102140:
    // 0x102140: 0x2403ffba  addiu       $v1, $zero, -0x46
    ctx->pc = 0x102140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967226));
    // 0x102144: 0xc  syscall     0
    ctx->pc = 0x102144u;
    ctx->pc = 0x102148u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102148:
    // 0x102148: 0x3e00008  jr          $ra
    ctx->pc = 0x102148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102150u;
label_102150:
    // 0x102150: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x102150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x102154: 0xc  syscall     0
    ctx->pc = 0x102154u;
    ctx->pc = 0x102158u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102158:
    // 0x102158: 0x3e00008  jr          $ra
    ctx->pc = 0x102158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102160u;
label_102160:
    // 0x102160: 0x2403ffb8  addiu       $v1, $zero, -0x48
    ctx->pc = 0x102160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967224));
    // 0x102164: 0xc  syscall     0
    ctx->pc = 0x102164u;
    ctx->pc = 0x102168u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102168:
    // 0x102168: 0x3e00008  jr          $ra
    ctx->pc = 0x102168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102170u;
label_102170:
    // 0x102170: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x102170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x102174: 0xc  syscall     0
    ctx->pc = 0x102174u;
    ctx->pc = 0x102178u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102178:
    // 0x102178: 0x3e00008  jr          $ra
    ctx->pc = 0x102178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102180u;
label_102180:
    // 0x102180: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x102180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x102184: 0xc  syscall     0
    ctx->pc = 0x102184u;
    ctx->pc = 0x102188u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102188:
    // 0x102188: 0x3e00008  jr          $ra
    ctx->pc = 0x102188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102190u;
label_102190:
    // 0x102190: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x102190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x102194: 0xc  syscall     0
    ctx->pc = 0x102194u;
    ctx->pc = 0x102198u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102198:
    // 0x102198: 0x3e00008  jr          $ra
    ctx->pc = 0x102198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1021A0u;
label_1021a0:
    // 0x1021a0: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x1021a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1021a4: 0xc  syscall     0
    ctx->pc = 0x1021a4u;
    ctx->pc = 0x1021A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1021a8:
    // 0x1021a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1021A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1021A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1021B0u;
label_1021b0:
    // 0x1021b0: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x1021b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x1021b4: 0xc  syscall     0
    ctx->pc = 0x1021b4u;
    ctx->pc = 0x1021B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1021b8:
    // 0x1021b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1021B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1021B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1021C0u;
label_1021c0:
    // 0x1021c0: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x1021c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x1021c4: 0xc  syscall     0
    ctx->pc = 0x1021c4u;
    ctx->pc = 0x1021C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1021c8:
    // 0x1021c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1021C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1021C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1021D0u;
label_1021d0:
    // 0x1021d0: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x1021d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x1021d4: 0xc  syscall     0
    ctx->pc = 0x1021d4u;
    ctx->pc = 0x1021D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1021d8:
    // 0x1021d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1021D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1021D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1021E0u;
label_1021e0:
    // 0x1021e0: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1021e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1021e4: 0xc  syscall     0
    ctx->pc = 0x1021e4u;
    ctx->pc = 0x1021E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1021e8:
    // 0x1021e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1021E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1021E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1021F0u;
label_1021f0:
    // 0x1021f0: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x1021f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1021f4: 0xc  syscall     0
    ctx->pc = 0x1021f4u;
    ctx->pc = 0x1021F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1021f8:
    // 0x1021f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1021F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1021F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102200u;
label_102200:
    // 0x102200: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x102200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x102204: 0xc  syscall     0
    ctx->pc = 0x102204u;
    ctx->pc = 0x102208u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102208:
    // 0x102208: 0x3e00008  jr          $ra
    ctx->pc = 0x102208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102210u;
label_102210:
    // 0x102210: 0x2403ffad  addiu       $v1, $zero, -0x53
    ctx->pc = 0x102210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967213));
    // 0x102214: 0xc  syscall     0
    ctx->pc = 0x102214u;
    ctx->pc = 0x102218u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102218:
    // 0x102218: 0x3e00008  jr          $ra
    ctx->pc = 0x102218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102220u;
label_102220:
    // 0x102220: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x102220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x102224: 0xc  syscall     0
    ctx->pc = 0x102224u;
    ctx->pc = 0x102228u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102228:
    // 0x102228: 0x3e00008  jr          $ra
    ctx->pc = 0x102228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102230u;
label_102230:
    // 0x102230: 0x2403ffab  addiu       $v1, $zero, -0x55
    ctx->pc = 0x102230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967211));
    // 0x102234: 0xc  syscall     0
    ctx->pc = 0x102234u;
    ctx->pc = 0x102238u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102238:
    // 0x102238: 0x3e00008  jr          $ra
    ctx->pc = 0x102238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102240u;
label_102240:
    // 0x102240: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x102240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x102244: 0xc  syscall     0
    ctx->pc = 0x102244u;
    ctx->pc = 0x102248u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102248:
    // 0x102248: 0x3e00008  jr          $ra
    ctx->pc = 0x102248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102250u;
label_102250:
    // 0x102250: 0x24030057  addiu       $v1, $zero, 0x57
    ctx->pc = 0x102250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x102254: 0xc  syscall     0
    ctx->pc = 0x102254u;
    ctx->pc = 0x102258u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102258:
    // 0x102258: 0x3e00008  jr          $ra
    ctx->pc = 0x102258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102260u;
label_102260:
    // 0x102260: 0x2403ffa8  addiu       $v1, $zero, -0x58
    ctx->pc = 0x102260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967208));
    // 0x102264: 0xc  syscall     0
    ctx->pc = 0x102264u;
    ctx->pc = 0x102268u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102268:
    // 0x102268: 0x3e00008  jr          $ra
    ctx->pc = 0x102268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102270u;
label_102270:
    // 0x102270: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x102270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x102274: 0xc  syscall     0
    ctx->pc = 0x102274u;
    ctx->pc = 0x102278u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102278:
    // 0x102278: 0x3e00008  jr          $ra
    ctx->pc = 0x102278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102280u;
label_102280:
    // 0x102280: 0x2403ffa6  addiu       $v1, $zero, -0x5A
    ctx->pc = 0x102280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
    // 0x102284: 0xc  syscall     0
    ctx->pc = 0x102284u;
    ctx->pc = 0x102288u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102288:
    // 0x102288: 0x3e00008  jr          $ra
    ctx->pc = 0x102288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102290u;
label_102290:
    // 0x102290: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x102290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x102294: 0xc  syscall     0
    ctx->pc = 0x102294u;
    ctx->pc = 0x102298u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102298:
    // 0x102298: 0x3e00008  jr          $ra
    ctx->pc = 0x102298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1022A0u;
label_1022a0:
    // 0x1022a0: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x1022a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x1022a4: 0xc  syscall     0
    ctx->pc = 0x1022a4u;
    ctx->pc = 0x1022A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1022a8:
    // 0x1022a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1022A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1022A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1022B0u;
label_1022b0:
    // 0x1022b0: 0x2403ffa4  addiu       $v1, $zero, -0x5C
    ctx->pc = 0x1022b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967204));
    // 0x1022b4: 0xc  syscall     0
    ctx->pc = 0x1022b4u;
    ctx->pc = 0x1022B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1022b8:
    // 0x1022b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1022B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1022B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1022C0u;
label_1022c0:
    // 0x1022c0: 0x2403005d  addiu       $v1, $zero, 0x5D
    ctx->pc = 0x1022c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x1022c4: 0xc  syscall     0
    ctx->pc = 0x1022c4u;
    ctx->pc = 0x1022C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1022c8:
    // 0x1022c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1022C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1022C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1022D0u;
label_1022d0:
    // 0x1022d0: 0x2403ffa3  addiu       $v1, $zero, -0x5D
    ctx->pc = 0x1022d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967203));
    // 0x1022d4: 0xc  syscall     0
    ctx->pc = 0x1022d4u;
    ctx->pc = 0x1022D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1022d8:
    // 0x1022d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1022D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1022D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1022E0u;
label_1022e0:
    // 0x1022e0: 0x2403005e  addiu       $v1, $zero, 0x5E
    ctx->pc = 0x1022e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x1022e4: 0xc  syscall     0
    ctx->pc = 0x1022e4u;
    ctx->pc = 0x1022E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1022e8:
    // 0x1022e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1022E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1022E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1022F0u;
label_1022f0:
    // 0x1022f0: 0x2403ffa2  addiu       $v1, $zero, -0x5E
    ctx->pc = 0x1022f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967202));
    // 0x1022f4: 0xc  syscall     0
    ctx->pc = 0x1022f4u;
    ctx->pc = 0x1022F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1022f8:
    // 0x1022f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1022F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1022F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102300u;
label_102300:
    // 0x102300: 0x2403005f  addiu       $v1, $zero, 0x5F
    ctx->pc = 0x102300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x102304: 0xc  syscall     0
    ctx->pc = 0x102304u;
    ctx->pc = 0x102308u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102308:
    // 0x102308: 0x3e00008  jr          $ra
    ctx->pc = 0x102308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102310u;
label_102310:
    // 0x102310: 0x2403ffa1  addiu       $v1, $zero, -0x5F
    ctx->pc = 0x102310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967201));
    // 0x102314: 0xc  syscall     0
    ctx->pc = 0x102314u;
    ctx->pc = 0x102318u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102318:
    // 0x102318: 0x3e00008  jr          $ra
    ctx->pc = 0x102318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102320u;
label_102320:
    // 0x102320: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x102320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x102324: 0xc  syscall     0
    ctx->pc = 0x102324u;
    ctx->pc = 0x102328u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102328:
    // 0x102328: 0x3e00008  jr          $ra
    ctx->pc = 0x102328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102330u;
label_102330:
    // 0x102330: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x102330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x102334: 0xc  syscall     0
    ctx->pc = 0x102334u;
    ctx->pc = 0x102338u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102338:
    // 0x102338: 0x3e00008  jr          $ra
    ctx->pc = 0x102338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102340u;
label_102340:
    // 0x102340: 0x24030062  addiu       $v1, $zero, 0x62
    ctx->pc = 0x102340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x102344: 0xc  syscall     0
    ctx->pc = 0x102344u;
    ctx->pc = 0x102348u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102348:
    // 0x102348: 0x3e00008  jr          $ra
    ctx->pc = 0x102348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102350u;
label_102350:
    // 0x102350: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x102350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x102354: 0xc  syscall     0
    ctx->pc = 0x102354u;
    ctx->pc = 0x102358u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102358:
    // 0x102358: 0x3e00008  jr          $ra
    ctx->pc = 0x102358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102360u;
}

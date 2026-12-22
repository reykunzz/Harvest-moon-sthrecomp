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

// Function: sub_0021F4A0
// Address: 0x21f4a0 - 0x21f5a0
void sub_0021F4A0_0x21f4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F4A0_0x21f4a0");
#endif

    switch (ctx->pc) {
        case 0x21f4b4u: goto label_21f4b4;
        case 0x21f4e0u: goto label_21f4e0;
        case 0x21f51cu: goto label_21f51c;
        case 0x21f528u: goto label_21f528;
        case 0x21f53cu: goto label_21f53c;
        case 0x21f544u: goto label_21f544;
        case 0x21f54cu: goto label_21f54c;
        case 0x21f558u: goto label_21f558;
        case 0x21f564u: goto label_21f564;
        case 0x21f570u: goto label_21f570;
        case 0x21f584u: goto label_21f584;
        default: break;
    }

    ctx->pc = 0x21f4a0u;

    // 0x21f4a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f4a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f4a8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21f4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f4ac: 0xc0865d4  jal         func_219750
    ctx->pc = 0x21F4ACu;
    SET_GPR_U32(ctx, 31, 0x21F4B4u);
    ctx->pc = 0x219750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219750u, 0x21F4ACu, 0x21F4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F4B4u;
label_21f4b4:
    // 0x21f4b4: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x21F4B4u;
    {
        const bool branch_taken_0x21f4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f4b4) {
            ctx->pc = 0x21F584u;
            goto label_21f584;
        }
    }
    ctx->pc = 0x21F4BCu;
    // 0x21f4bc: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f4c0: 0x8042000d  lb          $v0, 0xD($v0)
    ctx->pc = 0x21f4c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x21f4c4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x21f4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21f4c8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x21f4c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x21f4cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21F4CCu;
    {
        const bool branch_taken_0x21f4cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f4cc) {
            ctx->pc = 0x21F4E0u;
            goto label_21f4e0;
        }
    }
    ctx->pc = 0x21F4D4u;
    // 0x21f4d4: 0xa38089cc  sb          $zero, -0x7634($gp)
    ctx->pc = 0x21f4d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937036), (uint8_t)GPR_U32(ctx, 0));
    // 0x21f4d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21F4D8u;
    {
        const bool branch_taken_0x21f4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f4d8) {
            ctx->pc = 0x21F510u;
            goto label_21f510;
        }
    }
    ctx->pc = 0x21F4E0u;
label_21f4e0:
    // 0x21f4e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21f4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f4e4: 0xa38289cc  sb          $v0, -0x7634($gp)
    ctx->pc = 0x21f4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937036), (uint8_t)GPR_U32(ctx, 2));
    // 0x21f4e8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f4ec: 0x8c4300a4  lw          $v1, 0xA4($v0)
    ctx->pc = 0x21f4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x21f4f0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f4f4: 0x8c420144  lw          $v0, 0x144($v0)
    ctx->pc = 0x21f4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 324)));
    // 0x21f4f8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x21f4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21f4fc: 0x2842012c  slti        $v0, $v0, 0x12C
    ctx->pc = 0x21f4fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x21f500: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F500u;
    {
        const bool branch_taken_0x21f500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f500) {
            ctx->pc = 0x21F510u;
            goto label_21f510;
        }
    }
    ctx->pc = 0x21F508u;
    // 0x21f508: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21f508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21f50c: 0xa38289cc  sb          $v0, -0x7634($gp)
    ctx->pc = 0x21f50cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937036), (uint8_t)GPR_U32(ctx, 2));
label_21f510:
    // 0x21f510: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x21f510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x21f514: 0xc05072c  jal         func_141CB0
    ctx->pc = 0x21F514u;
    SET_GPR_U32(ctx, 31, 0x21F51Cu);
    ctx->pc = 0x141CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141CB0u, 0x21F514u, 0x21F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F51Cu;
label_21f51c:
    // 0x21f51c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f51cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f520: 0xc04de4c  jal         func_137930
    ctx->pc = 0x21F520u;
    SET_GPR_U32(ctx, 31, 0x21F528u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x21F520u, 0x21F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F528u;
label_21f528:
    // 0x21f528: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f52c: 0x844200c2  lh          $v0, 0xC2($v0)
    ctx->pc = 0x21f52cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 194)));
    // 0x21f530: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21f530u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f534: 0xc05072c  jal         func_141CB0
    ctx->pc = 0x21F534u;
    SET_GPR_U32(ctx, 31, 0x21F53Cu);
    ctx->pc = 0x141CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141CB0u, 0x21F534u, 0x21F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F53Cu;
label_21f53c:
    // 0x21f53c: 0xc087ddc  jal         func_21F770
    ctx->pc = 0x21F53Cu;
    SET_GPR_U32(ctx, 31, 0x21F544u);
    ctx->pc = 0x21F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F770u, 0x21F53Cu, 0x21F544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F544u;
label_21f544:
    // 0x21f544: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x21F544u;
    SET_GPR_U32(ctx, 31, 0x21F54Cu);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x21F544u, 0x21F54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F54Cu;
label_21f54c:
    // 0x21f54c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x21f54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21f550: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x21F550u;
    SET_GPR_U32(ctx, 31, 0x21F558u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x21F550u, 0x21F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F558u;
label_21f558:
    // 0x21f558: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21f558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21f55c: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x21F55Cu;
    SET_GPR_U32(ctx, 31, 0x21F564u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x21F55Cu, 0x21F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F564u;
label_21f564:
    // 0x21f564: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x21f564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x21f568: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x21F568u;
    SET_GPR_U32(ctx, 31, 0x21F570u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x21F568u, 0x21F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F570u;
label_21f570:
    // 0x21f570: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f574: 0x844200c2  lh          $v0, 0xC2($v0)
    ctx->pc = 0x21f574u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 194)));
    // 0x21f578: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21f578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f57c: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x21F57Cu;
    SET_GPR_U32(ctx, 31, 0x21F584u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x21F57Cu, 0x21F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F584u;
label_21f584:
    // 0x21f584: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f584u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f588: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f58c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F594u;
    // 0x21f594: 0x0  nop
    ctx->pc = 0x21f594u;
    // NOP
    // 0x21f598: 0x0  nop
    ctx->pc = 0x21f598u;
    // NOP
    // 0x21f59c: 0x0  nop
    ctx->pc = 0x21f59cu;
    // NOP
    ctx->pc = 0x21f5a0u;
}

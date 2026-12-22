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

// Function: sub_001D0490
// Address: 0x1d0490 - 0x1d0580
void sub_001D0490_0x1d0490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0490_0x1d0490");
#endif

    switch (ctx->pc) {
        case 0x1d04a0u: goto label_1d04a0;
        case 0x1d04d8u: goto label_1d04d8;
        case 0x1d04e8u: goto label_1d04e8;
        case 0x1d051cu: goto label_1d051c;
        case 0x1d0530u: goto label_1d0530;
        case 0x1d0560u: goto label_1d0560;
        default: break;
    }

    ctx->pc = 0x1d0490u;

    // 0x1d0490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d0490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d0494: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d0494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d0498: 0xc07533c  jal         func_1D4CF0
    ctx->pc = 0x1D0498u;
    SET_GPR_U32(ctx, 31, 0x1D04A0u);
    ctx->pc = 0x1D4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CF0u, 0x1D0498u, 0x1D04A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D04A0u;
label_1d04a0:
    // 0x1d04a0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d04a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d04a4: 0x906301b3  lbu         $v1, 0x1B3($v1)
    ctx->pc = 0x1d04a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 435)));
    // 0x1d04a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d04a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d04ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d04acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d04b0: 0x1483002d  bne         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1D04B0u;
    {
        const bool branch_taken_0x1d04b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d04b0) {
            ctx->pc = 0x1D0568u;
            goto label_1d0568;
        }
    }
    ctx->pc = 0x1D04B8u;
    // 0x1d04b8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1d04b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d04bc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d04bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d04c0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d04c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d04c4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d04c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d04c8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d04c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d04cc: 0xa043017f  sb          $v1, 0x17F($v0)
    ctx->pc = 0x1d04ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d04d0: 0xc075038  jal         func_1D40E0
    ctx->pc = 0x1D04D0u;
    SET_GPR_U32(ctx, 31, 0x1D04D8u);
    ctx->pc = 0x1D40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40E0u, 0x1D04D0u, 0x1D04D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D04D8u;
label_1d04d8:
    // 0x1d04d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d04d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d04dc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d04dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d04e0: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1D04E0u;
    SET_GPR_U32(ctx, 31, 0x1D04E8u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1D04E0u, 0x1D04E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D04E8u;
label_1d04e8:
    // 0x1d04e8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D04E8u;
    {
        const bool branch_taken_0x1d04e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d04e8) {
            ctx->pc = 0x1D0530u;
            goto label_1d0530;
        }
    }
    ctx->pc = 0x1D04F0u;
    // 0x1d04f0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d04f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d04f4: 0x9063010b  lbu         $v1, 0x10B($v1)
    ctx->pc = 0x1d04f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 267)));
    // 0x1d04f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d04f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d04fc: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D04FCu;
    {
        const bool branch_taken_0x1d04fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d04fc) {
            ctx->pc = 0x1D0568u;
            goto label_1d0568;
        }
    }
    ctx->pc = 0x1D0504u;
    // 0x1d0504: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0508: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d0508u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d050c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d050cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0510: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x1d0510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1d0514: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D0514u;
    SET_GPR_U32(ctx, 31, 0x1D051Cu);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D0514u, 0x1D051Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D051Cu;
label_1d051c:
    // 0x1d051c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d051cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0520: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0524: 0xa064010b  sb          $a0, 0x10B($v1)
    ctx->pc = 0x1d0524u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 267), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d0528: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D0528u;
    {
        const bool branch_taken_0x1d0528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0528) {
            ctx->pc = 0x1D0568u;
            goto label_1d0568;
        }
    }
    ctx->pc = 0x1D0530u;
label_1d0530:
    // 0x1d0530: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0534: 0x9063010b  lbu         $v1, 0x10B($v1)
    ctx->pc = 0x1d0534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 267)));
    // 0x1d0538: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d0538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d053c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d053cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0540: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D0540u;
    {
        const bool branch_taken_0x1d0540 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d0540) {
            ctx->pc = 0x1D0568u;
            goto label_1d0568;
        }
    }
    ctx->pc = 0x1D0548u;
    // 0x1d0548: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d054c: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d054cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d0550: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d0550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0554: 0x24050055  addiu       $a1, $zero, 0x55
    ctx->pc = 0x1d0554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1d0558: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D0558u;
    SET_GPR_U32(ctx, 31, 0x1D0560u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D0558u, 0x1D0560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0560u;
label_1d0560:
    // 0x1d0560: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0564: 0xa060010b  sb          $zero, 0x10B($v1)
    ctx->pc = 0x1d0564u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 267), (uint8_t)GPR_U32(ctx, 0));
label_1d0568:
    // 0x1d0568: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d0568u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d056c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d056cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d0570: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0578u;
    // 0x1d0578: 0x0  nop
    ctx->pc = 0x1d0578u;
    // NOP
    // 0x1d057c: 0x0  nop
    ctx->pc = 0x1d057cu;
    // NOP
    ctx->pc = 0x1d0580u;
}

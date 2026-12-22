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

// Function: sub_0011F4F0
// Address: 0x11f4f0 - 0x11f5e0
void sub_0011F4F0_0x11f4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F4F0_0x11f4f0");
#endif

    switch (ctx->pc) {
        case 0x11f518u: goto label_11f518;
        case 0x11f52cu: goto label_11f52c;
        case 0x11f53cu: goto label_11f53c;
        case 0x11f54cu: goto label_11f54c;
        case 0x11f580u: goto label_11f580;
        case 0x11f5c4u: goto label_11f5c4;
        default: break;
    }

    ctx->pc = 0x11f4f0u;

    // 0x11f4f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11f4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11f4f4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x11f4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x11f4f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11f4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11f4fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11f4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11f500: 0xaf848754  sw          $a0, -0x78AC($gp)
    ctx->pc = 0x11f500u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936404), GPR_U32(ctx, 4));
    // 0x11f504: 0xaf858758  sw          $a1, -0x78A8($gp)
    ctx->pc = 0x11f504u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936408), GPR_U32(ctx, 5));
    // 0x11f508: 0xa786875c  sh          $a2, -0x78A4($gp)
    ctx->pc = 0x11f508u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936412), (uint16_t)GPR_U32(ctx, 6));
    // 0x11f50c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x11f50cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11f510: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x11F510u;
    {
        const bool branch_taken_0x11f510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F510u;
        // 0x11f514: 0x70008e28  paddub      $s1, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f510) {
            ctx->pc = 0x11F5A8u;
            goto label_11f5a8;
        }
    }
    ctx->pc = 0x11F518u;
label_11f518:
    // 0x11f518: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x11f518u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11f51c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x11f51cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x11f520: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x11f520u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x11f524: 0xc0485c8  jal         func_121720
    ctx->pc = 0x11F524u;
    SET_GPR_U32(ctx, 31, 0x11F52Cu);
    ctx->pc = 0x11F528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F524u;
    // 0x11f528: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x121720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121720u, 0x11F524u, 0x11F52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F52Cu;
label_11f52c:
    // 0x11f52c: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f530: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11f530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11f534: 0xc04a018  jal         func_128060
    ctx->pc = 0x11F534u;
    SET_GPR_U32(ctx, 31, 0x11F53Cu);
    ctx->pc = 0x11F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F534u;
    // 0x11f538: 0x24440090  addiu       $a0, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128060u, 0x11F534u, 0x11F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F53Cu;
label_11f53c:
    // 0x11f53c: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f540: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11f540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11f544: 0xc04a018  jal         func_128060
    ctx->pc = 0x11F544u;
    SET_GPR_U32(ctx, 31, 0x11F54Cu);
    ctx->pc = 0x11F548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F544u;
    // 0x11f548: 0x244400a0  addiu       $a0, $v0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128060u, 0x11F544u, 0x11F54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F54Cu;
label_11f54c:
    // 0x11f54c: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f550: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x11f550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x11f554: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11f554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11f558: 0xac4001b0  sw          $zero, 0x1B0($v0)
    ctx->pc = 0x11f558u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 0));
    // 0x11f55c: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f560: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11f560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11f564: 0xac4001b4  sw          $zero, 0x1B4($v0)
    ctx->pc = 0x11f564u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 436), GPR_U32(ctx, 0));
    // 0x11f568: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f56c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11f570: 0xac4301a8  sw          $v1, 0x1A8($v0)
    ctx->pc = 0x11f570u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 424), GPR_U32(ctx, 3));
    // 0x11f574: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f578: 0xc04a3e4  jal         func_128F90
    ctx->pc = 0x11F578u;
    SET_GPR_U32(ctx, 31, 0x11F580u);
    ctx->pc = 0x11F57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F578u;
    // 0x11f57c: 0x512021  addu        $a0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F90u, 0x11F578u, 0x11F580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F580u;
label_11f580:
    // 0x11f580: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11f580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f584: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x11f584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11f588: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x11f588u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11f58c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x11f58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x11f590: 0xac4200fc  sw          $v0, 0xFC($v0)
    ctx->pc = 0x11f590u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 252), GPR_U32(ctx, 2));
    // 0x11f594: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f598: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11f598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11f59c: 0x263101c0  addiu       $s1, $s1, 0x1C0
    ctx->pc = 0x11f59cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
    // 0x11f5a0: 0xa44001be  sh          $zero, 0x1BE($v0)
    ctx->pc = 0x11f5a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 446), (uint16_t)GPR_U32(ctx, 0));
    // 0x11f5a4: 0x0  nop
    ctx->pc = 0x11f5a4u;
    // NOP
label_11f5a8:
    // 0x11f5a8: 0x9785875c  lhu         $a1, -0x78A4($gp)
    ctx->pc = 0x11f5a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936412)));
    // 0x11f5ac: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x11f5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x11f5b0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x11f5b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x11f5b4: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x11F5B4u;
    {
        const bool branch_taken_0x11f5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f5b4) {
            ctx->pc = 0x11F518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f518;
        }
    }
    ctx->pc = 0x11F5BCu;
    // 0x11f5bc: 0xc047cf4  jal         func_11F3D0
    ctx->pc = 0x11F5BCu;
    SET_GPR_U32(ctx, 31, 0x11F5C4u);
    ctx->pc = 0x11F5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F5BCu;
    // 0x11f5c0: 0x8f848758  lw          $a0, -0x78A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F3D0u, 0x11F5BCu, 0x11F5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F5C4u;
label_11f5c4:
    // 0x11f5c4: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x11f5c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f5c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11f5c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f5cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11f5ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x11F5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F5D0u;
        // 0x11f5d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F5D8u;
    // 0x11f5d8: 0x0  nop
    ctx->pc = 0x11f5d8u;
    // NOP
    // 0x11f5dc: 0x0  nop
    ctx->pc = 0x11f5dcu;
    // NOP
    ctx->pc = 0x11f5e0u;
}

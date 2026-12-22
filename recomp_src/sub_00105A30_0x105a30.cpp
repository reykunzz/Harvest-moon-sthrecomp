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

// Function: sub_00105A30
// Address: 0x105a30 - 0x105de8
void sub_00105A30_0x105a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105A30_0x105a30");
#endif

    switch (ctx->pc) {
        case 0x105ab4u: goto label_105ab4;
        case 0x105ae0u: goto label_105ae0;
        case 0x105b10u: goto label_105b10;
        case 0x105b50u: goto label_105b50;
        case 0x105b78u: goto label_105b78;
        case 0x105bb4u: goto label_105bb4;
        case 0x105c10u: goto label_105c10;
        case 0x105c58u: goto label_105c58;
        case 0x105d08u: goto label_105d08;
        case 0x105d68u: goto label_105d68;
        case 0x105da4u: goto label_105da4;
        case 0x105dd4u: goto label_105dd4;
        case 0x105ddcu: goto label_105ddc;
        default: break;
    }

    ctx->pc = 0x105a30u;

    // 0x105a30: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x105a30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x105a34: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x105a34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x105a38: 0x3c062000  lui         $a2, 0x2000
    ctx->pc = 0x105a38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    // 0x105a3c: 0x24a5b080  addiu       $a1, $a1, -0x4F80
    ctx->pc = 0x105a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946944));
    // 0x105a40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x105a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x105a44: 0xa61025  or          $v0, $a1, $a2
    ctx->pc = 0x105a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x105a48: 0x88470003  lwl         $a3, 0x3($v0)
    ctx->pc = 0x105a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x105a4c: 0x98470000  lwr         $a3, 0x0($v0)
    ctx->pc = 0x105a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x105a50: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x105a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105a54: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x105a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x105a58: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x105a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105a5c: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x105a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x105a60: 0x24a40008  addiu       $a0, $a1, 0x8
    ctx->pc = 0x105a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x105a64: 0x88670003  lwl         $a3, 0x3($v1)
    ctx->pc = 0x105a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x105a68: 0x98670000  lwr         $a3, 0x0($v1)
    ctx->pc = 0x105a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x105a6c: 0xaba70007  swl         $a3, 0x7($sp)
    ctx->pc = 0x105a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105a70: 0xbba70004  swr         $a3, 0x4($sp)
    ctx->pc = 0x105a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105a74: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x105a74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x105a78: 0x24a2000c  addiu       $v0, $a1, 0xC
    ctx->pc = 0x105a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x105a7c: 0x88830003  lwl         $v1, 0x3($a0)
    ctx->pc = 0x105a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x105a80: 0x98830000  lwr         $v1, 0x0($a0)
    ctx->pc = 0x105a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x105a84: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x105a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105a88: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x105a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105a8c: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x105a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x105a90: 0x884a0003  lwl         $t2, 0x3($v0)
    ctx->pc = 0x105a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x105a94: 0x984a0000  lwr         $t2, 0x0($v0)
    ctx->pc = 0x105a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x105a98: 0xabaa000f  swl         $t2, 0xF($sp)
    ctx->pc = 0x105a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105a9c: 0xbbaa000c  swr         $t2, 0xC($sp)
    ctx->pc = 0x105a9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 12); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105aa0: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x105aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x105aa4: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x105aa4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x105aa8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x105aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x105aac: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x105AACu;
    SET_GPR_U32(ctx, 31, 0x105AB4u);
    ctx->pc = 0x105AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105AACu;
    // 0x105ab0: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x105AACu, 0x105AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105AB4u;
label_105ab4:
    // 0x105ab4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x105ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x105ab8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x105ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x105abc: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x105abcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x105ac0: 0x104000a9  beqz        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x105AC0u;
    {
        const bool branch_taken_0x105ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105AC0u;
        // 0x105ac4: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105ac0) {
            ctx->pc = 0x105D68u;
            goto label_105d68;
        }
    }
    ctx->pc = 0x105AC8u;
    // 0x105ac8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x105ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x105acc: 0x24423990  addiu       $v0, $v0, 0x3990
    ctx->pc = 0x105accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14736));
    // 0x105ad0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x105ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x105ad4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x105ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x105ad8: 0x800008  jr          $a0
    ctx->pc = 0x105AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x105AE0u: goto label_105ae0;
            case 0x105B78u: goto label_105b78;
            case 0x105C58u: goto label_105c58;
            case 0x105D08u: goto label_105d08;
            case 0x105D68u: goto label_105d68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105AD8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x105AE0u;
label_105ae0:
    // 0x105ae0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x105ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x105ae4: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x105ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x105ae8: 0x2442b094  addiu       $v0, $v0, -0x4F6C
    ctx->pc = 0x105ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946964));
    // 0x105aec: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x105aecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x105af0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x105af0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2026B094u));
    // 0x105af4: 0x5840000f  blezl       $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x105AF4u;
    {
        const bool branch_taken_0x105af4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x105af4) {
            ctx->pc = 0x105AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105AF4u;
            // 0x105af8: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x105B34u;
            goto label_105b34;
        }
    }
    ctx->pc = 0x105AFCu;
    // 0x105afc: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x105afcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x105b00: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x105B00u;
    {
        const bool branch_taken_0x105b00 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x105B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B00u;
        // 0x105b04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105b00) {
            ctx->pc = 0x105B30u;
            goto label_105b30;
        }
    }
    ctx->pc = 0x105B08u;
    // 0x105b08: 0x24c70010  addiu       $a3, $a2, 0x10
    ctx->pc = 0x105b08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x105b0c: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x105b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_105b10:
    // 0x105b10: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x105b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x105b14: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x105b14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x105b18: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x105b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x105b1c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x105b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x105b20: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x105b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x105b24: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x105b24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x105b28: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x105B28u;
    {
        const bool branch_taken_0x105b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B28u;
        // 0x105b2c: 0xe51021  addu        $v0, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105b28) {
            ctx->pc = 0x105B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105b10;
        }
    }
    ctx->pc = 0x105B30u;
label_105b30:
    // 0x105b30: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x105b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_105b34:
    // 0x105b34: 0x1840008d  blez        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x105B34u;
    {
        const bool branch_taken_0x105b34 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x105B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B34u;
        // 0x105b38: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105b34) {
            ctx->pc = 0x105D6Cu;
            goto label_105d6c;
        }
    }
    ctx->pc = 0x105B3Cu;
    // 0x105b3c: 0x8cc8000c  lw          $t0, 0xC($a2)
    ctx->pc = 0x105b3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x105b40: 0x1840008a  blez        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x105B40u;
    {
        const bool branch_taken_0x105b40 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x105B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B40u;
        // 0x105b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105b40) {
            ctx->pc = 0x105D6Cu;
            goto label_105d6c;
        }
    }
    ctx->pc = 0x105B48u;
    // 0x105b48: 0x24c70050  addiu       $a3, $a2, 0x50
    ctx->pc = 0x105b48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
    // 0x105b4c: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x105b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_105b50:
    // 0x105b50: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x105b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x105b54: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x105b54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x105b58: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x105b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x105b5c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x105b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x105b60: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x105b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x105b64: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x105b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x105b68: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x105B68u;
    {
        const bool branch_taken_0x105b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B68u;
        // 0x105b6c: 0xe51021  addu        $v0, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105b68) {
            ctx->pc = 0x105B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105b50;
        }
    }
    ctx->pc = 0x105B70u;
    // 0x105b70: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x105B70u;
    {
        const bool branch_taken_0x105b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B70u;
        // 0x105b74: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105b70) {
            ctx->pc = 0x105D6Cu;
            goto label_105d6c;
        }
    }
    ctx->pc = 0x105B78u;
label_105b78:
    // 0x105b78: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x105b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x105b7c: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x105b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x105b80: 0x2442b094  addiu       $v0, $v0, -0x4F6C
    ctx->pc = 0x105b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946964));
    // 0x105b84: 0x441825  or          $v1, $v0, $a0
    ctx->pc = 0x105b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x105b88: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x105b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x105b8c: 0x88680003  lwl         $t0, 0x3($v1)
    ctx->pc = 0x105b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x105b90: 0x98680000  lwr         $t0, 0x0($v1)
    ctx->pc = 0x105b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x105b94: 0xaba80013  swl         $t0, 0x13($sp)
    ctx->pc = 0x105b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105b98: 0xbba80010  swr         $t0, 0x10($sp)
    ctx->pc = 0x105b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105b9c: 0x441825  or          $v1, $v0, $a0
    ctx->pc = 0x105b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x105ba0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x105ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105ba4: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x105ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x105ba8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x105ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x105bac: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x105BACu;
    {
        const bool branch_taken_0x105bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105BACu;
        // 0x105bb0: 0x24620140  addiu       $v0, $v1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105bac) {
            ctx->pc = 0x105C10u;
            goto label_105c10;
        }
    }
    ctx->pc = 0x105BB4u;
label_105bb4:
    // 0x105bb4: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x105bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x105bb8: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x105bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x105bbc: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x105bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x105bc0: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x105bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x105bc4: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x105bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x105bc8: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x105bc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x105bcc: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x105bccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x105bd0: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x105bd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x105bd4: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x105bd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105bd8: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x105bd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105bdc: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x105bdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105be0: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x105be0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105be4: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x105be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105be8: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x105be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105bec: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x105becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105bf0: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x105bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105bf4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x105bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x105bf8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x105bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x105bfc: 0x0  nop
    ctx->pc = 0x105bfcu;
    // NOP
    // 0x105c00: 0x1462ffec  bne         $v1, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x105C00u;
    {
        const bool branch_taken_0x105c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x105c00) {
            ctx->pc = 0x105BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105bb4;
        }
    }
    ctx->pc = 0x105C08u;
    // 0x105c08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x105C08u;
    {
        const bool branch_taken_0x105c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x105c08) {
            ctx->pc = 0x105C44u;
            goto label_105c44;
        }
    }
    ctx->pc = 0x105C10u;
label_105c10:
    // 0x105c10: 0xdc6a0000  ld          $t2, 0x0($v1)
    ctx->pc = 0x105c10u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x105c14: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x105c14u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x105c18: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x105c18u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x105c1c: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x105c1cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x105c20: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x105c20u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x105c24: 0xfc850008  sd          $a1, 0x8($a0)
    ctx->pc = 0x105c24u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 5));
    // 0x105c28: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x105c28u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x105c2c: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x105c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x105c30: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x105c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x105c34: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x105c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x105c38: 0x0  nop
    ctx->pc = 0x105c38u;
    // NOP
    // 0x105c3c: 0x1462fff4  bne         $v1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x105C3Cu;
    {
        const bool branch_taken_0x105c3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x105c3c) {
            ctx->pc = 0x105C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105c10;
        }
    }
    ctx->pc = 0x105C44u;
label_105c44:
    // 0x105c44: 0x88680003  lwl         $t0, 0x3($v1)
    ctx->pc = 0x105c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x105c48: 0x98680000  lwr         $t0, 0x0($v1)
    ctx->pc = 0x105c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x105c4c: 0xa8880003  swl         $t0, 0x3($a0)
    ctx->pc = 0x105c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105c50: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x105C50u;
    {
        const bool branch_taken_0x105c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105C50u;
        // 0x105c54: 0xb8880000  swr         $t0, 0x0($a0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x105c50) {
            ctx->pc = 0x105D68u;
            goto label_105d68;
        }
    }
    ctx->pc = 0x105C58u;
label_105c58:
    // 0x105c58: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x105c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x105c5c: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x105c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x105c60: 0x2442b094  addiu       $v0, $v0, -0x4F6C
    ctx->pc = 0x105c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946964));
    // 0x105c64: 0x441825  or          $v1, $v0, $a0
    ctx->pc = 0x105c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x105c68: 0x88650003  lwl         $a1, 0x3($v1)
    ctx->pc = 0x105c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x105c6c: 0x98650000  lwr         $a1, 0x0($v1)
    ctx->pc = 0x105c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x105c70: 0xaba50013  swl         $a1, 0x13($sp)
    ctx->pc = 0x105c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105c74: 0xbba50010  swr         $a1, 0x10($sp)
    ctx->pc = 0x105c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105c78: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x105c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x105c7c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x105c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x105c80: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x105c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105c84: 0x68490007  ldl         $t1, 0x7($v0)
    ctx->pc = 0x105c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x105c88: 0x6c490000  ldr         $t1, 0x0($v0)
    ctx->pc = 0x105c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x105c8c: 0x684a000f  ldl         $t2, 0xF($v0)
    ctx->pc = 0x105c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x105c90: 0x6c4a0008  ldr         $t2, 0x8($v0)
    ctx->pc = 0x105c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x105c94: 0x68440017  ldl         $a0, 0x17($v0)
    ctx->pc = 0x105c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x105c98: 0x6c440010  ldr         $a0, 0x10($v0)
    ctx->pc = 0x105c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x105c9c: 0x6845001f  ldl         $a1, 0x1F($v0)
    ctx->pc = 0x105c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x105ca0: 0x6c450018  ldr         $a1, 0x18($v0)
    ctx->pc = 0x105ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x105ca4: 0xb0690007  sdl         $t1, 0x7($v1)
    ctx->pc = 0x105ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105ca8: 0xb4690000  sdr         $t1, 0x0($v1)
    ctx->pc = 0x105ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cac: 0xb06a000f  sdl         $t2, 0xF($v1)
    ctx->pc = 0x105cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cb0: 0xb46a0008  sdr         $t2, 0x8($v1)
    ctx->pc = 0x105cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cb4: 0xb0640017  sdl         $a0, 0x17($v1)
    ctx->pc = 0x105cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cb8: 0xb4640010  sdr         $a0, 0x10($v1)
    ctx->pc = 0x105cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cbc: 0xb065001f  sdl         $a1, 0x1F($v1)
    ctx->pc = 0x105cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cc0: 0xb4650018  sdr         $a1, 0x18($v1)
    ctx->pc = 0x105cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cc4: 0x68490027  ldl         $t1, 0x27($v0)
    ctx->pc = 0x105cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x105cc8: 0x6c490020  ldr         $t1, 0x20($v0)
    ctx->pc = 0x105cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x105ccc: 0x684a002f  ldl         $t2, 0x2F($v0)
    ctx->pc = 0x105cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x105cd0: 0x6c4a0028  ldr         $t2, 0x28($v0)
    ctx->pc = 0x105cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x105cd4: 0x68440037  ldl         $a0, 0x37($v0)
    ctx->pc = 0x105cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x105cd8: 0x6c440030  ldr         $a0, 0x30($v0)
    ctx->pc = 0x105cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x105cdc: 0x6845003f  ldl         $a1, 0x3F($v0)
    ctx->pc = 0x105cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x105ce0: 0x6c450038  ldr         $a1, 0x38($v0)
    ctx->pc = 0x105ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x105ce4: 0xb0690027  sdl         $t1, 0x27($v1)
    ctx->pc = 0x105ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105ce8: 0xb4690020  sdr         $t1, 0x20($v1)
    ctx->pc = 0x105ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cec: 0xb06a002f  sdl         $t2, 0x2F($v1)
    ctx->pc = 0x105cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cf0: 0xb46a0028  sdr         $t2, 0x28($v1)
    ctx->pc = 0x105cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cf4: 0xb0640037  sdl         $a0, 0x37($v1)
    ctx->pc = 0x105cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cf8: 0xb4640030  sdr         $a0, 0x30($v1)
    ctx->pc = 0x105cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105cfc: 0xb065003f  sdl         $a1, 0x3F($v1)
    ctx->pc = 0x105cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105d00: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x105D00u;
    {
        const bool branch_taken_0x105d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105D00u;
        // 0x105d04: 0xb4650038  sdr         $a1, 0x38($v1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 3), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x105d00) {
            ctx->pc = 0x105D68u;
            goto label_105d68;
        }
    }
    ctx->pc = 0x105D08u;
label_105d08:
    // 0x105d08: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x105d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x105d0c: 0x3c072000  lui         $a3, 0x2000
    ctx->pc = 0x105d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8192 << 16));
    // 0x105d10: 0x2445b094  addiu       $a1, $v0, -0x4F6C
    ctx->pc = 0x105d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946964));
    // 0x105d14: 0xa71825  or          $v1, $a1, $a3
    ctx->pc = 0x105d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x105d18: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x105d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x105d1c: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x105d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x105d20: 0x88660003  lwl         $a2, 0x3($v1)
    ctx->pc = 0x105d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x105d24: 0x98660000  lwr         $a2, 0x0($v1)
    ctx->pc = 0x105d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x105d28: 0xaba60013  swl         $a2, 0x13($sp)
    ctx->pc = 0x105d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105d2c: 0xbba60010  swr         $a2, 0x10($sp)
    ctx->pc = 0x105d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105d30: 0x88430003  lwl         $v1, 0x3($v0)
    ctx->pc = 0x105d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x105d34: 0x98430000  lwr         $v1, 0x0($v0)
    ctx->pc = 0x105d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x105d38: 0xaba30017  swl         $v1, 0x17($sp)
    ctx->pc = 0x105d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105d3c: 0xbba30014  swr         $v1, 0x14($sp)
    ctx->pc = 0x105d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105d40: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x105d40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x105d44: 0x2cc20401  sltiu       $v0, $a2, 0x401
    ctx->pc = 0x105d44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x105d48: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x105D48u;
    {
        const bool branch_taken_0x105d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105D48u;
        // 0x105d4c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105d48) {
            ctx->pc = 0x105D5Cu;
            goto label_105d5c;
        }
    }
    ctx->pc = 0x105D50u;
    // 0x105d50: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x105d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x105d54: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x105d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x105d58: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x105d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_105d5c:
    // 0x105d5c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x105d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105d60: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x105D60u;
    SET_GPR_U32(ctx, 31, 0x105D68u);
    ctx->pc = 0x105D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105D60u;
    // 0x105d64: 0xe52825  or          $a1, $a3, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x105D60u, 0x105D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105D68u;
label_105d68:
    // 0x105d68: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x105d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_105d6c:
    // 0x105d6c: 0x4810019  bgez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x105D6Cu;
    {
        const bool branch_taken_0x105d6c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x105D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105D6Cu;
        // 0x105d70: 0x3c070022  lui         $a3, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)34 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105d6c) {
            ctx->pc = 0x105DD4u;
            goto label_105dd4;
        }
    }
    ctx->pc = 0x105D74u;
    // 0x105d74: 0x41023  negu        $v0, $a0
    ctx->pc = 0x105d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x105d78: 0x8ce37f28  lw          $v1, 0x7F28($a3)
    ctx->pc = 0x105d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32552)));
    // 0x105d7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x105d7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105d80: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x105d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x105d84: 0x14660006  bne         $v1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x105D84u;
    {
        const bool branch_taken_0x105d84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x105D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105D84u;
        // 0x105d88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105d84) {
            ctx->pc = 0x105DA0u;
            goto label_105da0;
        }
    }
    ctx->pc = 0x105D8Cu;
    // 0x105d8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x105d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x105d90: 0xace27f28  sw          $v0, 0x7F28($a3)
    ctx->pc = 0x105d90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32552), GPR_U32(ctx, 2));
    // 0x105d94: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x105D94u;
    {
        const bool branch_taken_0x105d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105D94u;
        // 0x105d98: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105d94) {
            ctx->pc = 0x105DE0u;
            goto label_105de0;
        }
    }
    ctx->pc = 0x105D9Cu;
    // 0x105d9c: 0x0  nop
    ctx->pc = 0x105d9cu;
    // NOP
label_105da0:
    // 0x105da0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x105da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_105da4:
    // 0x105da4: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x105da4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x105da8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x105DA8u;
    {
        const bool branch_taken_0x105da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105DA8u;
        // 0x105dac: 0x24e27f28  addiu       $v0, $a3, 0x7F28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 32552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105da8) {
            ctx->pc = 0x105DDCu;
            goto label_105ddc;
        }
    }
    ctx->pc = 0x105DB0u;
    // 0x105db0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x105db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x105db4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x105db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x105db8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x105db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x105dbc: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x105DBCu;
    {
        const bool branch_taken_0x105dbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x105DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105DBCu;
        // 0x105dc0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105dbc) {
            ctx->pc = 0x105DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105da4;
        }
    }
    ctx->pc = 0x105DC4u;
    // 0x105dc4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x105dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x105dc8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x105dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x105dcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x105DCCu;
    {
        const bool branch_taken_0x105dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105DCCu;
        // 0x105dd0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105dcc) {
            ctx->pc = 0x105DE0u;
            goto label_105de0;
        }
    }
    ctx->pc = 0x105DD4u;
label_105dd4:
    // 0x105dd4: 0xc040844  jal         func_102110
    ctx->pc = 0x105DD4u;
    SET_GPR_U32(ctx, 31, 0x105DDCu);
    ctx->pc = 0x102110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102110u, 0x105DD4u, 0x105DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105DDCu;
label_105ddc:
    // 0x105ddc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x105ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_105de0:
    // 0x105de0: 0x3e00008  jr          $ra
    ctx->pc = 0x105DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105DE0u;
        // 0x105de4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105DE8u;
}

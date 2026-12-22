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

// Function: sub_001230C0
// Address: 0x1230c0 - 0x123240
void sub_001230C0_0x1230c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001230C0_0x1230c0");
#endif

    switch (ctx->pc) {
        case 0x1230d4u: goto label_1230d4;
        case 0x123118u: goto label_123118;
        case 0x123124u: goto label_123124;
        case 0x12313cu: goto label_12313c;
        case 0x123154u: goto label_123154;
        case 0x123168u: goto label_123168;
        case 0x12317cu: goto label_12317c;
        case 0x123184u: goto label_123184;
        case 0x123190u: goto label_123190;
        case 0x1231a8u: goto label_1231a8;
        case 0x1231bcu: goto label_1231bc;
        case 0x1231c4u: goto label_1231c4;
        case 0x1231ccu: goto label_1231cc;
        case 0x12320cu: goto label_12320c;
        case 0x123220u: goto label_123220;
        case 0x123230u: goto label_123230;
        default: break;
    }

    ctx->pc = 0x1230c0u;

    // 0x1230c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1230c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1230c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1230c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1230c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1230c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1230cc: 0xc048d3c  jal         func_1234F0
    ctx->pc = 0x1230CCu;
    SET_GPR_U32(ctx, 31, 0x1230D4u);
    ctx->pc = 0x1230D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1230CCu;
    // 0x1230d0: 0x70808628  paddub      $s0, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1234F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234F0u, 0x1230CCu, 0x1230D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1230D4u;
label_1230d4:
    // 0x1230d4: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x1230d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1230d8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1230d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1230dc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1230dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1230e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1230e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1230e4: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x1230e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1230e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1230e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1230ec: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1230ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1230f0: 0x908301bc  lbu         $v1, 0x1BC($a0)
    ctx->pc = 0x1230f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 444)));
    // 0x1230f4: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1230F4u;
    {
        const bool branch_taken_0x1230f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1230f4) {
            ctx->pc = 0x1231C4u;
            goto label_1231c4;
        }
    }
    ctx->pc = 0x1230FCu;
    // 0x1230fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1230fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123100: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x123100u;
    {
        const bool branch_taken_0x123100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x123104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123100u;
        // 0x123104: 0x24850060  addiu       $a1, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123100) {
            ctx->pc = 0x123188u;
            goto label_123188;
        }
    }
    ctx->pc = 0x123108u;
    // 0x123108: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x123108u;
    {
        const bool branch_taken_0x123108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123108u;
        // 0x12310c: 0x24850060  addiu       $a1, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123108) {
            ctx->pc = 0x12311Cu;
            goto label_12311c;
        }
    }
    ctx->pc = 0x123110u;
    // 0x123110: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x123110u;
    {
        const bool branch_taken_0x123110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123110u;
        // 0x123114: 0x8f828760  lw          $v0, -0x78A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123110) {
            ctx->pc = 0x123224u;
            goto label_123224;
        }
    }
    ctx->pc = 0x123118u;
label_123118:
    // 0x123118: 0x24850060  addiu       $a1, $a0, 0x60
    ctx->pc = 0x123118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
label_12311c:
    // 0x12311c: 0xc04a084  jal         func_128210
    ctx->pc = 0x12311Cu;
    SET_GPR_U32(ctx, 31, 0x123124u);
    ctx->pc = 0x123120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12311Cu;
    // 0x123120: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x12311Cu, 0x123124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123124u;
label_123124:
    // 0x123124: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x123124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123128: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x123128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12312c: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x12312cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x123130: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x123130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x123134: 0xc04a220  jal         func_128880
    ctx->pc = 0x123134u;
    SET_GPR_U32(ctx, 31, 0x12313Cu);
    ctx->pc = 0x123138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123134u;
    // 0x123138: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128880u, 0x123134u, 0x12313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12313Cu;
label_12313c:
    // 0x12313c: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x12313cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123140: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x123140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x123144: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x123144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x123148: 0x244500b0  addiu       $a1, $v0, 0xB0
    ctx->pc = 0x123148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x12314c: 0xc04a3d0  jal         func_128F40
    ctx->pc = 0x12314Cu;
    SET_GPR_U32(ctx, 31, 0x123154u);
    ctx->pc = 0x123150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12314Cu;
    // 0x123150: 0x24460040  addiu       $a2, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F40u, 0x12314Cu, 0x123154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123154u;
label_123154:
    // 0x123154: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x123154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123158: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x123158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x12315c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12315cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x123160: 0xc04a4a0  jal         func_129280
    ctx->pc = 0x123160u;
    SET_GPR_U32(ctx, 31, 0x123168u);
    ctx->pc = 0x123164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123160u;
    // 0x123164: 0x24450050  addiu       $a1, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129280u, 0x123160u, 0x123168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123168u;
label_123168:
    // 0x123168: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x123168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12316c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x12316cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x123170: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x123170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x123174: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x123174u;
    SET_GPR_U32(ctx, 31, 0x12317Cu);
    ctx->pc = 0x123178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123174u;
    // 0x123178: 0x502021  addu        $a0, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x123174u, 0x12317Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12317Cu;
label_12317c:
    // 0x12317c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x12317Cu;
    {
        const bool branch_taken_0x12317c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12317c) {
            ctx->pc = 0x123220u;
            goto label_123220;
        }
    }
    ctx->pc = 0x123184u;
label_123184:
    // 0x123184: 0x24850060  addiu       $a1, $a0, 0x60
    ctx->pc = 0x123184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
label_123188:
    // 0x123188: 0xc04a084  jal         func_128210
    ctx->pc = 0x123188u;
    SET_GPR_U32(ctx, 31, 0x123190u);
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x123188u, 0x123190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123190u;
label_123190:
    // 0x123190: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x123190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123194: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x123194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x123198: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x123198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x12319c: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x12319cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1231a0: 0xc04a220  jal         func_128880
    ctx->pc = 0x1231A0u;
    SET_GPR_U32(ctx, 31, 0x1231A8u);
    ctx->pc = 0x1231A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1231A0u;
    // 0x1231a4: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128880u, 0x1231A0u, 0x1231A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231A8u;
label_1231a8:
    // 0x1231a8: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1231a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1231ac: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x1231acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1231b0: 0x248500b0  addiu       $a1, $a0, 0xB0
    ctx->pc = 0x1231b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
    // 0x1231b4: 0xc04a3d0  jal         func_128F40
    ctx->pc = 0x1231B4u;
    SET_GPR_U32(ctx, 31, 0x1231BCu);
    ctx->pc = 0x1231B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1231B4u;
    // 0x1231b8: 0x24860040  addiu       $a2, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F40u, 0x1231B4u, 0x1231BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231BCu;
label_1231bc:
    // 0x1231bc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1231BCu;
    {
        const bool branch_taken_0x1231bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1231bc) {
            ctx->pc = 0x123220u;
            goto label_123220;
        }
    }
    ctx->pc = 0x1231C4u;
label_1231c4:
    // 0x1231c4: 0xc04a3e4  jal         func_128F90
    ctx->pc = 0x1231C4u;
    SET_GPR_U32(ctx, 31, 0x1231CCu);
    ctx->pc = 0x128F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F90u, 0x1231C4u, 0x1231CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231CCu;
label_1231cc:
    // 0x1231cc: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1231ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1231d0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1231d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1231d4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1231d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1231d8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1231d8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1231dc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1231dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1231e0: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1231e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1231e4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1231e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1231e8: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x1231e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1231ec: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1231ecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1231f0: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1231f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1231f4: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1231f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1231f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1231f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1231fc: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x1231fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x123200: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x123200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x123204: 0xc04a220  jal         func_128880
    ctx->pc = 0x123204u;
    SET_GPR_U32(ctx, 31, 0x12320Cu);
    ctx->pc = 0x123208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123204u;
    // 0x123208: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128880u, 0x123204u, 0x12320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12320Cu;
label_12320c:
    // 0x12320c: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x12320cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123210: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x123210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x123214: 0x248500b0  addiu       $a1, $a0, 0xB0
    ctx->pc = 0x123214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
    // 0x123218: 0xc04a3d0  jal         func_128F40
    ctx->pc = 0x123218u;
    SET_GPR_U32(ctx, 31, 0x123220u);
    ctx->pc = 0x12321Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123218u;
    // 0x12321c: 0x24860040  addiu       $a2, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F40u, 0x123218u, 0x123220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123220u;
label_123220:
    // 0x123220: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x123220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
label_123224:
    // 0x123224: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x123224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x123228: 0xc04a21c  jal         func_128870
    ctx->pc = 0x123228u;
    SET_GPR_U32(ctx, 31, 0x123230u);
    ctx->pc = 0x12322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123228u;
    // 0x12322c: 0x24440090  addiu       $a0, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x123228u, 0x123230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123230u;
label_123230:
    // 0x123230: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x123230u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123234: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123238: 0x3e00008  jr          $ra
    ctx->pc = 0x123238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123238u;
        // 0x12323c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123240u;
}

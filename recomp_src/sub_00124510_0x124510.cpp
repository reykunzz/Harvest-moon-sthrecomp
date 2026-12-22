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

// Function: sub_00124510
// Address: 0x124510 - 0x1245f0
void sub_00124510_0x124510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124510_0x124510");
#endif

    switch (ctx->pc) {
        case 0x12456cu: goto label_12456c;
        case 0x124578u: goto label_124578;
        case 0x12458cu: goto label_12458c;
        case 0x124598u: goto label_124598;
        case 0x1245b0u: goto label_1245b0;
        case 0x1245c8u: goto label_1245c8;
        default: break;
    }

    ctx->pc = 0x124510u;

    // 0x124510: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x124510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x124514: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x124514u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x124518: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x124518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x12451c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12451cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x124520: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x124520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x124524: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x124524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x124528: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x124528u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12452c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x12452cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x124530: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x124530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x124534: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x124538: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x124538u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12453c: 0x27b00094  addiu       $s0, $sp, 0x94
    ctx->pc = 0x12453cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x124540: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x124540u;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x124544: 0x27b10098  addiu       $s1, $sp, 0x98
    ctx->pc = 0x124544u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x124548: 0x46007d06  mov.s       $f20, $f15
    ctx->pc = 0x124548u;
    ctx->f[20] = FPU_MOV_S(ctx->f[15]);
    // 0x12454c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x12454cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x124550: 0xe62e0000  swc1        $f14, 0x0($s1)
    ctx->pc = 0x124550u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x124554: 0x29180  sll         $s2, $v0, 6
    ctx->pc = 0x124554u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x124558: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x124558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12455c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x12455cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x124560: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x124560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x124564: 0xc04a20c  jal         func_128830
    ctx->pc = 0x124564u;
    SET_GPR_U32(ctx, 31, 0x12456Cu);
    ctx->pc = 0x124568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124564u;
    // 0x124568: 0x24450070  addiu       $a1, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x124564u, 0x12456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12456Cu;
label_12456c:
    // 0x12456c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x12456cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x124570: 0xc04a20c  jal         func_128830
    ctx->pc = 0x124570u;
    SET_GPR_U32(ctx, 31, 0x124578u);
    ctx->pc = 0x124574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124570u;
    // 0x124574: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x124570u, 0x124578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124578u;
label_124578:
    // 0x124578: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x124578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12457c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x12457cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x124580: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x124580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x124584: 0xc04a16c  jal         func_1285B0
    ctx->pc = 0x124584u;
    SET_GPR_U32(ctx, 31, 0x12458Cu);
    ctx->pc = 0x124588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124584u;
    // 0x124588: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1285B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1285B0u, 0x124584u, 0x12458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12458Cu;
label_12458c:
    // 0x12458c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x12458cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x124590: 0xc04a084  jal         func_128210
    ctx->pc = 0x124590u;
    SET_GPR_U32(ctx, 31, 0x124598u);
    ctx->pc = 0x124594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124590u;
    // 0x124594: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x124590u, 0x124598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124598u;
label_124598:
    // 0x124598: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x124598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x12459c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x12459cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1245a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1245a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1245a4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1245a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1245a8: 0xc04a240  jal         func_128900
    ctx->pc = 0x1245A8u;
    SET_GPR_U32(ctx, 31, 0x1245B0u);
    ctx->pc = 0x1245ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1245A8u;
    // 0x1245ac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1245A8u, 0x1245B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1245B0u;
label_1245b0:
    // 0x1245b0: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1245b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1245b4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1245b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1245b8: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1245b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1245bc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1245bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1245c0: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x1245C0u;
    SET_GPR_U32(ctx, 31, 0x1245C8u);
    ctx->pc = 0x1245C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1245C0u;
    // 0x1245c4: 0x24440070  addiu       $a0, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x1245C0u, 0x1245C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1245C8u;
label_1245c8:
    // 0x1245c8: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1245c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1245cc: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1245ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1245d0: 0xac600184  sw          $zero, 0x184($v1)
    ctx->pc = 0x1245d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 388), GPR_U32(ctx, 0));
    // 0x1245d4: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1245d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1245d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1245d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1245dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1245dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1245e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1245e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1245e4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1245e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1245e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1245E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1245ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1245E8u;
        // 0x1245ec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1245E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1245F0u;
}

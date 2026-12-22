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

// Function: sub_001234F0
// Address: 0x1234f0 - 0x123670
void sub_001234F0_0x1234f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001234F0_0x1234f0");
#endif

    switch (ctx->pc) {
        case 0x12354cu: goto label_12354c;
        case 0x123568u: goto label_123568;
        case 0x1235b0u: goto label_1235b0;
        case 0x1235c4u: goto label_1235c4;
        case 0x1235d8u: goto label_1235d8;
        case 0x1235e8u: goto label_1235e8;
        case 0x1235fcu: goto label_1235fc;
        case 0x123610u: goto label_123610;
        case 0x123628u: goto label_123628;
        case 0x123640u: goto label_123640;
        case 0x12364cu: goto label_12364c;
        case 0x123660u: goto label_123660;
        default: break;
    }

    ctx->pc = 0x1234f0u;

    // 0x1234f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1234f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1234f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1234f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1234f8: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1234f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1234fc: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1234fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123500: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123504: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x123504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123508: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x123508u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12350c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12350cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123510: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x123510u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x123514: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x123514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x123518: 0x946201b8  lhu         $v0, 0x1B8($v1)
    ctx->pc = 0x123518u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
    // 0x12351c: 0x3042efff  andi        $v0, $v0, 0xEFFF
    ctx->pc = 0x12351cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61439);
    // 0x123520: 0xa46201b8  sh          $v0, 0x1B8($v1)
    ctx->pc = 0x123520u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 440), (uint16_t)GPR_U32(ctx, 2));
    // 0x123524: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x123524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123528: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x123528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x12352c: 0xc4410184  lwc1        $f1, 0x184($v0)
    ctx->pc = 0x12352cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x123530: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x123530u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123534: 0x0  nop
    ctx->pc = 0x123534u;
    // NOP
    // 0x123538: 0x45010042  bc1t        . + 4 + (0x42 << 2)
    ctx->pc = 0x123538u;
    {
        const bool branch_taken_0x123538 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123538u;
        // 0x12353c: 0x24440060  addiu       $a0, $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123538) {
            ctx->pc = 0x123644u;
            goto label_123644;
        }
    }
    ctx->pc = 0x123540u;
    // 0x123540: 0x24450080  addiu       $a1, $v0, 0x80
    ctx->pc = 0x123540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x123544: 0xc04a20c  jal         func_128830
    ctx->pc = 0x123544u;
    SET_GPR_U32(ctx, 31, 0x12354Cu);
    ctx->pc = 0x123548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123544u;
    // 0x123548: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x123544u, 0x12354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12354Cu;
label_12354c:
    // 0x12354c: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x12354cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123550: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x123550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x123554: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x123554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x123558: 0xc44c0184  lwc1        $f12, 0x184($v0)
    ctx->pc = 0x123558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12355c: 0x24440060  addiu       $a0, $v0, 0x60
    ctx->pc = 0x12355cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x123560: 0xc04a16c  jal         func_1285B0
    ctx->pc = 0x123560u;
    SET_GPR_U32(ctx, 31, 0x123568u);
    ctx->pc = 0x123564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123560u;
    // 0x123564: 0x244500a0  addiu       $a1, $v0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1285B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1285B0u, 0x123560u, 0x123568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123568u;
label_123568:
    // 0x123568: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12356c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12356cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x123570: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x123570u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x123574: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x123574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x123578: 0xc4620180  lwc1        $f2, 0x180($v1)
    ctx->pc = 0x123578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12357c: 0xc4610184  lwc1        $f1, 0x184($v1)
    ctx->pc = 0x12357cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x123580: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x123580u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x123584: 0xe4610184  swc1        $f1, 0x184($v1)
    ctx->pc = 0x123584u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 388), bits); }
    // 0x123588: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12358c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x12358cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x123590: 0xc4610184  lwc1        $f1, 0x184($v1)
    ctx->pc = 0x123590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x123594: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x123594u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123598: 0x0  nop
    ctx->pc = 0x123598u;
    // NOP
    // 0x12359c: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x12359Cu;
    {
        const bool branch_taken_0x12359c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12359c) {
            ctx->pc = 0x1235E8u;
            goto label_1235e8;
        }
    }
    ctx->pc = 0x1235A4u;
    // 0x1235a4: 0x24640070  addiu       $a0, $v1, 0x70
    ctx->pc = 0x1235a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x1235a8: 0xc04a25c  jal         func_128970
    ctx->pc = 0x1235A8u;
    SET_GPR_U32(ctx, 31, 0x1235B0u);
    ctx->pc = 0x1235ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1235A8u;
    // 0x1235ac: 0x24650080  addiu       $a1, $v1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x1235A8u, 0x1235B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1235B0u;
label_1235b0:
    // 0x1235b0: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1235b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1235b4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1235b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1235b8: 0x24440060  addiu       $a0, $v0, 0x60
    ctx->pc = 0x1235b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x1235bc: 0xc04a20c  jal         func_128830
    ctx->pc = 0x1235BCu;
    SET_GPR_U32(ctx, 31, 0x1235C4u);
    ctx->pc = 0x1235C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1235BCu;
    // 0x1235c0: 0x24450070  addiu       $a1, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x1235BCu, 0x1235C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1235C4u;
label_1235c4:
    // 0x1235c4: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1235c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1235c8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1235c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1235cc: 0x244400a0  addiu       $a0, $v0, 0xA0
    ctx->pc = 0x1235ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1235d0: 0xc04a01c  jal         func_128070
    ctx->pc = 0x1235D0u;
    SET_GPR_U32(ctx, 31, 0x1235D8u);
    ctx->pc = 0x1235D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1235D0u;
    // 0x1235d4: 0x24450060  addiu       $a1, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128070u, 0x1235D0u, 0x1235D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1235D8u;
label_1235d8:
    // 0x1235d8: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1235d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1235dc: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1235dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1235e0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1235E0u;
    {
        const bool branch_taken_0x1235e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1235E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1235E0u;
        // 0x1235e4: 0xac600184  sw          $zero, 0x184($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1235e0) {
            ctx->pc = 0x123660u;
            goto label_123660;
        }
    }
    ctx->pc = 0x1235E8u;
label_1235e8:
    // 0x1235e8: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x1235e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x1235ec: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x1235ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x1235f0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1235f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1235f4: 0xc04a240  jal         func_128900
    ctx->pc = 0x1235F4u;
    SET_GPR_U32(ctx, 31, 0x1235FCu);
    ctx->pc = 0x1235F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1235F4u;
    // 0x1235f8: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1235F4u, 0x1235FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1235FCu;
label_1235fc:
    // 0x1235fc: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1235fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123600: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x123600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x123604: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x123604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x123608: 0xc04a084  jal         func_128210
    ctx->pc = 0x123608u;
    SET_GPR_U32(ctx, 31, 0x123610u);
    ctx->pc = 0x12360Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123608u;
    // 0x12360c: 0x24450060  addiu       $a1, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x123608u, 0x123610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123610u;
label_123610:
    // 0x123610: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x123610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123614: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x123614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x123618: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x123618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x12361c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12361cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x123620: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x123620u;
    SET_GPR_U32(ctx, 31, 0x123628u);
    ctx->pc = 0x123624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123620u;
    // 0x123624: 0x24440070  addiu       $a0, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x123620u, 0x123628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123628u;
label_123628:
    // 0x123628: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12362c: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x12362cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x123630: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x123630u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x123634: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x123634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x123638: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x123638u;
    {
        const bool branch_taken_0x123638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123638u;
        // 0x12363c: 0xa48301b8  sh          $v1, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123638) {
            ctx->pc = 0x123660u;
            goto label_123660;
        }
    }
    ctx->pc = 0x123640u;
label_123640:
    // 0x123640: 0x24440060  addiu       $a0, $v0, 0x60
    ctx->pc = 0x123640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
label_123644:
    // 0x123644: 0xc04a20c  jal         func_128830
    ctx->pc = 0x123644u;
    SET_GPR_U32(ctx, 31, 0x12364Cu);
    ctx->pc = 0x123648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123644u;
    // 0x123648: 0x24450070  addiu       $a1, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x123644u, 0x12364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12364Cu;
label_12364c:
    // 0x12364c: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x12364cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123650: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x123650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x123654: 0x244400a0  addiu       $a0, $v0, 0xA0
    ctx->pc = 0x123654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x123658: 0xc04a01c  jal         func_128070
    ctx->pc = 0x123658u;
    SET_GPR_U32(ctx, 31, 0x123660u);
    ctx->pc = 0x12365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123658u;
    // 0x12365c: 0x24450060  addiu       $a1, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128070u, 0x123658u, 0x123660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123660u;
label_123660:
    // 0x123660: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x123660u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123664: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123668: 0x3e00008  jr          $ra
    ctx->pc = 0x123668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123668u;
        // 0x12366c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123670u;
}

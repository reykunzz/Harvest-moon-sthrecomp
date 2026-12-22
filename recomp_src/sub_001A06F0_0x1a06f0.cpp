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

// Function: sub_001A06F0
// Address: 0x1a06f0 - 0x1a0960
void sub_001A06F0_0x1a06f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A06F0_0x1a06f0");
#endif

    switch (ctx->pc) {
        case 0x1a0710u: goto label_1a0710;
        case 0x1a0720u: goto label_1a0720;
        case 0x1a0730u: goto label_1a0730;
        case 0x1a074cu: goto label_1a074c;
        case 0x1a075cu: goto label_1a075c;
        case 0x1a078cu: goto label_1a078c;
        case 0x1a0794u: goto label_1a0794;
        case 0x1a07a0u: goto label_1a07a0;
        case 0x1a07dcu: goto label_1a07dc;
        case 0x1a07e4u: goto label_1a07e4;
        case 0x1a07f0u: goto label_1a07f0;
        case 0x1a07f8u: goto label_1a07f8;
        case 0x1a0844u: goto label_1a0844;
        case 0x1a0850u: goto label_1a0850;
        case 0x1a085cu: goto label_1a085c;
        case 0x1a0864u: goto label_1a0864;
        case 0x1a087cu: goto label_1a087c;
        case 0x1a0888u: goto label_1a0888;
        case 0x1a0894u: goto label_1a0894;
        case 0x1a08acu: goto label_1a08ac;
        case 0x1a08bcu: goto label_1a08bc;
        case 0x1a08ccu: goto label_1a08cc;
        case 0x1a08d8u: goto label_1a08d8;
        case 0x1a08f8u: goto label_1a08f8;
        case 0x1a0904u: goto label_1a0904;
        case 0x1a090cu: goto label_1a090c;
        case 0x1a0928u: goto label_1a0928;
        case 0x1a0930u: goto label_1a0930;
        case 0x1a093cu: goto label_1a093c;
        default: break;
    }

    ctx->pc = 0x1a06f0u;

    // 0x1a06f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a06f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a06f4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1a06f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1a06f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a06f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a06fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a06fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a0700: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a0700u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0704: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0704u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0708: 0xc054dbc  jal         func_1536F0
    ctx->pc = 0x1A0708u;
    SET_GPR_U32(ctx, 31, 0x1A0710u);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x1A0708u, 0x1A0710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0710u;
label_1a0710:
    // 0x1a0710: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0710u;
    {
        const bool branch_taken_0x1a0710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0710) {
            ctx->pc = 0x1A0728u;
            goto label_1a0728;
        }
    }
    ctx->pc = 0x1A0718u;
    // 0x1a0718: 0xc059d88  jal         func_167620
    ctx->pc = 0x1A0718u;
    SET_GPR_U32(ctx, 31, 0x1A0720u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x1A0718u, 0x1A0720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0720u;
label_1a0720:
    // 0x1a0720: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0720u;
    {
        const bool branch_taken_0x1a0720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0720) {
            ctx->pc = 0x1A0730u;
            goto label_1a0730;
        }
    }
    ctx->pc = 0x1A0728u;
label_1a0728:
    // 0x1a0728: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x1A0728u;
    {
        const bool branch_taken_0x1a0728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0728) {
            ctx->pc = 0x1A0944u;
            goto label_1a0944;
        }
    }
    ctx->pc = 0x1A0730u;
label_1a0730:
    // 0x1a0730: 0x93828a58  lbu         $v0, -0x75A8($gp)
    ctx->pc = 0x1a0730u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937176)));
    // 0x1a0734: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a0734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a0738: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A0738u;
    {
        const bool branch_taken_0x1a0738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0738) {
            ctx->pc = 0x1A075Cu;
            goto label_1a075c;
        }
    }
    ctx->pc = 0x1A0740u;
    // 0x1a0740: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1a0740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a0744: 0xc059ccc  jal         func_167330
    ctx->pc = 0x1A0744u;
    SET_GPR_U32(ctx, 31, 0x1A074Cu);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1A0744u, 0x1A074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A074Cu;
label_1a074c:
    // 0x1a074c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a074cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0750: 0xa3838a58  sb          $v1, -0x75A8($gp)
    ctx->pc = 0x1a0750u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937176), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a0754: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1A0754u;
    {
        const bool branch_taken_0x1a0754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0754) {
            ctx->pc = 0x1A0944u;
            goto label_1a0944;
        }
    }
    ctx->pc = 0x1A075Cu;
label_1a075c:
    // 0x1a075c: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x1a075cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1a0760: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1a0760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1a0764: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x1a0764u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a0768: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a076c: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1a076cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1a0770: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x1a0770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1a0774: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1a0774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a0778: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A0778u;
    {
        const bool branch_taken_0x1a0778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a0778) {
            ctx->pc = 0x1A07A0u;
            goto label_1a07a0;
        }
    }
    ctx->pc = 0x1A0780u;
    // 0x1a0780: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1a0780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1a0784: 0xc0507d4  jal         func_141F50
    ctx->pc = 0x1A0784u;
    SET_GPR_U32(ctx, 31, 0x1A078Cu);
    ctx->pc = 0x141F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141F50u, 0x1A0784u, 0x1A078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A078Cu;
label_1a078c:
    // 0x1a078c: 0xc06c92c  jal         func_1B24B0
    ctx->pc = 0x1A078Cu;
    SET_GPR_U32(ctx, 31, 0x1A0794u);
    ctx->pc = 0x1B24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B24B0u, 0x1A078Cu, 0x1A0794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0794u;
label_1a0794:
    // 0x1a0794: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1a0794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1a0798: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1A0798u;
    SET_GPR_U32(ctx, 31, 0x1A07A0u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1A0798u, 0x1A07A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A07A0u;
label_1a07a0:
    // 0x1a07a0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a07a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a07a4: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1a07a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1a07a8: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x1a07a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x1a07ac: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1a07acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1a07b0: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1A07B0u;
    {
        const bool branch_taken_0x1a07b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a07b0) {
            ctx->pc = 0x1A0894u;
            goto label_1a0894;
        }
    }
    ctx->pc = 0x1A07B8u;
    // 0x1a07b8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a07b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a07bc: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x1a07bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x1a07c0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a07c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a07c4: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x1a07c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1a07c8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A07C8u;
    {
        const bool branch_taken_0x1a07c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a07c8) {
            ctx->pc = 0x1A07F8u;
            goto label_1a07f8;
        }
    }
    ctx->pc = 0x1A07D0u;
    // 0x1a07d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a07d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a07d4: 0xc04f018  jal         func_13C060
    ctx->pc = 0x1A07D4u;
    SET_GPR_U32(ctx, 31, 0x1A07DCu);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1A07D4u, 0x1A07DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A07DCu;
label_1a07dc:
    // 0x1a07dc: 0xc06c858  jal         func_1B2160
    ctx->pc = 0x1A07DCu;
    SET_GPR_U32(ctx, 31, 0x1A07E4u);
    ctx->pc = 0x1B2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2160u, 0x1A07DCu, 0x1A07E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A07E4u;
label_1a07e4:
    // 0x1a07e4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1a07e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1a07e8: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1A07E8u;
    SET_GPR_U32(ctx, 31, 0x1A07F0u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1A07E8u, 0x1A07F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A07F0u;
label_1a07f0:
    // 0x1a07f0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1A07F0u;
    {
        const bool branch_taken_0x1a07f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a07f0) {
            ctx->pc = 0x1A0894u;
            goto label_1a0894;
        }
    }
    ctx->pc = 0x1A07F8u;
label_1a07f8:
    // 0x1a07f8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a07f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a07fc: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x1a07fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x1a0800: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a0800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a0804: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x1a0804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1a0808: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A0808u;
    {
        const bool branch_taken_0x1a0808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a0808) {
            ctx->pc = 0x1A0828u;
            goto label_1a0828;
        }
    }
    ctx->pc = 0x1A0810u;
    // 0x1a0810: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a0814: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x1a0814u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x1a0818: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a0818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a081c: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x1a081cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x1a0820: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A0820u;
    {
        const bool branch_taken_0x1a0820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a0820) {
            ctx->pc = 0x1A0864u;
            goto label_1a0864;
        }
    }
    ctx->pc = 0x1A0828u;
label_1a0828:
    // 0x1a0828: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a0828u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1a082c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a082cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a0830: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a0830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a0834: 0x2442ffe5  addiu       $v0, $v0, -0x1B
    ctx->pc = 0x1a0834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967269));
    // 0x1a0838: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a0838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a083c: 0xc06c87c  jal         func_1B21F0
    ctx->pc = 0x1A083Cu;
    SET_GPR_U32(ctx, 31, 0x1A0844u);
    ctx->pc = 0x1B21F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B21F0u, 0x1A083Cu, 0x1A0844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0844u;
label_1a0844:
    // 0x1a0844: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0844u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0848: 0xc04f018  jal         func_13C060
    ctx->pc = 0x1A0848u;
    SET_GPR_U32(ctx, 31, 0x1A0850u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1A0848u, 0x1A0850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0850u;
label_1a0850:
    // 0x1a0850: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1a0850u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1a0854: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1A0854u;
    SET_GPR_U32(ctx, 31, 0x1A085Cu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1A0854u, 0x1A085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A085Cu;
label_1a085c:
    // 0x1a085c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1A085Cu;
    {
        const bool branch_taken_0x1a085c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a085c) {
            ctx->pc = 0x1A0894u;
            goto label_1a0894;
        }
    }
    ctx->pc = 0x1A0864u;
label_1a0864:
    // 0x1a0864: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a0868: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x1a0868u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x1a086c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a086cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a0870: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a0870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0874: 0xc05affc  jal         func_16BFF0
    ctx->pc = 0x1A0874u;
    SET_GPR_U32(ctx, 31, 0x1A087Cu);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x1A0874u, 0x1A087Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A087Cu;
label_1a087c:
    // 0x1a087c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a087cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0880: 0xc04f018  jal         func_13C060
    ctx->pc = 0x1A0880u;
    SET_GPR_U32(ctx, 31, 0x1A0888u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1A0880u, 0x1A0888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0888u;
label_1a0888:
    // 0x1a0888: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1a0888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1a088c: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1A088Cu;
    SET_GPR_U32(ctx, 31, 0x1A0894u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1A088Cu, 0x1A0894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0894u;
label_1a0894:
    // 0x1a0894: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0894u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0898: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a0898u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a089c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a089cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a08a0: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1a08a0u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a08a4: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x1A08A4u;
    SET_GPR_U32(ctx, 31, 0x1A08ACu);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x1A08A4u, 0x1A08ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A08ACu;
label_1a08ac:
    // 0x1a08ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a08acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a08b0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a08b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a08b4: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x1A08B4u;
    SET_GPR_U32(ctx, 31, 0x1A08BCu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1A08B4u, 0x1A08BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A08BCu;
label_1a08bc:
    // 0x1a08bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a08bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a08c0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1a08c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a08c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A08C4u;
    {
        const bool branch_taken_0x1a08c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a08c4) {
            ctx->pc = 0x1A08E0u;
            goto label_1a08e0;
        }
    }
    ctx->pc = 0x1A08CCu;
label_1a08cc:
    // 0x1a08cc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1a08ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1a08d0: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1A08D0u;
    SET_GPR_U32(ctx, 31, 0x1A08D8u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1A08D0u, 0x1A08D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A08D8u;
label_1a08d8:
    // 0x1a08d8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a08d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a08dc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1a08dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a08e0:
    // 0x1a08e0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a08e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a08e4: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x1a08e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1a08e8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A08E8u;
    {
        const bool branch_taken_0x1a08e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a08e8) {
            ctx->pc = 0x1A08CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a08cc;
        }
    }
    ctx->pc = 0x1A08F0u;
    // 0x1a08f0: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x1A08F0u;
    SET_GPR_U32(ctx, 31, 0x1A08F8u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x1A08F0u, 0x1A08F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A08F8u;
label_1a08f8:
    // 0x1a08f8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a08f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a08fc: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1A08FCu;
    SET_GPR_U32(ctx, 31, 0x1A0904u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1A08FCu, 0x1A0904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0904u;
label_1a0904:
    // 0x1a0904: 0xc053914  jal         func_14E450
    ctx->pc = 0x1A0904u;
    SET_GPR_U32(ctx, 31, 0x1A090Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1A0904u, 0x1A090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A090Cu;
label_1a090c:
    // 0x1a090c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1a090cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1a0910: 0xa782882c  sh          $v0, -0x77D4($gp)
    ctx->pc = 0x1a0910u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936620), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a0914: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1a0914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1a0918: 0xa7828830  sh          $v0, -0x77D0($gp)
    ctx->pc = 0x1a0918u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936624), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a091c: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x1a091cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x1a0920: 0xc052618  jal         func_149860
    ctx->pc = 0x1A0920u;
    SET_GPR_U32(ctx, 31, 0x1A0928u);
    ctx->pc = 0x149860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149860u, 0x1A0920u, 0x1A0928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0928u;
label_1a0928:
    // 0x1a0928: 0xc0869e0  jal         func_21A780
    ctx->pc = 0x1A0928u;
    SET_GPR_U32(ctx, 31, 0x1A0930u);
    ctx->pc = 0x21A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A780u, 0x1A0928u, 0x1A0930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0930u;
label_1a0930:
    // 0x1a0930: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1a0930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a0934: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1A0934u;
    SET_GPR_U32(ctx, 31, 0x1A093Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1A0934u, 0x1A093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A093Cu;
label_1a093c:
    // 0x1a093c: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a093cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a0940: 0xa3808a58  sb          $zero, -0x75A8($gp)
    ctx->pc = 0x1a0940u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937176), (uint8_t)GPR_U32(ctx, 0));
label_1a0944:
    // 0x1a0944: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1a0944u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a0948: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a0948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a094c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a094cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0950: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1a0950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a0954: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A095Cu;
    // 0x1a095c: 0x0  nop
    ctx->pc = 0x1a095cu;
    // NOP
    ctx->pc = 0x1a0960u;
}

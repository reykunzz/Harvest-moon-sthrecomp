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

// Function: sub_001C8390
// Address: 0x1c8390 - 0x1c8860
void sub_001C8390_0x1c8390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8390_0x1c8390");
#endif

    switch (ctx->pc) {
        case 0x1c83ccu: goto label_1c83cc;
        case 0x1c8404u: goto label_1c8404;
        case 0x1c840cu: goto label_1c840c;
        case 0x1c848cu: goto label_1c848c;
        case 0x1c849cu: goto label_1c849c;
        case 0x1c84b8u: goto label_1c84b8;
        case 0x1c8514u: goto label_1c8514;
        case 0x1c8524u: goto label_1c8524;
        case 0x1c8540u: goto label_1c8540;
        case 0x1c859cu: goto label_1c859c;
        case 0x1c85acu: goto label_1c85ac;
        case 0x1c85c8u: goto label_1c85c8;
        case 0x1c85f8u: goto label_1c85f8;
        case 0x1c864cu: goto label_1c864c;
        case 0x1c869cu: goto label_1c869c;
        case 0x1c86f0u: goto label_1c86f0;
        case 0x1c8740u: goto label_1c8740;
        case 0x1c8794u: goto label_1c8794;
        case 0x1c8810u: goto label_1c8810;
        case 0x1c881cu: goto label_1c881c;
        case 0x1c8850u: goto label_1c8850;
        default: break;
    }

    ctx->pc = 0x1c8390u;

    // 0x1c8390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c8390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c8394: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c8394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c8398: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1c8398u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c839c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c839cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c83a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c83a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c83a4: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x1c83a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c83a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c83a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c83ac: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c83acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c83b0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c83b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c83b4: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1c83b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1c83b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c83b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c83bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C83BCu;
    {
        const bool branch_taken_0x1c83bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c83bc) {
            ctx->pc = 0x1C83CCu;
            goto label_1c83cc;
        }
    }
    ctx->pc = 0x1C83C4u;
    // 0x1c83c4: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x1C83C4u;
    {
        const bool branch_taken_0x1c83c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c83c4) {
            ctx->pc = 0x1C8850u;
            goto label_1c8850;
        }
    }
    ctx->pc = 0x1C83CCu;
label_1c83cc:
    // 0x1c83cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c83ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c83d0: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c83d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c83d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c83d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c83d8: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1C83D8u;
    {
        const bool branch_taken_0x1c83d8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1c83d8) {
            ctx->pc = 0x1C840Cu;
            goto label_1c840c;
        }
    }
    ctx->pc = 0x1C83E0u;
    // 0x1c83e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c83e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c83e4: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c83e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c83e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c83e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c83ec: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x1c83ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1c83f0: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C83F0u;
    {
        const bool branch_taken_0x1c83f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c83f0) {
            ctx->pc = 0x1C840Cu;
            goto label_1c840c;
        }
    }
    ctx->pc = 0x1C83F8u;
    // 0x1c83f8: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c83f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c83fc: 0xc071d44  jal         func_1C7510
    ctx->pc = 0x1C83FCu;
    SET_GPR_U32(ctx, 31, 0x1C8404u);
    ctx->pc = 0x1C7510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7510u, 0x1C83FCu, 0x1C8404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8404u;
label_1c8404:
    // 0x1c8404: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x1C8404u;
    {
        const bool branch_taken_0x1c8404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8404) {
            ctx->pc = 0x1C8850u;
            goto label_1c8850;
        }
    }
    ctx->pc = 0x1C840Cu;
label_1c840c:
    // 0x1c840c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c840cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c8410: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c8410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c8414: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x1c8414u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c8418: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c8418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c841c: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c841cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c8420: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c8420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c8424: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x1c8424u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1c8428: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c8428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1c842c: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x1c842cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c8430: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c8430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c8434: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c8434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c8438: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c8438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c843c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c843cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c8440: 0x30660004  andi        $a2, $v1, 0x4
    ctx->pc = 0x1c8440u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1c8444: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c8444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c8448: 0x10c30101  beq         $a2, $v1, . + 4 + (0x101 << 2)
    ctx->pc = 0x1C8448u;
    {
        const bool branch_taken_0x1c8448 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c8448) {
            ctx->pc = 0x1C8850u;
            goto label_1c8850;
        }
    }
    ctx->pc = 0x1C8450u;
    // 0x1c8450: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c8450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c8454: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8458: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c8458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c845c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c845cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c8460: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c8460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c8464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8468: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c8468u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c846c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c846cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8470: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c8470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c8474: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c8474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c8478: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c8478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c847c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c847cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8480: 0xc44c0090  lwc1        $f12, 0x90($v0)
    ctx->pc = 0x1c8480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c8484: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C8484u;
    SET_GPR_U32(ctx, 31, 0x1C848Cu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C8484u, 0x1C848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C848Cu;
label_1c848c:
    // 0x1c848c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c848cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8490: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c8490u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c8494: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C8494u;
    SET_GPR_U32(ctx, 31, 0x1C849Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C8494u, 0x1C849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C849Cu;
label_1c849c:
    // 0x1c849c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C849Cu;
    {
        const bool branch_taken_0x1c849c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c849c) {
            ctx->pc = 0x1C84B8u;
            goto label_1c84b8;
        }
    }
    ctx->pc = 0x1C84A4u;
    // 0x1c84a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c84a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c84a8: 0x0  nop
    ctx->pc = 0x1c84a8u;
    // NOP
    // 0x1c84ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c84acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c84b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C84B0u;
    {
        const bool branch_taken_0x1c84b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c84b0) {
            ctx->pc = 0x1C84D4u;
            goto label_1c84d4;
        }
    }
    ctx->pc = 0x1C84B8u;
label_1c84b8:
    // 0x1c84b8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c84b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c84bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c84bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c84c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c84c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c84c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c84c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c84c8: 0x0  nop
    ctx->pc = 0x1c84c8u;
    // NOP
    // 0x1c84cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c84ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c84d0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c84d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c84d4:
    // 0x1c84d4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c84d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1c84d8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c84d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c84dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c84dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c84e0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c84e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c84e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c84e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c84e8: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c84e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c84ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c84ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c84f0: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c84f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c84f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c84f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c84f8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c84f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c84fc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c84fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c8500: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c8500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c8504: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8508: 0xc44c0094  lwc1        $f12, 0x94($v0)
    ctx->pc = 0x1c8508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c850c: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C850Cu;
    SET_GPR_U32(ctx, 31, 0x1C8514u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C850Cu, 0x1C8514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8514u;
label_1c8514:
    // 0x1c8514: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c8514u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8518: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c8518u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c851c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C851Cu;
    SET_GPR_U32(ctx, 31, 0x1C8524u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C851Cu, 0x1C8524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8524u;
label_1c8524:
    // 0x1c8524: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C8524u;
    {
        const bool branch_taken_0x1c8524 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c8524) {
            ctx->pc = 0x1C8540u;
            goto label_1c8540;
        }
    }
    ctx->pc = 0x1C852Cu;
    // 0x1c852c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c852cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8530: 0x0  nop
    ctx->pc = 0x1c8530u;
    // NOP
    // 0x1c8534: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c8534u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c8538: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C8538u;
    {
        const bool branch_taken_0x1c8538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8538) {
            ctx->pc = 0x1C855Cu;
            goto label_1c855c;
        }
    }
    ctx->pc = 0x1C8540u;
label_1c8540:
    // 0x1c8540: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c8540u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c8544: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c8544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c8548: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c8548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c854c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c854cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8550: 0x0  nop
    ctx->pc = 0x1c8550u;
    // NOP
    // 0x1c8554: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c8554u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c8558: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c8558u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c855c:
    // 0x1c855c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c855cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1c8560: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c8560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c8564: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8568: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c8568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c856c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c856cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c8570: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c8570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c8574: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8578: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c8578u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c857c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c857cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8580: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c8580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c8584: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c8584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c8588: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c8588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c858c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c858cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8590: 0xc44c0098  lwc1        $f12, 0x98($v0)
    ctx->pc = 0x1c8590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c8594: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C8594u;
    SET_GPR_U32(ctx, 31, 0x1C859Cu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C8594u, 0x1C859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C859Cu;
label_1c859c:
    // 0x1c859c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c859cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c85a0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c85a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c85a4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C85A4u;
    SET_GPR_U32(ctx, 31, 0x1C85ACu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C85A4u, 0x1C85ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C85ACu;
label_1c85ac:
    // 0x1c85ac: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C85ACu;
    {
        const bool branch_taken_0x1c85ac = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c85ac) {
            ctx->pc = 0x1C85C8u;
            goto label_1c85c8;
        }
    }
    ctx->pc = 0x1C85B4u;
    // 0x1c85b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c85b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c85b8: 0x0  nop
    ctx->pc = 0x1c85b8u;
    // NOP
    // 0x1c85bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c85bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c85c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C85C0u;
    {
        const bool branch_taken_0x1c85c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c85c0) {
            ctx->pc = 0x1C85E4u;
            goto label_1c85e4;
        }
    }
    ctx->pc = 0x1C85C8u;
label_1c85c8:
    // 0x1c85c8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c85c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c85cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c85ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c85d0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c85d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c85d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c85d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c85d8: 0x0  nop
    ctx->pc = 0x1c85d8u;
    // NOP
    // 0x1c85dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c85dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c85e0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c85e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c85e4:
    // 0x1c85e4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c85e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c85e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c85e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c85ec: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c85ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c85f0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C85F0u;
    SET_GPR_U32(ctx, 31, 0x1C85F8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C85F0u, 0x1C85F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C85F8u;
label_1c85f8:
    // 0x1c85f8: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c85f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c85fc: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C85FCu;
    {
        const bool branch_taken_0x1c85fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c85fc) {
            ctx->pc = 0x1C864Cu;
            goto label_1c864c;
        }
    }
    ctx->pc = 0x1C8604u;
    // 0x1c8604: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c8604u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c8608: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c860c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c860cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8610: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c8610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c8614: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c8614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c8618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c861c: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c861cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c8620: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8624: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c8624u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c8628: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c8628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c862c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c862cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c8630: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8634: 0xc4410080  lwc1        $f1, 0x80($v0)
    ctx->pc = 0x1c8634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8638: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1c8638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c863c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c863cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c8640: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c8640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1c8644: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C8644u;
    {
        const bool branch_taken_0x1c8644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8644) {
            ctx->pc = 0x1C868Cu;
            goto label_1c868c;
        }
    }
    ctx->pc = 0x1C864Cu;
label_1c864c:
    // 0x1c864c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c864cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c8650: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8654: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c8654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8658: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c8658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c865c: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c865cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c8660: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8664: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c8664u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c8668: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c866c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c866cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c8670: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c8670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c8674: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c8674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c8678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c867c: 0xc4410080  lwc1        $f1, 0x80($v0)
    ctx->pc = 0x1c867cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8680: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1c8680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8684: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c8684u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c8688: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c8688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1c868c:
    // 0x1c868c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c868cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8690: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c8690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c8694: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C8694u;
    SET_GPR_U32(ctx, 31, 0x1C869Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C8694u, 0x1C869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C869Cu;
label_1c869c:
    // 0x1c869c: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c869cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c86a0: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C86A0u;
    {
        const bool branch_taken_0x1c86a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c86a0) {
            ctx->pc = 0x1C86F0u;
            goto label_1c86f0;
        }
    }
    ctx->pc = 0x1C86A8u;
    // 0x1c86a8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c86a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c86ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c86acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c86b0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c86b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c86b4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c86b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c86b8: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c86b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c86bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c86bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c86c0: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c86c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c86c4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c86c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c86c8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c86c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c86cc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c86ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c86d0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c86d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c86d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c86d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c86d8: 0xc4410084  lwc1        $f1, 0x84($v0)
    ctx->pc = 0x1c86d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c86dc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x1c86dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c86e0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c86e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c86e4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c86e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1c86e8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C86E8u;
    {
        const bool branch_taken_0x1c86e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c86e8) {
            ctx->pc = 0x1C8730u;
            goto label_1c8730;
        }
    }
    ctx->pc = 0x1C86F0u;
label_1c86f0:
    // 0x1c86f0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c86f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c86f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c86f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c86f8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c86f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c86fc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c86fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c8700: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c8700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c8704: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8708: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c8708u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c870c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c870cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8710: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c8710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c8714: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c8714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c8718: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c8718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c871c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c871cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8720: 0xc4410084  lwc1        $f1, 0x84($v0)
    ctx->pc = 0x1c8720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8724: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x1c8724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8728: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c8728u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c872c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c872cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1c8730:
    // 0x1c8730: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c8730u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8734: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c8734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c8738: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C8738u;
    SET_GPR_U32(ctx, 31, 0x1C8740u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C8738u, 0x1C8740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8740u;
label_1c8740:
    // 0x1c8740: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c8740u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c8744: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C8744u;
    {
        const bool branch_taken_0x1c8744 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8744) {
            ctx->pc = 0x1C8794u;
            goto label_1c8794;
        }
    }
    ctx->pc = 0x1C874Cu;
    // 0x1c874c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c874cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c8750: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8754: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c8754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8758: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c8758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c875c: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c875cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c8760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8764: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c8764u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c8768: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c876c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c876cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c8770: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c8770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c8774: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c8774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c8778: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c877c: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x1c877cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8780: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1c8780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8784: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c8784u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c8788: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c8788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c878c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C878Cu;
    {
        const bool branch_taken_0x1c878c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c878c) {
            ctx->pc = 0x1C87D4u;
            goto label_1c87d4;
        }
    }
    ctx->pc = 0x1C8794u;
label_1c8794:
    // 0x1c8794: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c8794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c8798: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c879c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c879cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c87a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c87a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c87a4: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c87a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c87a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c87a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c87ac: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c87acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c87b0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c87b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c87b4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c87b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c87b8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c87b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c87bc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c87bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c87c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c87c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c87c4: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x1c87c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c87c8: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1c87c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c87cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c87ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c87d0: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c87d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1c87d4:
    // 0x1c87d4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c87d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c87d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c87d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c87dc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c87dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c87e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c87e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c87e4: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c87e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c87e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c87e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c87ec: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c87ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c87f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c87f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c87f4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c87f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c87f8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1c87f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1c87fc: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1c87fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c8800: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1c8800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1c8804: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1c8804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c8808: 0xc04e0c4  jal         func_138310
    ctx->pc = 0x1C8808u;
    SET_GPR_U32(ctx, 31, 0x1C8810u);
    ctx->pc = 0x138310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138310u, 0x1C8808u, 0x1C8810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8810u;
label_1c8810:
    // 0x1c8810: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1c8810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c8814: 0xc04a240  jal         func_128900
    ctx->pc = 0x1C8814u;
    SET_GPR_U32(ctx, 31, 0x1C881Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1C8814u, 0x1C881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C881Cu;
label_1c881c:
    // 0x1c881c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1c881cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1c8820: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c8820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c8824: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c8824u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c8828: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c882c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c882cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8830: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c8830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c8834: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c8834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c8838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c883c: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c883cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c8840: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c8840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8844: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c8844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c8848: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1C8848u;
    SET_GPR_U32(ctx, 31, 0x1C8850u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1C8848u, 0x1C8850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8850u;
label_1c8850:
    // 0x1c8850: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c8850u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8854: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c8854u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c8858: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8860u;
}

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

// Function: sub_001532E0
// Address: 0x1532e0 - 0x153580
void sub_001532E0_0x1532e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001532E0_0x1532e0");
#endif

    switch (ctx->pc) {
        case 0x153324u: goto label_153324;
        case 0x15335cu: goto label_15335c;
        case 0x153404u: goto label_153404;
        case 0x153468u: goto label_153468;
        case 0x153548u: goto label_153548;
        case 0x153554u: goto label_153554;
        case 0x153560u: goto label_153560;
        default: break;
    }

    ctx->pc = 0x1532e0u;

    // 0x1532e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1532e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1532e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1532e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1532e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1532e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1532ec: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1532ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1532f0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1532f0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1532f4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1532f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1532f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1532f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1532fc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1532fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153300: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153300u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153304: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153308: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15330c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15330cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153310: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153314: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x153314u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x153318: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x153318u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15331c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15331Cu;
    {
        const bool branch_taken_0x15331c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15331c) {
            ctx->pc = 0x153360u;
            goto label_153360;
        }
    }
    ctx->pc = 0x153324u;
label_153324:
    // 0x153324: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x153324u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x153328: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15332c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15332cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153330: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153330u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153334: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153338: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15333c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15333cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153340: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153344: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x153344u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x153348: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x153348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15334c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x15334cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x153350: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x153350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x153354: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x153354u;
    SET_GPR_U32(ctx, 31, 0x15335Cu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x153354u, 0x15335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15335Cu;
label_15335c:
    // 0x15335c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15335cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_153360:
    // 0x153360: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x153360u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x153364: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153368: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15336c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15336cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153370: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153370u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153374: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153378: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15337c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15337cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153380: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x153380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x153384: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x153384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153388: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x153388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15338c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15338cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153390: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153394: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153394u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153398: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15339c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15339cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1533a0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1533a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1533a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1533a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1533a8: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x1533a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1533ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1533acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1533b0: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x1533b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1533b4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1533b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1533b8: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1533B8u;
    {
        const bool branch_taken_0x1533b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1533b8) {
            ctx->pc = 0x153324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153324;
        }
    }
    ctx->pc = 0x1533C0u;
    // 0x1533c0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1533c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1533c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1533c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1533c8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1533c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1533cc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1533ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1533d0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1533d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1533d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1533d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1533d8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1533d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1533dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1533dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1533e0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1533e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1533e4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1533e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1533e8: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x1533e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x1533ec: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1533ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1533f0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1533F0u;
    {
        const bool branch_taken_0x1533f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1533f0) {
            ctx->pc = 0x153404u;
            goto label_153404;
        }
    }
    ctx->pc = 0x1533F8u;
    // 0x1533f8: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x1533f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x1533fc: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1533FCu;
    SET_GPR_U32(ctx, 31, 0x153404u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1533FCu, 0x153404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153404u;
label_153404:
    // 0x153404: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x153404u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x153408: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15340c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15340cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153410: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153410u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153414: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153418: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15341c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15341cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153420: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153424: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x153424u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x153428: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x153428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15342c: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x15342cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x153430: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x153430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x153434: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x153434u;
    {
        const bool branch_taken_0x153434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x153434) {
            ctx->pc = 0x153468u;
            goto label_153468;
        }
    }
    ctx->pc = 0x15343Cu;
    // 0x15343c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15343cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x153440: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153444: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153448: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153448u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15344c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15344cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153450: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153454: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153458: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15345c: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x15345cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x153460: 0xc054800  jal         func_152000
    ctx->pc = 0x153460u;
    SET_GPR_U32(ctx, 31, 0x153468u);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x153460u, 0x153468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153468u;
label_153468:
    // 0x153468: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x153468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15346c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15346cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153470: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153474: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x153474u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153478: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15347c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15347cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153480: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153484: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x153484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153488: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x153488u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15348c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x15348cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x153490: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x153490u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x153494: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x153494u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x153498: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15349c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15349cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1534a0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1534a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1534a4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1534a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1534a8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1534a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1534ac: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1534acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1534b0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1534b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1534b4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1534b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1534b8: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x1534b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x1534bc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1534bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1534c0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1534c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1534c4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1534c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1534c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1534c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1534cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1534ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1534d0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1534d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1534d4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1534d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1534d8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1534d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1534dc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1534dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1534e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1534e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1534e4: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x1534e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1534e8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1534e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1534ec: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1534ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1534f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1534f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1534f4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1534f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1534f8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1534f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1534fc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1534fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153500: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153504: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x153508: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x153508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15350c: 0xa0440003  sb          $a0, 0x3($v0)
    ctx->pc = 0x15350cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x153510: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x153510u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x153514: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x153514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x153518: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x153518u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15351c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15351cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153520: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x153520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x153524: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x153524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x153528: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x153528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15352c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15352cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153530: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x153530u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153534: 0x3042dfff  andi        $v0, $v0, 0xDFFF
    ctx->pc = 0x153534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57343);
    // 0x153538: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x153538u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15353c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x15353cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153540: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x153540u;
    SET_GPR_U32(ctx, 31, 0x153548u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x153540u, 0x153548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153548u;
label_153548:
    // 0x153548: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x153548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15354c: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x15354Cu;
    SET_GPR_U32(ctx, 31, 0x153554u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x15354Cu, 0x153554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153554u;
label_153554:
    // 0x153554: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x153554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x153558: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x153558u;
    SET_GPR_U32(ctx, 31, 0x153560u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x153558u, 0x153560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153560u;
label_153560:
    // 0x153560: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x153560u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153564: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x153564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153568: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x153568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15356c: 0x3e00008  jr          $ra
    ctx->pc = 0x15356Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15356Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153574u;
    // 0x153574: 0x0  nop
    ctx->pc = 0x153574u;
    // NOP
    // 0x153578: 0x0  nop
    ctx->pc = 0x153578u;
    // NOP
    // 0x15357c: 0x0  nop
    ctx->pc = 0x15357cu;
    // NOP
    ctx->pc = 0x153580u;
}

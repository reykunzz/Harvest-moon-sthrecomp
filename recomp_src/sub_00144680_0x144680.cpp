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

// Function: sub_00144680
// Address: 0x144680 - 0x144860
void sub_00144680_0x144680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144680_0x144680");
#endif

    switch (ctx->pc) {
        case 0x14469cu: goto label_14469c;
        case 0x144710u: goto label_144710;
        case 0x144830u: goto label_144830;
        default: break;
    }

    ctx->pc = 0x144680u;

    // 0x144680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x144680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x144684: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x144684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x144688: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x144688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14468c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14468cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x144690: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x144690u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x144694: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x144694u;
    {
        const bool branch_taken_0x144694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144694) {
            ctx->pc = 0x144838u;
            goto label_144838;
        }
    }
    ctx->pc = 0x14469Cu;
label_14469c:
    // 0x14469c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x14469cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1446a0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1446a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1446a4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1446a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1446a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1446a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1446ac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1446acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1446b0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1446b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1446b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1446b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1446b8: 0x1483005d  bne         $a0, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x1446B8u;
    {
        const bool branch_taken_0x1446b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1446b8) {
            ctx->pc = 0x144830u;
            goto label_144830;
        }
    }
    ctx->pc = 0x1446C0u;
    // 0x1446c0: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1446c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1446c4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1446c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1446c8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1446c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1446cc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1446ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1446d0: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x1446d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x1446d4: 0x306300df  andi        $v1, $v1, 0xDF
    ctx->pc = 0x1446d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)223);
    // 0x1446d8: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x1446d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x1446dc: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1446dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1446e0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1446e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1446e4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1446e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1446e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1446e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1446ec: 0x906300ec  lbu         $v1, 0xEC($v1)
    ctx->pc = 0x1446ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x1446f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1446f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1446f4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1446f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1446f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1446f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1446fc: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1446FCu;
    {
        const bool branch_taken_0x1446fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1446fc) {
            ctx->pc = 0x144710u;
            goto label_144710;
        }
    }
    ctx->pc = 0x144704u;
    // 0x144704: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x144704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x144708: 0xc050010  jal         func_140040
    ctx->pc = 0x144708u;
    SET_GPR_U32(ctx, 31, 0x144710u);
    ctx->pc = 0x140040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140040u, 0x144708u, 0x144710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144710u;
label_144710:
    // 0x144710: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x144710u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144714: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144718: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14471c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14471cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144720: 0x906300ec  lbu         $v1, 0xEC($v1)
    ctx->pc = 0x144720u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x144724: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144728: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x144728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x14472c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x14472cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x144730: 0x1483003f  bne         $a0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x144730u;
    {
        const bool branch_taken_0x144730 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x144730) {
            ctx->pc = 0x144830u;
            goto label_144830;
        }
    }
    ctx->pc = 0x144738u;
    // 0x144738: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x144738u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14473c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14473cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144740: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144744: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x144744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144748: 0x946300de  lhu         $v1, 0xDE($v1)
    ctx->pc = 0x144748u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 222)));
    // 0x14474c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x14474cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x144750: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x144750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x144754: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x144754u;
    {
        const bool branch_taken_0x144754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x144754) {
            ctx->pc = 0x1447C8u;
            goto label_1447c8;
        }
    }
    ctx->pc = 0x14475Cu;
    // 0x14475c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x14475cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144760: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144764: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144768: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x144768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14476c: 0x946300de  lhu         $v1, 0xDE($v1)
    ctx->pc = 0x14476cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 222)));
    // 0x144770: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x144770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x144774: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x144774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x144778: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x144778u;
    {
        const bool branch_taken_0x144778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x144778) {
            ctx->pc = 0x1447C8u;
            goto label_1447c8;
        }
    }
    ctx->pc = 0x144780u;
    // 0x144780: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x144780u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144784: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144788: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14478c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14478cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144790: 0x946300de  lhu         $v1, 0xDE($v1)
    ctx->pc = 0x144790u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 222)));
    // 0x144794: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x144794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x144798: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x144798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x14479c: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x14479Cu;
    {
        const bool branch_taken_0x14479c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14479c) {
            ctx->pc = 0x1447C8u;
            goto label_1447c8;
        }
    }
    ctx->pc = 0x1447A4u;
    // 0x1447a4: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1447a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1447a8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1447a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1447ac: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1447acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1447b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1447b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1447b4: 0x946300de  lhu         $v1, 0xDE($v1)
    ctx->pc = 0x1447b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 222)));
    // 0x1447b8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1447b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1447bc: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x1447bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1447c0: 0x1483001b  bne         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1447C0u;
    {
        const bool branch_taken_0x1447c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1447c0) {
            ctx->pc = 0x144830u;
            goto label_144830;
        }
    }
    ctx->pc = 0x1447C8u;
label_1447c8:
    // 0x1447c8: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1447c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1447cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1447ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1447d0: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x1447d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1447d4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1447D4u;
    {
        const bool branch_taken_0x1447d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1447d4) {
            ctx->pc = 0x144830u;
            goto label_144830;
        }
    }
    ctx->pc = 0x1447DCu;
    // 0x1447dc: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1447dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1447e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1447e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1447e4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1447E4u;
    {
        const bool branch_taken_0x1447e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1447e4) {
            ctx->pc = 0x144800u;
            goto label_144800;
        }
    }
    ctx->pc = 0x1447ECu;
    // 0x1447ec: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1447ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1447f0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1447f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1447f4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1447f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1447f8: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1447F8u;
    {
        const bool branch_taken_0x1447f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1447f8) {
            ctx->pc = 0x144830u;
            goto label_144830;
        }
    }
    ctx->pc = 0x144800u;
label_144800:
    // 0x144800: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x144800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144804: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x144804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x144808: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x144808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14480c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14480cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x144810: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x144810u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x144814: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x144814u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x144818: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x144818u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14481c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14481cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x144820: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x144820u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x144824: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x144824u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x144828: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x144828u;
    SET_GPR_U32(ctx, 31, 0x144830u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x144828u, 0x144830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144830u;
label_144830:
    // 0x144830: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x144830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x144834: 0x0  nop
    ctx->pc = 0x144834u;
    // NOP
label_144838:
    // 0x144838: 0x2a030080  slti        $v1, $s0, 0x80
    ctx->pc = 0x144838u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x14483c: 0x1460ff97  bnez        $v1, . + 4 + (-0x69 << 2)
    ctx->pc = 0x14483Cu;
    {
        const bool branch_taken_0x14483c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14483c) {
            ctx->pc = 0x14469Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14469c;
        }
    }
    ctx->pc = 0x144844u;
    // 0x144844: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x144844u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144848: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x144848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14484c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14484cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x144850: 0x3e00008  jr          $ra
    ctx->pc = 0x144850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144858u;
    // 0x144858: 0x0  nop
    ctx->pc = 0x144858u;
    // NOP
    // 0x14485c: 0x0  nop
    ctx->pc = 0x14485cu;
    // NOP
    ctx->pc = 0x144860u;
}

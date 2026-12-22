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

// Function: sub_002125C0
// Address: 0x2125c0 - 0x212b20
void sub_002125C0_0x2125c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002125C0_0x2125c0");
#endif

    switch (ctx->pc) {
        case 0x2127dcu: goto label_2127dc;
        case 0x21288cu: goto label_21288c;
        case 0x212900u: goto label_212900;
        case 0x212908u: goto label_212908;
        case 0x212a34u: goto label_212a34;
        default: break;
    }

    ctx->pc = 0x2125c0u;

    // 0x2125c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2125c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2125c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x2125c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x2125c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2125c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2125cc: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x2125ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x2125d0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2125d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2125d4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2125d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2125d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2125d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2125dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2125dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2125e0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2125e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2125e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2125e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2125e8: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2125e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2125ec: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2125ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2125f0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2125f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2125f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2125f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2125f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2125f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2125fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2125fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212600: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212600u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212604: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212608: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x21260c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21260cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212610: 0x9063001a  lbu         $v1, 0x1A($v1)
    ctx->pc = 0x212610u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x212614: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212614u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212618: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x212618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x21261c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21261cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212620: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x212620u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212624: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x212624u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212628: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x212628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21262c: 0x28630080  slti        $v1, $v1, 0x80
    ctx->pc = 0x21262cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x212630: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x212630u;
    {
        const bool branch_taken_0x212630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x212630) {
            ctx->pc = 0x212648u;
            goto label_212648;
        }
    }
    ctx->pc = 0x212638u;
    // 0x212638: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x212638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21263c: 0x286100bc  slti        $at, $v1, 0xBC
    ctx->pc = 0x21263cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)188) ? 1 : 0);
    // 0x212640: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x212640u;
    {
        const bool branch_taken_0x212640 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x212640) {
            ctx->pc = 0x212668u;
            goto label_212668;
        }
    }
    ctx->pc = 0x212648u;
label_212648:
    // 0x212648: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x212648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21264c: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x21264cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x212650: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x212650u;
    {
        const bool branch_taken_0x212650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212650) {
            ctx->pc = 0x212668u;
            goto label_212668;
        }
    }
    ctx->pc = 0x212658u;
    // 0x212658: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x212658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21265c: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x21265cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x212660: 0x1483008a  bne         $a0, $v1, . + 4 + (0x8A << 2)
    ctx->pc = 0x212660u;
    {
        const bool branch_taken_0x212660 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x212660) {
            ctx->pc = 0x21288Cu;
            goto label_21288c;
        }
    }
    ctx->pc = 0x212668u;
label_212668:
    // 0x212668: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212668u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21266c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21266cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212670: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212674: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212678: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212678u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21267c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21267cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212680: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212684: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212688: 0x9083001a  lbu         $v1, 0x1A($a0)
    ctx->pc = 0x212688u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x21268c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21268cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x212690: 0xa083001a  sb          $v1, 0x1A($a0)
    ctx->pc = 0x212690u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x212694: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212694u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212698: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21269c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21269cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2126a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2126a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2126a4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2126a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2126a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2126a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2126ac: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2126acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2126b0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2126b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2126b4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2126b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2126b8: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x2126b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x2126bc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2126bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2126c0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2126c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2126c4: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x2126c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x2126c8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2126C8u;
    {
        const bool branch_taken_0x2126c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2126c8) {
            ctx->pc = 0x2126F0u;
            goto label_2126f0;
        }
    }
    ctx->pc = 0x2126D0u;
    // 0x2126d0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2126d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2126d4: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x2126d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x2126d8: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2126D8u;
    {
        const bool branch_taken_0x2126d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2126d8) {
            ctx->pc = 0x2126F0u;
            goto label_2126f0;
        }
    }
    ctx->pc = 0x2126E0u;
    // 0x2126e0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2126e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2126e4: 0x2863009e  slti        $v1, $v1, 0x9E
    ctx->pc = 0x2126e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)158) ? 1 : 0);
    // 0x2126e8: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2126E8u;
    {
        const bool branch_taken_0x2126e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2126e8) {
            ctx->pc = 0x21271Cu;
            goto label_21271c;
        }
    }
    ctx->pc = 0x2126F0u;
label_2126f0:
    // 0x2126f0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2126f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2126f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2126f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2126f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2126f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2126fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2126fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212700: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212700u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212704: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212708: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x21270c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21270cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212710: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x212710u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x212714: 0x306300df  andi        $v1, $v1, 0xDF
    ctx->pc = 0x212714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)223);
    // 0x212718: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x212718u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_21271c:
    // 0x21271c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21271cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x212720: 0x240300ba  addiu       $v1, $zero, 0xBA
    ctx->pc = 0x212720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x212724: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x212724u;
    {
        const bool branch_taken_0x212724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212724) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x21272Cu;
    // 0x21272c: 0x240300b8  addiu       $v1, $zero, 0xB8
    ctx->pc = 0x21272cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x212730: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x212730u;
    {
        const bool branch_taken_0x212730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212730) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x212738u;
    // 0x212738: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x212738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x21273c: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x21273Cu;
    {
        const bool branch_taken_0x21273c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21273c) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x212744u;
    // 0x212744: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x212744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x212748: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x212748u;
    {
        const bool branch_taken_0x212748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212748) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x212750u;
    // 0x212750: 0x240300b2  addiu       $v1, $zero, 0xB2
    ctx->pc = 0x212750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    // 0x212754: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x212754u;
    {
        const bool branch_taken_0x212754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212754) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x21275Cu;
    // 0x21275c: 0x240300b0  addiu       $v1, $zero, 0xB0
    ctx->pc = 0x21275cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x212760: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x212760u;
    {
        const bool branch_taken_0x212760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212760) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x212768u;
    // 0x212768: 0x240300ae  addiu       $v1, $zero, 0xAE
    ctx->pc = 0x212768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    // 0x21276c: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x21276Cu;
    {
        const bool branch_taken_0x21276c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21276c) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x212774u;
    // 0x212774: 0x240300ac  addiu       $v1, $zero, 0xAC
    ctx->pc = 0x212774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x212778: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x212778u;
    {
        const bool branch_taken_0x212778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212778) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x212780u;
    // 0x212780: 0x240300aa  addiu       $v1, $zero, 0xAA
    ctx->pc = 0x212780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x212784: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x212784u;
    {
        const bool branch_taken_0x212784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212784) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x21278Cu;
    // 0x21278c: 0x240300a8  addiu       $v1, $zero, 0xA8
    ctx->pc = 0x21278cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x212790: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x212790u;
    {
        const bool branch_taken_0x212790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212790) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x212798u;
    // 0x212798: 0x240300a6  addiu       $v1, $zero, 0xA6
    ctx->pc = 0x212798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x21279c: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x21279Cu;
    {
        const bool branch_taken_0x21279c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21279c) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x2127A4u;
    // 0x2127a4: 0x240300a4  addiu       $v1, $zero, 0xA4
    ctx->pc = 0x2127a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x2127a8: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2127A8u;
    {
        const bool branch_taken_0x2127a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2127a8) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x2127B0u;
    // 0x2127b0: 0x240300a2  addiu       $v1, $zero, 0xA2
    ctx->pc = 0x2127b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x2127b4: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2127B4u;
    {
        const bool branch_taken_0x2127b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2127b4) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x2127BCu;
    // 0x2127bc: 0x240300a0  addiu       $v1, $zero, 0xA0
    ctx->pc = 0x2127bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x2127c0: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2127C0u;
    {
        const bool branch_taken_0x2127c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2127c0) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x2127C8u;
    // 0x2127c8: 0x2403009e  addiu       $v1, $zero, 0x9E
    ctx->pc = 0x2127c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x2127cc: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2127CCu;
    {
        const bool branch_taken_0x2127cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2127cc) {
            ctx->pc = 0x2127DCu;
            goto label_2127dc;
        }
    }
    ctx->pc = 0x2127D4u;
    // 0x2127d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2127D4u;
    {
        const bool branch_taken_0x2127d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2127d4) {
            ctx->pc = 0x212808u;
            goto label_212808;
        }
    }
    ctx->pc = 0x2127DCu;
label_2127dc:
    // 0x2127dc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2127dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2127e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2127e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2127e4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2127e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2127e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2127e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2127ec: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2127ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2127f0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2127f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2127f4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2127f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2127f8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2127f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2127fc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2127fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x212800: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x212800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x212804: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x212804u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_212808:
    // 0x212808: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212808u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21280c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21280cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212810: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212814: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212818: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212818u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21281c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21281cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212820: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212824: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212828: 0x9063001a  lbu         $v1, 0x1A($v1)
    ctx->pc = 0x212828u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x21282c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21282cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212830: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x212830u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x212834: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212834u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212838: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21283c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21283cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212840: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212844: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212844u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212848: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x21284c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x21284cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212850: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212854: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x212854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x212858: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x212858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x21285c: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x21285cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212860: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212860u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212864: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212868: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21286c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21286cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212870: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212874: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212878: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x21287c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21287cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212880: 0xa4650018  sh          $a1, 0x18($v1)
    ctx->pc = 0x212880u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x212884: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x212884u;
    {
        const bool branch_taken_0x212884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212884) {
            ctx->pc = 0x212B08u;
            goto label_212b08;
        }
    }
    ctx->pc = 0x21288Cu;
label_21288c:
    // 0x21288c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x21288cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x212890: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x212890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x212894: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x212894u;
    {
        const bool branch_taken_0x212894 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x212894) {
            ctx->pc = 0x212908u;
            goto label_212908;
        }
    }
    ctx->pc = 0x21289Cu;
    // 0x21289c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x21289cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2128a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2128a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2128a4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2128a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2128a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2128a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2128ac: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2128acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2128b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2128b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2128b4: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x2128b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2128b8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2128b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2128bc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2128bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2128c0: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x2128c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x2128c4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x2128c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2128c8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x2128c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2128cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2128ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2128d0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2128d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2128d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2128d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2128d8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2128d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2128dc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2128dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2128e0: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x2128e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2128e4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2128e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2128e8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2128e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2128ec: 0x304200df  andi        $v0, $v0, 0xDF
    ctx->pc = 0x2128ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)223);
    // 0x2128f0: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x2128f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2128f4: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2128f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2128f8: 0xc084010  jal         func_210040
    ctx->pc = 0x2128F8u;
    SET_GPR_U32(ctx, 31, 0x212900u);
    ctx->pc = 0x210040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210040u, 0x2128F8u, 0x212900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212900u;
label_212900:
    // 0x212900: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x212900u;
    {
        const bool branch_taken_0x212900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212900) {
            ctx->pc = 0x212B08u;
            goto label_212b08;
        }
    }
    ctx->pc = 0x212908u;
label_212908:
    // 0x212908: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x212908u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21290c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x21290cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x212910: 0x14830048  bne         $a0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x212910u;
    {
        const bool branch_taken_0x212910 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x212910) {
            ctx->pc = 0x212A34u;
            goto label_212a34;
        }
    }
    ctx->pc = 0x212918u;
    // 0x212918: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212918u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21291c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21291cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212920: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212924: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212928: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212928u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21292c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21292cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212930: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212934: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212938: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x212938u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21293c: 0x306300df  andi        $v1, $v1, 0xDF
    ctx->pc = 0x21293cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)223);
    // 0x212940: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x212940u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x212944: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212944u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212948: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21294c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21294cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212950: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212954: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212954u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212958: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x21295c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x21295cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212960: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212964: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x212964u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x212968: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x212968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x21296c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x21296cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x212970: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212974: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212978: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21297c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21297cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212980: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212980u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212984: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212988: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x21298c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21298cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212990: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x212990u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x212994: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x212994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x212998: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x212998u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21299c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x21299cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2129a0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2129a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2129a4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2129a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2129a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2129a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2129ac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2129acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2129b0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2129b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2129b4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2129b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2129b8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2129b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2129bc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2129bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2129c0: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x2129c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x2129c4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2129c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2129c8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2129c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2129cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2129ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2129d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2129d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2129d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2129d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2129d8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2129d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2129dc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2129dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2129e0: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2129e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2129e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2129e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2129e8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2129e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2129ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2129ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2129f0: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x2129f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x2129f4: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x2129f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2129f8: 0x14830043  bne         $a0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x2129F8u;
    {
        const bool branch_taken_0x2129f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2129f8) {
            ctx->pc = 0x212B08u;
            goto label_212b08;
        }
    }
    ctx->pc = 0x212A00u;
    // 0x212a00: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x212a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x212a04: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x212a04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x212a08: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212a08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212a0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212a10: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212a10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212a14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212a18: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212a18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212a1c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212a20: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212a24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212a28: 0xa0650020  sb          $a1, 0x20($v1)
    ctx->pc = 0x212a28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x212a2c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x212A2Cu;
    {
        const bool branch_taken_0x212a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212a2c) {
            ctx->pc = 0x212B08u;
            goto label_212b08;
        }
    }
    ctx->pc = 0x212A34u;
label_212a34:
    // 0x212a34: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212a34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212a38: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212a38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212a3c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212a40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212a44: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212a44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212a48: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212a4c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212a50: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212a54: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x212a54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x212a58: 0x306300df  andi        $v1, $v1, 0xDF
    ctx->pc = 0x212a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)223);
    // 0x212a5c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x212a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x212a60: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212a60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212a64: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212a68: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212a6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212a70: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212a70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212a74: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212a78: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212a7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212a80: 0x9063001a  lbu         $v1, 0x1A($v1)
    ctx->pc = 0x212a80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x212a84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212a88: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x212a88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x212a8c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212a8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212a90: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212a94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212a98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212a9c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212aa0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212aa4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212aa8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212aac: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x212aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x212ab0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x212ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x212ab4: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x212ab4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212ab8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212ab8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212abc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212abcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212ac0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212ac4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212ac8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212acc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212ad0: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212ad4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212ad8: 0xa4650018  sh          $a1, 0x18($v1)
    ctx->pc = 0x212ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x212adc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212adcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212ae0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212ae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212ae4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212ae8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212aec: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212aecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x212af0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x212af4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x212af8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x212af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212afc: 0x90a3001a  lbu         $v1, 0x1A($a1)
    ctx->pc = 0x212afcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 26)));
    // 0x212b00: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x212b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x212b04: 0xa0a4001a  sb          $a0, 0x1A($a1)
    ctx->pc = 0x212b04u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 26), (uint8_t)GPR_U32(ctx, 4));
label_212b08:
    // 0x212b08: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x212b08u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212b0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x212b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212b10: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x212b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x212b14: 0x3e00008  jr          $ra
    ctx->pc = 0x212B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212B1Cu;
    // 0x212b1c: 0x0  nop
    ctx->pc = 0x212b1cu;
    // NOP
    ctx->pc = 0x212b20u;
}

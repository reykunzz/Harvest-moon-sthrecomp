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

// Function: sub_001BDB30
// Address: 0x1bdb30 - 0x1be090
void sub_001BDB30_0x1bdb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDB30_0x1bdb30");
#endif

    switch (ctx->pc) {
        case 0x1bdba4u: goto label_1bdba4;
        case 0x1bdbb0u: goto label_1bdbb0;
        case 0x1bdc90u: goto label_1bdc90;
        case 0x1bdcbcu: goto label_1bdcbc;
        case 0x1bdcdcu: goto label_1bdcdc;
        case 0x1bdcf4u: goto label_1bdcf4;
        case 0x1bdd20u: goto label_1bdd20;
        case 0x1bdd54u: goto label_1bdd54;
        case 0x1bdd6cu: goto label_1bdd6c;
        case 0x1bdda0u: goto label_1bdda0;
        case 0x1bddc0u: goto label_1bddc0;
        case 0x1bdeb4u: goto label_1bdeb4;
        case 0x1bdedcu: goto label_1bdedc;
        case 0x1bdefcu: goto label_1bdefc;
        case 0x1bdf20u: goto label_1bdf20;
        case 0x1bdf50u: goto label_1bdf50;
        case 0x1bdf58u: goto label_1bdf58;
        case 0x1be06cu: goto label_1be06c;
        default: break;
    }

    ctx->pc = 0x1bdb30u;

    // 0x1bdb30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bdb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bdb34: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1bdb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1bdb38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bdb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bdb3c: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x1bdb3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x1bdb40: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1bdb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1bdb44: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1bdb44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bdb48: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bdb48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdb4c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bdb4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bdb50: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bdb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bdb54: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1bdb54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bdb58: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1bdb58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1bdb5c: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1bdb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1bdb60: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1bdb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bdb64: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bdb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bdb68: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1bdb68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bdb6c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bdb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bdb70: 0x148300f9  bne         $a0, $v1, . + 4 + (0xF9 << 2)
    ctx->pc = 0x1BDB70u;
    {
        const bool branch_taken_0x1bdb70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bdb70) {
            ctx->pc = 0x1BDF58u;
            goto label_1bdf58;
        }
    }
    ctx->pc = 0x1BDB78u;
    // 0x1bdb78: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bdb78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdb7c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bdb7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bdb80: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bdb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bdb84: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1bdb84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bdb88: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bdb88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bdb8c: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x1bdb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bdb90: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1bdb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bdb94: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x1bdb94u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1bdb98: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1bdb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bdb9c: 0xc049060  jal         func_124180
    ctx->pc = 0x1BDB9Cu;
    SET_GPR_U32(ctx, 31, 0x1BDBA4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BDB9Cu, 0x1BDBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDBA4u;
label_1bdba4:
    // 0x1bdba4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1bdba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bdba8: 0xc053d80  jal         func_14F600
    ctx->pc = 0x1BDBA8u;
    SET_GPR_U32(ctx, 31, 0x1BDBB0u);
    ctx->pc = 0x14F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F600u, 0x1BDBA8u, 0x1BDBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDBB0u;
label_1bdbb0:
    // 0x1bdbb0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1bdbb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdbb4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1bdbb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1bdbb8: 0x240300e6  addiu       $v1, $zero, 0xE6
    ctx->pc = 0x1bdbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    // 0x1bdbbc: 0x14830080  bne         $a0, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x1BDBBCu;
    {
        const bool branch_taken_0x1bdbbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bdbbc) {
            ctx->pc = 0x1BDDC0u;
            goto label_1bddc0;
        }
    }
    ctx->pc = 0x1BDBC4u;
    // 0x1bdbc4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdbc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdbc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdbcc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bdbccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bdbd0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bdbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bdbd4: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1bdbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1bdbd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bdbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bdbdc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1bdbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bdbe0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1bdbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1bdbe4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1bdbe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bdbe8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1bdbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1bdbec: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BDBECu;
    {
        const bool branch_taken_0x1bdbec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bdbec) {
            ctx->pc = 0x1BDC24u;
            goto label_1bdc24;
        }
    }
    ctx->pc = 0x1BDBF4u;
    // 0x1bdbf4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdbf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdbf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdbf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdbfc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bdbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bdc00: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bdc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bdc04: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1bdc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1bdc08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bdc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bdc0c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1bdc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bdc10: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1bdc10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1bdc14: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1bdc14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bdc18: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1bdc18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1bdc1c: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1BDC1Cu;
    {
        const bool branch_taken_0x1bdc1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bdc1c) {
            ctx->pc = 0x1BDCDCu;
            goto label_1bdcdc;
        }
    }
    ctx->pc = 0x1BDC24u;
label_1bdc24:
    // 0x1bdc24: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdc24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdc28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdc28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdc2c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bdc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bdc30: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bdc30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bdc34: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1bdc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1bdc38: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bdc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bdc3c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bdc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bdc40: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1bdc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1bdc44: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1bdc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1bdc48: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1bdc48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1bdc4c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdc4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdc50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdc50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdc54: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bdc54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bdc58: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bdc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bdc5c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1bdc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1bdc60: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bdc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bdc64: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bdc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bdc68: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x1bdc68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x1bdc6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bdc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bdc70: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bdc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bdc74: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1bdc74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1bdc78: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdc78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdc7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdc7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdc80: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1bdc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1bdc84: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bdc84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdc88: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BDC88u;
    SET_GPR_U32(ctx, 31, 0x1BDC90u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BDC88u, 0x1BDC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC90u;
label_1bdc90:
    // 0x1bdc90: 0x3c024490  lui         $v0, 0x4490
    ctx->pc = 0x1bdc90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17552 << 16));
    // 0x1bdc94: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bdc94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bdc98: 0x3c024540  lui         $v0, 0x4540
    ctx->pc = 0x1bdc98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17728 << 16));
    // 0x1bdc9c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1bdc9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1bdca0: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdca0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdca4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdca8: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1bdca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1bdcac: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bdcacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdcb0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1bdcb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1bdcb4: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1BDCB4u;
    SET_GPR_U32(ctx, 31, 0x1BDCBCu);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1BDCB4u, 0x1BDCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDCBCu;
label_1bdcbc:
    // 0x1bdcbc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1bdcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bdcc0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bdcc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdcc4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bdcc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bdcc8: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bdcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bdccc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bdcccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bdcd0: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1bdcd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1bdcd4: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x1BDCD4u;
    {
        const bool branch_taken_0x1bdcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdcd4) {
            ctx->pc = 0x1BE070u;
            goto label_1be070;
        }
    }
    ctx->pc = 0x1BDCDCu;
label_1bdcdc:
    // 0x1bdcdc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdcdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdce0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdce4: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1bdce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1bdce8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bdce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdcec: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BDCECu;
    SET_GPR_U32(ctx, 31, 0x1BDCF4u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BDCECu, 0x1BDCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDCF4u;
label_1bdcf4:
    // 0x1bdcf4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdcf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdcf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdcf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdcfc: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1bdcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1bdd00: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1bdd00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1bdd04: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1bdd04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1bdd08: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1bdd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1bdd0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bdd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bdd10: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1bdd10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1bdd14: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1bdd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bdd18: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1BDD18u;
    SET_GPR_U32(ctx, 31, 0x1BDD20u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1BDD18u, 0x1BDD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDD20u;
label_1bdd20:
    // 0x1bdd20: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1bdd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bdd24: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bdd24u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bdd28: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1bdd28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1bdd2c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1bdd2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bdd30: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bdd30u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bdd34: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1bdd34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1bdd38: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdd38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdd3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdd40: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1bdd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1bdd44: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bdd44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdd48: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1bdd48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bdd4c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1BDD4Cu;
    SET_GPR_U32(ctx, 31, 0x1BDD54u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BDD4Cu, 0x1BDD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDD54u;
label_1bdd54:
    // 0x1bdd54: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdd54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdd58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdd5c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1bdd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1bdd60: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bdd60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdd64: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BDD64u;
    SET_GPR_U32(ctx, 31, 0x1BDD6Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BDD64u, 0x1BDD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDD6Cu;
label_1bdd6c:
    // 0x1bdd6c: 0x3c024484  lui         $v0, 0x4484
    ctx->pc = 0x1bdd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17540 << 16));
    // 0x1bdd70: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x1bdd70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1bdd74: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bdd74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bdd78: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1bdd78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1bdd7c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdd7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdd80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdd80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdd84: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1bdd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1bdd88: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bdd88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdd8c: 0x3c0244bd  lui         $v0, 0x44BD
    ctx->pc = 0x1bdd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17597 << 16));
    // 0x1bdd90: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1bdd90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1bdd94: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1bdd94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1bdd98: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1BDD98u;
    SET_GPR_U32(ctx, 31, 0x1BDDA0u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1BDD98u, 0x1BDDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDDA0u;
label_1bdda0:
    // 0x1bdda0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1bdda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bdda4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bdda4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdda8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bdda8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bddac: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bddacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bddb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bddb4: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1bddb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1bddb8: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x1BDDB8u;
    {
        const bool branch_taken_0x1bddb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bddb8) {
            ctx->pc = 0x1BE070u;
            goto label_1be070;
        }
    }
    ctx->pc = 0x1BDDC0u;
label_1bddc0:
    // 0x1bddc0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1bddc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1bddc4: 0x240300e8  addiu       $v1, $zero, 0xE8
    ctx->pc = 0x1bddc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    // 0x1bddc8: 0x148300a9  bne         $a0, $v1, . + 4 + (0xA9 << 2)
    ctx->pc = 0x1BDDC8u;
    {
        const bool branch_taken_0x1bddc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bddc8) {
            ctx->pc = 0x1BE070u;
            goto label_1be070;
        }
    }
    ctx->pc = 0x1BDDD0u;
    // 0x1bddd0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bddd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bddd4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bddd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bddd8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bdddc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bdddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bdde0: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bdde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bdde4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bdde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bdde8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bdde8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bddec: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x1bddecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x1bddf0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bddf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bddf4: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x1bddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x1bddf8: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1BDDF8u;
    {
        const bool branch_taken_0x1bddf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bddf8) {
            ctx->pc = 0x1BDE30u;
            goto label_1bde30;
        }
    }
    ctx->pc = 0x1BDE00u;
    // 0x1bde00: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bde00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bde04: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bde04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bde08: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bde08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bde0c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bde0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bde10: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bde10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bde14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bde14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bde18: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bde18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bde1c: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1bde1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1bde20: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bde20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bde24: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1bde24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1bde28: 0x14830091  bne         $a0, $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x1BDE28u;
    {
        const bool branch_taken_0x1bde28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bde28) {
            ctx->pc = 0x1BE070u;
            goto label_1be070;
        }
    }
    ctx->pc = 0x1BDE30u;
label_1bde30:
    // 0x1bde30: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bde30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bde34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bde34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bde38: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bde38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bde3c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bde3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bde40: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1bde40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1bde44: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bde44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bde48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bde48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bde4c: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x1bde4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x1bde50: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1bde50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1bde54: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1bde54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1bde58: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bde58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bde5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bde5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bde60: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1bde60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bde64: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bde64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bde68: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1bde68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1bde6c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bde6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bde70: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bde70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bde74: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x1bde74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x1bde78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bde78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bde7c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bde7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bde80: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1bde80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1bde84: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1bde84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bde88: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bde88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bde8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1bde8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bde90: 0x27828110  addiu       $v0, $gp, -0x7EF0
    ctx->pc = 0x1bde90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bde94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bde94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bde98: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x1bde98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1bde9c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bde9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdea0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdea4: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1bdea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1bdea8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bdea8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdeac: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BDEACu;
    SET_GPR_U32(ctx, 31, 0x1BDEB4u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BDEACu, 0x1BDEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDEB4u;
label_1bdeb4:
    // 0x1bdeb4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1bdeb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1bdeb8: 0x3c02c480  lui         $v0, 0xC480
    ctx->pc = 0x1bdeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50304 << 16));
    // 0x1bdebc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1bdebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1bdec0: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdec0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdec4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdec8: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1bdec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1bdecc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bdeccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bded0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bded0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bded4: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1BDED4u;
    SET_GPR_U32(ctx, 31, 0x1BDEDCu);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1BDED4u, 0x1BDEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDEDCu;
label_1bdedc:
    // 0x1bdedc: 0x93828acc  lbu         $v0, -0x7534($gp)
    ctx->pc = 0x1bdedcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bdee0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdee4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BDEE4u;
    {
        const bool branch_taken_0x1bdee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdee4) {
            ctx->pc = 0x1BDEFCu;
            goto label_1bdefc;
        }
    }
    ctx->pc = 0x1BDEECu;
    // 0x1bdeec: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1bdeecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1bdef0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1bdef0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bdef4: 0xc054080  jal         func_150200
    ctx->pc = 0x1BDEF4u;
    SET_GPR_U32(ctx, 31, 0x1BDEFCu);
    ctx->pc = 0x150200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150200u, 0x1BDEF4u, 0x1BDEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDEFCu;
label_1bdefc:
    // 0x1bdefc: 0x93828acc  lbu         $v0, -0x7534($gp)
    ctx->pc = 0x1bdefcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bdf00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bdf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bdf04: 0xa3828acc  sb          $v0, -0x7534($gp)
    ctx->pc = 0x1bdf04u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937292), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bdf08: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdf08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdf0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdf0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdf10: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1bdf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1bdf14: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bdf14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdf18: 0xc050620  jal         func_141880
    ctx->pc = 0x1BDF18u;
    SET_GPR_U32(ctx, 31, 0x1BDF20u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x1BDF18u, 0x1BDF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDF20u;
label_1bdf20:
    // 0x1bdf20: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1bdf20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1bdf24: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bdf24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bdf28: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1bdf28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1bdf2c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1bdf2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdf30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1bdf30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdf34: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1bdf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1bdf38: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1bdf38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bdf3c: 0xc7ad004c  lwc1        $f13, 0x4C($sp)
    ctx->pc = 0x1bdf3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1bdf40: 0xc7af004c  lwc1        $f15, 0x4C($sp)
    ctx->pc = 0x1bdf40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1bdf44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1bdf44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bdf48: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x1BDF48u;
    SET_GPR_U32(ctx, 31, 0x1BDF50u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1BDF48u, 0x1BDF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDF50u;
label_1bdf50:
    // 0x1bdf50: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1BDF50u;
    {
        const bool branch_taken_0x1bdf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdf50) {
            ctx->pc = 0x1BE070u;
            goto label_1be070;
        }
    }
    ctx->pc = 0x1BDF58u;
label_1bdf58:
    // 0x1bdf58: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bdf58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdf5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bdf5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bdf60: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bdf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bdf64: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bdf64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bdf68: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bdf68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bdf6c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bdf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bdf70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bdf70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bdf74: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bdf74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bdf78: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1bdf78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1bdf7c: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1bdf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1bdf80: 0x1083003b  beq         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1BDF80u;
    {
        const bool branch_taken_0x1bdf80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bdf80) {
            ctx->pc = 0x1BE070u;
            goto label_1be070;
        }
    }
    ctx->pc = 0x1BDF88u;
    // 0x1bdf88: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bdf88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdf8c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bdf8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bdf90: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bdf90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bdf94: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bdf94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bdf98: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bdf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bdf9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bdf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bdfa0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bdfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bdfa4: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x1bdfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x1bdfa8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bdfa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bdfac: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x1bdfacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x1bdfb0: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1BDFB0u;
    {
        const bool branch_taken_0x1bdfb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bdfb0) {
            ctx->pc = 0x1BE070u;
            goto label_1be070;
        }
    }
    ctx->pc = 0x1BDFB8u;
    // 0x1bdfb8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bdfb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdfbc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bdfbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bdfc0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bdfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bdfc4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bdfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bdfc8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bdfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bdfcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bdfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bdfd0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bdfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bdfd4: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x1bdfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x1bdfd8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bdfd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bdfdc: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x1bdfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x1bdfe0: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1BDFE0u;
    {
        const bool branch_taken_0x1bdfe0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bdfe0) {
            ctx->pc = 0x1BE070u;
            goto label_1be070;
        }
    }
    ctx->pc = 0x1BDFE8u;
    // 0x1bdfe8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bdfe8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdfec: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1bdfecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bdff0: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1bdff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1bdff4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bdff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bdff8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bdff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bdffc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1bdffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1be000: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1be000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1be004: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x1be004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x1be008: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1be008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1be00c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1be00cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1be010: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1be010u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1be014: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1be014u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1be018: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1be018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1be01c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1be01cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1be020: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1be020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1be024: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1be024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1be028: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1be028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1be02c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1be02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1be030: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1be030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1be034: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1be034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1be038: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1BE038u;
    {
        const bool branch_taken_0x1be038 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be038) {
            ctx->pc = 0x1BE070u;
            goto label_1be070;
        }
    }
    ctx->pc = 0x1BE040u;
    // 0x1be040: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1be040u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1be044: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1be044u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1be048: 0x24a20012  addiu       $v0, $a1, 0x12
    ctx->pc = 0x1be048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
    // 0x1be04c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1be04cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1be050: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1be050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1be054: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1be054u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1be058: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1be058u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1be05c: 0x24100100  addiu       $s0, $zero, 0x100
    ctx->pc = 0x1be05cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1be060: 0x72003e28  paddub      $a3, $s0, $zero
    ctx->pc = 0x1be060u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1be064: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BE064u;
    SET_GPR_U32(ctx, 31, 0x1BE06Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BE064u, 0x1BE06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE06Cu;
label_1be06c:
    // 0x1be06c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1be06cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1be070:
    // 0x1be070: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1be070u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be074: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1be074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be078: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1be078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1be07c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE084u;
    // 0x1be084: 0x0  nop
    ctx->pc = 0x1be084u;
    // NOP
    // 0x1be088: 0x0  nop
    ctx->pc = 0x1be088u;
    // NOP
    // 0x1be08c: 0x0  nop
    ctx->pc = 0x1be08cu;
    // NOP
    ctx->pc = 0x1be090u;
}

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

// Function: sub_001566E0
// Address: 0x1566e0 - 0x1568a0
void sub_001566E0_0x1566e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001566E0_0x1566e0");
#endif

    ctx->pc = 0x1566e0u;

    // 0x1566e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1566e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1566e4: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1566e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1566e8: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1566e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1566ec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1566ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1566f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1566f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1566f4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1566f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1566f8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1566f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1566fc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1566fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156700: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156704: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156708: 0xa0600010  sb          $zero, 0x10($v1)
    ctx->pc = 0x156708u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x15670c: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x15670cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156710: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156714: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156718: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156718u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15671c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15671cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156720: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156724: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156728: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x156728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15672c: 0x90830011  lbu         $v1, 0x11($a0)
    ctx->pc = 0x15672cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x156730: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x156730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x156734: 0xa0830011  sb          $v1, 0x11($a0)
    ctx->pc = 0x156734u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x156738: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x156738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15673c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x15673cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156740: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x156740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156744: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156748: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15674c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15674cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156750: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156750u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156754: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156758: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15675c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15675cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156760: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x156760u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x156764: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x156764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156768: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x156768u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15676c: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x15676Cu;
    {
        const bool branch_taken_0x15676c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15676c) {
            ctx->pc = 0x156818u;
            goto label_156818;
        }
    }
    ctx->pc = 0x156774u;
    // 0x156774: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x156774u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156778: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15677c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15677cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156780: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156780u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156784: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156784u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156788: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15678c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x15678cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156790: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x156790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156794: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x156794u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x156798: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x156798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x15679c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15679cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1567a0: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1567a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1567a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1567a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1567a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1567a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1567ac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1567acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1567b0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1567b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1567b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1567b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1567b8: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1567b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1567bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1567bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1567c0: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x1567c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x1567c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1567c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1567c8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1567c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1567cc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1567ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1567d0: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1567d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1567d4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1567d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1567d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1567d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1567dc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1567dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1567e0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1567e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1567e4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1567e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1567e8: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1567e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1567ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1567ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1567f0: 0xa0650011  sb          $a1, 0x11($v1)
    ctx->pc = 0x1567f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 5));
    // 0x1567f4: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1567f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1567f8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1567f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1567fc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1567fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156800: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156800u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156804: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156804u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156808: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15680c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x15680cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156810: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156814: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x156814u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
label_156818:
    // 0x156818: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x156818u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15681c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15681cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156820: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156820u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156824: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156824u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156828: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156828u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15682c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15682cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156830: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156834: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156838: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x156838u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x15683c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x15683cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156840: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x156840u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156844: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156848: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15684c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15684cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156850: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156850u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156854: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156858: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15685c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15685cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156860: 0x90630011  lbu         $v1, 0x11($v1)
    ctx->pc = 0x156860u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x156864: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x156864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156868: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x156868u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x15686c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x15686cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156870: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x156870u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156874: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156878: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15687c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15687cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156880: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156880u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156884: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156888: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15688c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15688cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156890: 0xa065000d  sb          $a1, 0xD($v1)
    ctx->pc = 0x156890u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 5));
    // 0x156894: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x156894u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x156898: 0x3e00008  jr          $ra
    ctx->pc = 0x156898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1568A0u;
}

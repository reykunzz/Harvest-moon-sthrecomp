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

// Function: sub_0013FAE0
// Address: 0x13fae0 - 0x13ffc0
void sub_0013FAE0_0x13fae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FAE0_0x13fae0");
#endif

    switch (ctx->pc) {
        case 0x13fb5cu: goto label_13fb5c;
        case 0x13fc54u: goto label_13fc54;
        case 0x13fd6cu: goto label_13fd6c;
        case 0x13fea0u: goto label_13fea0;
        case 0x13ff9cu: goto label_13ff9c;
        case 0x13ffa8u: goto label_13ffa8;
        default: break;
    }

    ctx->pc = 0x13fae0u;

    // 0x13fae0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13fae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13fae4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13fae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13fae8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x13fae8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x13faec: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x13faecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x13faf0: 0xa3a60020  sb          $a2, 0x20($sp)
    ctx->pc = 0x13faf0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 6));
    // 0x13faf4: 0xa7a70028  sh          $a3, 0x28($sp)
    ctx->pc = 0x13faf4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 7));
    // 0x13faf8: 0xa7a80030  sh          $t0, 0x30($sp)
    ctx->pc = 0x13faf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 8));
    // 0x13fafc: 0xa7a90038  sh          $t1, 0x38($sp)
    ctx->pc = 0x13fafcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 9));
    // 0x13fb00: 0x97a60018  lhu         $a2, 0x18($sp)
    ctx->pc = 0x13fb00u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13fb04: 0x30c4ffff  andi        $a0, $a2, 0xFFFF
    ctx->pc = 0x13fb04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x13fb08: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x13fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13fb0c: 0x10830123  beq         $a0, $v1, . + 4 + (0x123 << 2)
    ctx->pc = 0x13FB0Cu;
    {
        const bool branch_taken_0x13fb0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13fb0c) {
            ctx->pc = 0x13FF9Cu;
            goto label_13ff9c;
        }
    }
    ctx->pc = 0x13FB14u;
    // 0x13fb14: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x13fb14u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13fb18: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x13fb18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x13fb1c: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x13fb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x13fb20: 0x1083011e  beq         $a0, $v1, . + 4 + (0x11E << 2)
    ctx->pc = 0x13FB20u;
    {
        const bool branch_taken_0x13fb20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13fb20) {
            ctx->pc = 0x13FF9Cu;
            goto label_13ff9c;
        }
    }
    ctx->pc = 0x13FB28u;
    // 0x13fb28: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x13fb28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13fb2c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x13fb2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fb30: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x13fb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13fb34: 0x10a3008d  beq         $a1, $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x13FB34u;
    {
        const bool branch_taken_0x13fb34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x13fb34) {
            ctx->pc = 0x13FD6Cu;
            goto label_13fd6c;
        }
    }
    ctx->pc = 0x13FB3Cu;
    // 0x13fb3c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x13fb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13fb40: 0x10a40044  beq         $a1, $a0, . + 4 + (0x44 << 2)
    ctx->pc = 0x13FB40u;
    {
        const bool branch_taken_0x13fb40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x13fb40) {
            ctx->pc = 0x13FC54u;
            goto label_13fc54;
        }
    }
    ctx->pc = 0x13FB48u;
    // 0x13fb48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13fb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13fb4c: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13FB4Cu;
    {
        const bool branch_taken_0x13fb4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x13fb4c) {
            ctx->pc = 0x13FB5Cu;
            goto label_13fb5c;
        }
    }
    ctx->pc = 0x13FB54u;
    // 0x13fb54: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x13FB54u;
    {
        const bool branch_taken_0x13fb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fb54) {
            ctx->pc = 0x13FEA0u;
            goto label_13fea0;
        }
    }
    ctx->pc = 0x13FB5Cu;
label_13fb5c:
    // 0x13fb5c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fb5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fb60: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13fb60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fb64: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x13fb64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x13fb68: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fb68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fb6c: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x13fb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fb70: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x13fb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13fb74: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fb74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fb78: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x13fb78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x13fb7c: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fb7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fb80: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fb80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fb84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fb84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fb88: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fb88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fb8c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fb90: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fb94: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fb98: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fb98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fb9c: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x13fb9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x13fba0: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fba0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fba4: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fba4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fba8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fbac: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fbacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fbb0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fbb4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fbb8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fbbc: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fbbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fbc0: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x13fbc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x13fbc4: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fbc4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fbc8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fbc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fbcc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fbccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fbd0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fbd4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fbd8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fbdc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fbe0: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fbe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fbe4: 0x306300ef  andi        $v1, $v1, 0xEF
    ctx->pc = 0x13fbe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
    // 0x13fbe8: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fbe8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fbec: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x13fbecu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13fbf0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fbf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fbf4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fbf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fbf8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fbfc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fc00: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fc04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fc08: 0xa46500de  sh          $a1, 0xDE($v1)
    ctx->pc = 0x13fc08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 222), (uint16_t)GPR_U32(ctx, 5));
    // 0x13fc0c: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x13fc0cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13fc10: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fc10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fc14: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fc14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fc18: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fc18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fc1c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fc20: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fc24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fc28: 0xa46500e4  sh          $a1, 0xE4($v1)
    ctx->pc = 0x13fc28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 228), (uint16_t)GPR_U32(ctx, 5));
    // 0x13fc2c: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x13fc2cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13fc30: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fc30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fc34: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fc34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fc38: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fc38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fc3c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fc40: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fc44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fc48: 0xa46500e0  sh          $a1, 0xE0($v1)
    ctx->pc = 0x13fc48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 224), (uint16_t)GPR_U32(ctx, 5));
    // 0x13fc4c: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x13FC4Cu;
    {
        const bool branch_taken_0x13fc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fc4c) {
            ctx->pc = 0x13FF70u;
            goto label_13ff70;
        }
    }
    ctx->pc = 0x13FC54u;
label_13fc54:
    // 0x13fc54: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fc54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fc58: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fc58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fc5c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fc60: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fc60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fc64: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fc64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fc68: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fc68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fc6c: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fc6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fc70: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x13fc70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x13fc74: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fc74u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fc78: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fc78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fc7c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fc7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fc80: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fc80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fc84: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fc84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fc88: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fc8c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fc90: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fc90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fc94: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x13fc94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x13fc98: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fc98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fc9c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fc9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fca0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fca4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fca4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fca8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fcac: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fcb0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fcb4: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fcb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fcb8: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x13fcb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x13fcbc: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fcbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fcc0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fcc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fcc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fcc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fcc8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fccc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fcccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fcd0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fcd4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fcd8: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fcd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fcdc: 0x306300ef  andi        $v1, $v1, 0xEF
    ctx->pc = 0x13fcdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
    // 0x13fce0: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fce0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fce4: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x13fce4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13fce8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fce8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fcec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fcecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fcf0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fcf4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fcf8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fcfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fd00: 0xa46500de  sh          $a1, 0xDE($v1)
    ctx->pc = 0x13fd00u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 222), (uint16_t)GPR_U32(ctx, 5));
    // 0x13fd04: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x13fd04u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13fd08: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fd08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fd0c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fd0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fd10: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fd10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fd14: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fd14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fd18: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fd1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fd20: 0xa46500e4  sh          $a1, 0xE4($v1)
    ctx->pc = 0x13fd20u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 228), (uint16_t)GPR_U32(ctx, 5));
    // 0x13fd24: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x13fd24u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13fd28: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fd28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fd2c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fd2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fd30: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fd30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fd34: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fd34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fd38: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fd3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fd40: 0xa46500e2  sh          $a1, 0xE2($v1)
    ctx->pc = 0x13fd40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 226), (uint16_t)GPR_U32(ctx, 5));
    // 0x13fd44: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x13fd44u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13fd48: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fd48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fd4c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fd4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fd50: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fd50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fd54: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fd54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fd58: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fd58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fd5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fd60: 0xa46500e0  sh          $a1, 0xE0($v1)
    ctx->pc = 0x13fd60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 224), (uint16_t)GPR_U32(ctx, 5));
    // 0x13fd64: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x13FD64u;
    {
        const bool branch_taken_0x13fd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fd64) {
            ctx->pc = 0x13FF70u;
            goto label_13ff70;
        }
    }
    ctx->pc = 0x13FD6Cu;
label_13fd6c:
    // 0x13fd6c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fd6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fd70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fd70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fd74: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fd74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fd78: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fd78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fd7c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fd80: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fd80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fd84: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fd84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fd88: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x13fd88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x13fd8c: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fd90: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fd90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fd94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fd94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fd98: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fd98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fd9c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fda0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fda4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fda8: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fda8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fdac: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x13fdacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x13fdb0: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fdb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fdb4: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fdb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fdb8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fdb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fdbc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fdc0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fdc4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fdc8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fdcc: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fdccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fdd0: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x13fdd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x13fdd4: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fdd4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fdd8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fdd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fddc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fde0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fde0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fde4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fde4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fde8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fdec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fdecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fdf0: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fdf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fdf4: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x13fdf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x13fdf8: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fdf8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fdfc: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x13fdfcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13fe00: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fe00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fe04: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fe04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fe08: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fe08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fe0c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fe0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fe10: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fe14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fe14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fe18: 0xa46500da  sh          $a1, 0xDA($v1)
    ctx->pc = 0x13fe18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 218), (uint16_t)GPR_U32(ctx, 5));
    // 0x13fe1c: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x13fe1cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13fe20: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fe20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fe24: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fe24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fe28: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fe28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fe2c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fe30: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fe30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fe34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fe34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fe38: 0xa46500dc  sh          $a1, 0xDC($v1)
    ctx->pc = 0x13fe38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 220), (uint16_t)GPR_U32(ctx, 5));
    // 0x13fe3c: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x13fe3cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13fe40: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fe40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fe44: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fe44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fe48: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fe4c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fe50: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fe50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fe54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fe54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fe58: 0xa46500ea  sh          $a1, 0xEA($v1)
    ctx->pc = 0x13fe58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 234), (uint16_t)GPR_U32(ctx, 5));
    // 0x13fe5c: 0x97a50038  lhu         $a1, 0x38($sp)
    ctx->pc = 0x13fe5cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13fe60: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fe60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fe64: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fe64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fe68: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fe68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fe6c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fe6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fe70: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fe70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fe74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fe74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fe78: 0xa46500e6  sh          $a1, 0xE6($v1)
    ctx->pc = 0x13fe78u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 230), (uint16_t)GPR_U32(ctx, 5));
    // 0x13fe7c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fe7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fe80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fe80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fe84: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fe84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fe88: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fe88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fe8c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fe90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13fe90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fe94: 0xa46000e8  sh          $zero, 0xE8($v1)
    ctx->pc = 0x13fe94u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 232), (uint16_t)GPR_U32(ctx, 0));
    // 0x13fe98: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x13FE98u;
    {
        const bool branch_taken_0x13fe98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fe98) {
            ctx->pc = 0x13FF70u;
            goto label_13ff70;
        }
    }
    ctx->pc = 0x13FEA0u;
label_13fea0:
    // 0x13fea0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fea0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fea4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fea8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13feac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13feacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13feb0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13feb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13feb4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13feb8: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13feb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13febc: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x13febcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x13fec0: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fec0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fec4: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fec4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fec8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13fec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fecc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13feccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fed0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fed4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fed8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13fedc: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13fedcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13fee0: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x13fee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x13fee4: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13fee4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13fee8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13fee8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13feec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13feecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13fef0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13fef0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13fef4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13fef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13fef8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13fef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13fefc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13fefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ff00: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13ff00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13ff04: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x13ff04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x13ff08: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13ff08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13ff0c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13ff0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ff10: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ff10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ff14: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13ff14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ff18: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ff18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ff1c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ff1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ff20: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13ff20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ff24: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x13ff24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13ff28: 0x306300ef  andi        $v1, $v1, 0xEF
    ctx->pc = 0x13ff28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
    // 0x13ff2c: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13ff2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13ff30: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x13ff30u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13ff34: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13ff34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ff38: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ff38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ff3c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13ff3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ff40: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ff40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ff44: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ff44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ff48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ff48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ff4c: 0xa46500da  sh          $a1, 0xDA($v1)
    ctx->pc = 0x13ff4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 218), (uint16_t)GPR_U32(ctx, 5));
    // 0x13ff50: 0x97a60030  lhu         $a2, 0x30($sp)
    ctx->pc = 0x13ff50u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ff54: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x13ff54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ff58: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x13ff58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x13ff5c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13ff5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ff60: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x13ff60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x13ff64: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x13ff64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x13ff68: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13ff68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13ff6c: 0xa46600dc  sh          $a2, 0xDC($v1)
    ctx->pc = 0x13ff6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 220), (uint16_t)GPR_U32(ctx, 6));
label_13ff70:
    // 0x13ff70: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x13ff70u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ff74: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x13ff74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x13ff78: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13ff78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ff7c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ff80: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ff80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ff84: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13ff84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ff88: 0x908500ec  lbu         $a1, 0xEC($a0)
    ctx->pc = 0x13ff88u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x13ff8c: 0x34a30001  ori         $v1, $a1, 0x1
    ctx->pc = 0x13ff8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x13ff90: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x13ff90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x13ff94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13FF94u;
    {
        const bool branch_taken_0x13ff94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ff94) {
            ctx->pc = 0x13FFACu;
            goto label_13ffac;
        }
    }
    ctx->pc = 0x13FF9Cu;
label_13ff9c:
    // 0x13ff9c: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x13ff9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ffa0: 0xc04fff0  jal         func_13FFC0
    ctx->pc = 0x13FFA0u;
    SET_GPR_U32(ctx, 31, 0x13FFA8u);
    ctx->pc = 0x13FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFC0u, 0x13FFA0u, 0x13FFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FFA8u;
label_13ffa8:
    // 0x13ffa8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x13ffa8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_13ffac:
    // 0x13ffac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13ffacu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ffb0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x13ffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13ffb4: 0x3e00008  jr          $ra
    ctx->pc = 0x13FFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FFBCu;
    // 0x13ffbc: 0x0  nop
    ctx->pc = 0x13ffbcu;
    // NOP
    ctx->pc = 0x13ffc0u;
}

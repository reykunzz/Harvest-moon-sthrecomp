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

// Function: sub_001DC7D0
// Address: 0x1dc7d0 - 0x1dcb80
void sub_001DC7D0_0x1dc7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC7D0_0x1dc7d0");
#endif

    switch (ctx->pc) {
        case 0x1dc830u: goto label_1dc830;
        case 0x1dc93cu: goto label_1dc93c;
        case 0x1dc9f4u: goto label_1dc9f4;
        case 0x1dcb50u: goto label_1dcb50;
        case 0x1dcb5cu: goto label_1dcb5c;
        default: break;
    }

    ctx->pc = 0x1dc7d0u;

    // 0x1dc7d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dc7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dc7d4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1dc7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1dc7d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dc7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dc7dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc7e0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc7e4: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dc7e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dc7e8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc7ec: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc7ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc7f0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc7f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc7f8: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dc7f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dc7fc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dc7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc800: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dc800u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dc804: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dc804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc808: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc80c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dc80cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc810: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dc810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc814: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc818: 0x80640005  lb          $a0, 0x5($v1)
    ctx->pc = 0x1dc818u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1dc81c: 0x8045000a  lb          $a1, 0xA($v0)
    ctx->pc = 0x1dc81cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dc820: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1dc820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1dc824: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x1dc824u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1dc828: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DC828u;
    SET_GPR_U32(ctx, 31, 0x1DC830u);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DC828u, 0x1DC830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC830u;
label_1dc830:
    // 0x1dc830: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc834: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1dc834u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dc838: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc83c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc83cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc840: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc844: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1dc844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dc848: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1DC848u;
    {
        const bool branch_taken_0x1dc848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc848) {
            ctx->pc = 0x1DC93Cu;
            goto label_1dc93c;
        }
    }
    ctx->pc = 0x1DC850u;
    // 0x1dc850: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc854: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1dc854u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dc858: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc85c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc85cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc860: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc864: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1dc864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1dc868: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1dc868u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dc86c: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x1DC86Cu;
    {
        const bool branch_taken_0x1dc86c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc86c) {
            ctx->pc = 0x1DC93Cu;
            goto label_1dc93c;
        }
    }
    ctx->pc = 0x1DC874u;
    // 0x1dc874: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc878: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1dc878u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dc87c: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dc87cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc880: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dc880u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dc884: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dc884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc888: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x1dc888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x1dc88c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC88Cu;
    {
        const bool branch_taken_0x1dc88c = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1dc88c) {
            ctx->pc = 0x1DC8A0u;
            goto label_1dc8a0;
        }
    }
    ctx->pc = 0x1DC894u;
    // 0x1dc894: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DC894u;
    {
        const bool branch_taken_0x1dc894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc894) {
            ctx->pc = 0x1DC8A0u;
            goto label_1dc8a0;
        }
    }
    ctx->pc = 0x1DC89Cu;
    // 0x1dc89c: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1dc89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_1dc8a0:
    // 0x1dc8a0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc8a4: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dc8a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dc8a8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dc8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc8ac: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dc8acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dc8b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dc8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc8b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dc8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dc8b8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc8bc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc8bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc8c0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc8c4: 0xa0430008  sb          $v1, 0x8($v0)
    ctx->pc = 0x1dc8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dc8c8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc8cc: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dc8ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dc8d0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc8d4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc8d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc8d8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc8dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc8e0: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dc8e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dc8e4: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dc8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc8e8: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dc8e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dc8ec: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc8f0: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1dc8f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dc8f4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc8f8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc8f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc8fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dc8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc900: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1dc900u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1dc904: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1dc904u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dc908: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc90c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc90cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc910: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc914: 0xa0430009  sb          $v1, 0x9($v0)
    ctx->pc = 0x1dc914u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dc918: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1dc918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dc91c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc920: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1dc920u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dc924: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dc924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dc928: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dc928u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dc92c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc930: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1dc930u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dc934: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x1DC934u;
    {
        const bool branch_taken_0x1dc934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc934) {
            ctx->pc = 0x1DCB38u;
            goto label_1dcb38;
        }
    }
    ctx->pc = 0x1DC93Cu;
label_1dc93c:
    // 0x1dc93c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc940: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dc940u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dc944: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dc944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc948: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dc948u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dc94c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dc94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc950: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc954: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc958: 0x8c51001c  lw          $s1, 0x1C($v0)
    ctx->pc = 0x1dc958u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1dc95c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc960: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1dc960u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dc964: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dc964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc968: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dc968u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dc96c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x1dc96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1dc970: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc974: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dc974u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dc978: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc97c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc97cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc980: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc984: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc988: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x1dc988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1dc98c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc990: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1dc990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dc994: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DC994u;
    {
        const bool branch_taken_0x1dc994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc994) {
            ctx->pc = 0x1DC9F4u;
            goto label_1dc9f4;
        }
    }
    ctx->pc = 0x1DC99Cu;
    // 0x1dc99c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc9a0: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dc9a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dc9a4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc9a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc9a8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc9a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc9ac: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc9b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc9b4: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x1dc9b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1dc9b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc9bc: 0x2443fff4  addiu       $v1, $v0, -0xC
    ctx->pc = 0x1dc9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x1dc9c0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dc9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc9c4: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1dc9c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1dc9c8: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dc9c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc9cc: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dc9ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dc9d0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc9d4: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dc9d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dc9d8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc9d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc9dc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc9dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc9e0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc9e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc9e8: 0xa044000c  sb          $a0, 0xC($v0)
    ctx->pc = 0x1dc9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dc9ec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1DC9ECu;
    {
        const bool branch_taken_0x1dc9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc9ec) {
            ctx->pc = 0x1DCA30u;
            goto label_1dca30;
        }
    }
    ctx->pc = 0x1DC9F4u;
label_1dc9f4:
    // 0x1dc9f4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc9f8: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1dc9f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dc9fc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dca00: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dca00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dca04: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dca04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dca08: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1dca08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1dca0c: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dca0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dca10: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dca10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dca14: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dca14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dca18: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dca18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dca1c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dca1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dca20: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dca20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dca24: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dca24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dca28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dca28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dca2c: 0xa044000c  sb          $a0, 0xC($v0)
    ctx->pc = 0x1dca2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 4));
label_1dca30:
    // 0x1dca30: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dca30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dca34: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1dca34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dca38: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dca38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dca3c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dca3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dca40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dca40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dca44: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x1dca44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x1dca48: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCA48u;
    {
        const bool branch_taken_0x1dca48 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1dca48) {
            ctx->pc = 0x1DCA5Cu;
            goto label_1dca5c;
        }
    }
    ctx->pc = 0x1DCA50u;
    // 0x1dca50: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DCA50u;
    {
        const bool branch_taken_0x1dca50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dca50) {
            ctx->pc = 0x1DCA5Cu;
            goto label_1dca5c;
        }
    }
    ctx->pc = 0x1DCA58u;
    // 0x1dca58: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1dca58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_1dca5c:
    // 0x1dca5c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dca5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dca60: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dca60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dca64: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dca64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dca68: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dca68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dca6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dca70: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dca70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dca74: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dca74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dca78: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dca78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dca7c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dca80: 0xa0430008  sb          $v1, 0x8($v0)
    ctx->pc = 0x1dca80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dca84: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dca84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dca88: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dca88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dca8c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dca8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dca90: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dca90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dca94: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dca94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dca98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dca98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dca9c: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dca9cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dcaa0: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dcaa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcaa4: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dcaa4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dcaa8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcaac: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1dcaacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dcab0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dcab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcab4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dcab4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dcab8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dcab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dcabc: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1dcabcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1dcac0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1dcac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dcac4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dcac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcac8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dcac8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dcacc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcad0: 0xa0430009  sb          $v1, 0x9($v0)
    ctx->pc = 0x1dcad0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dcad4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1dcad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dcad8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcadc: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1dcadcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dcae0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1dcae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dcae4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcae8: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1dcae8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dcaec: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcaecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcaf0: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x1dcaf0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dcaf4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcaf8: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x1dcaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1dcafc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcb00: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dcb00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dcb04: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dcb04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcb08: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dcb08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dcb0c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dcb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dcb10: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcb14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dcb14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dcb18: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x1dcb18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
    // 0x1dcb1c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcb20: 0xac510024  sw          $s1, 0x24($v0)
    ctx->pc = 0x1dcb20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 17));
    // 0x1dcb24: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcb28: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dcb28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dcb2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dcb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcb30: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcb34: 0xa0430050  sb          $v1, 0x50($v0)
    ctx->pc = 0x1dcb34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 80), (uint8_t)GPR_U32(ctx, 3));
label_1dcb38:
    // 0x1dcb38: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcb3c: 0x80430005  lb          $v1, 0x5($v0)
    ctx->pc = 0x1dcb3cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dcb40: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcb44: 0xa043002a  sb          $v1, 0x2A($v0)
    ctx->pc = 0x1dcb44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dcb48: 0xc0773cc  jal         func_1DCF30
    ctx->pc = 0x1DCB48u;
    SET_GPR_U32(ctx, 31, 0x1DCB50u);
    ctx->pc = 0x1DCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCF30u, 0x1DCB48u, 0x1DCB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCB50u;
label_1dcb50:
    // 0x1dcb50: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dcb50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dcb54: 0xc077134  jal         func_1DC4D0
    ctx->pc = 0x1DCB54u;
    SET_GPR_U32(ctx, 31, 0x1DCB5Cu);
    ctx->pc = 0x1DC4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC4D0u, 0x1DCB54u, 0x1DCB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCB5Cu;
label_1dcb5c:
    // 0x1dcb5c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1dcb5cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dcb60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dcb60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcb64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dcb64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcb68: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1dcb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1dcb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCB74u;
    // 0x1dcb74: 0x0  nop
    ctx->pc = 0x1dcb74u;
    // NOP
    // 0x1dcb78: 0x0  nop
    ctx->pc = 0x1dcb78u;
    // NOP
    // 0x1dcb7c: 0x0  nop
    ctx->pc = 0x1dcb7cu;
    // NOP
    ctx->pc = 0x1dcb80u;
}

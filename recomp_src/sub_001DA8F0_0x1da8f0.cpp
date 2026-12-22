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

// Function: sub_001DA8F0
// Address: 0x1da8f0 - 0x1dac90
void sub_001DA8F0_0x1da8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA8F0_0x1da8f0");
#endif

    switch (ctx->pc) {
        case 0x1da910u: goto label_1da910;
        case 0x1da940u: goto label_1da940;
        case 0x1da960u: goto label_1da960;
        case 0x1da968u: goto label_1da968;
        case 0x1da978u: goto label_1da978;
        case 0x1da9a8u: goto label_1da9a8;
        case 0x1da9ccu: goto label_1da9cc;
        case 0x1da9d4u: goto label_1da9d4;
        case 0x1daa54u: goto label_1daa54;
        case 0x1daa68u: goto label_1daa68;
        case 0x1daa74u: goto label_1daa74;
        case 0x1daa7cu: goto label_1daa7c;
        case 0x1dab30u: goto label_1dab30;
        case 0x1dab44u: goto label_1dab44;
        case 0x1dab50u: goto label_1dab50;
        case 0x1dab58u: goto label_1dab58;
        case 0x1daba4u: goto label_1daba4;
        case 0x1dabd0u: goto label_1dabd0;
        case 0x1dabd8u: goto label_1dabd8;
        case 0x1dac28u: goto label_1dac28;
        case 0x1dac58u: goto label_1dac58;
        case 0x1dac6cu: goto label_1dac6c;
        case 0x1dac78u: goto label_1dac78;
        default: break;
    }

    ctx->pc = 0x1da8f0u;

    // 0x1da8f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1da8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1da8f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1da8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1da8f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1da8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1da8fc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1da8fcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da900: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da900u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da904: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1da904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1da908: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DA908u;
    SET_GPR_U32(ctx, 31, 0x1DA910u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DA908u, 0x1DA910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA910u;
label_1da910:
    // 0x1da910: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DA910u;
    {
        const bool branch_taken_0x1da910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da910) {
            ctx->pc = 0x1DA968u;
            goto label_1da968;
        }
    }
    ctx->pc = 0x1DA918u;
    // 0x1da918: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da91c: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1da91cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1da920: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1da920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da924: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1da924u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1da928: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1da928u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1da92c: 0x144000ca  bnez        $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x1DA92Cu;
    {
        const bool branch_taken_0x1da92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da92c) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DA934u;
    // 0x1da934: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1da934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1da938: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA938u;
    SET_GPR_U32(ctx, 31, 0x1DA940u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA938u, 0x1DA940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA940u;
label_1da940:
    // 0x1da940: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da944: 0x80620008  lb          $v0, 0x8($v1)
    ctx->pc = 0x1da944u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1da948: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1da948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x1da94c: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x1da94cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da950: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da954: 0xa040002a  sb          $zero, 0x2A($v0)
    ctx->pc = 0x1da954u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da958: 0xc0773cc  jal         func_1DCF30
    ctx->pc = 0x1DA958u;
    SET_GPR_U32(ctx, 31, 0x1DA960u);
    ctx->pc = 0x1DCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCF30u, 0x1DA958u, 0x1DA960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA960u;
label_1da960:
    // 0x1da960: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x1DA960u;
    {
        const bool branch_taken_0x1da960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da960) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DA968u;
label_1da968:
    // 0x1da968: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da968u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da96c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1da96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1da970: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DA970u;
    SET_GPR_U32(ctx, 31, 0x1DA978u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DA970u, 0x1DA978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA978u;
label_1da978:
    // 0x1da978: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DA978u;
    {
        const bool branch_taken_0x1da978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da978) {
            ctx->pc = 0x1DA9D4u;
            goto label_1da9d4;
        }
    }
    ctx->pc = 0x1DA980u;
    // 0x1da980: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da984: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1da984u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1da988: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1da988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da98c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1da98cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1da990: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x1da990u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1da994: 0x102000b0  beqz        $at, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1DA994u;
    {
        const bool branch_taken_0x1da994 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da994) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DA99Cu;
    // 0x1da99c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1da99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1da9a0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA9A0u;
    SET_GPR_U32(ctx, 31, 0x1DA9A8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA9A0u, 0x1DA9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9A8u;
label_1da9a8:
    // 0x1da9a8: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da9ac: 0x80620008  lb          $v0, 0x8($v1)
    ctx->pc = 0x1da9acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1da9b0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1da9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1da9b4: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x1da9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da9b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1da9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da9bc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da9c0: 0xa043002a  sb          $v1, 0x2A($v0)
    ctx->pc = 0x1da9c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 3));
    // 0x1da9c4: 0xc0773cc  jal         func_1DCF30
    ctx->pc = 0x1DA9C4u;
    SET_GPR_U32(ctx, 31, 0x1DA9CCu);
    ctx->pc = 0x1DCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCF30u, 0x1DA9C4u, 0x1DA9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9CCu;
label_1da9cc:
    // 0x1da9cc: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x1DA9CCu;
    {
        const bool branch_taken_0x1da9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da9cc) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DA9D4u;
label_1da9d4:
    // 0x1da9d4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da9d8: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1da9d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1da9dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1da9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da9e0: 0x30420044  andi        $v0, $v0, 0x44
    ctx->pc = 0x1da9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)68);
    // 0x1da9e4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DA9E4u;
    {
        const bool branch_taken_0x1da9e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da9e4) {
            ctx->pc = 0x1DAA7Cu;
            goto label_1daa7c;
        }
    }
    ctx->pc = 0x1DA9ECu;
    // 0x1da9ec: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da9f0: 0x80620009  lb          $v0, 0x9($v1)
    ctx->pc = 0x1da9f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1da9f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1da9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1da9f8: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x1da9f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da9fc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1da9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daa00: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1daa00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daa04: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1daa04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daa08: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1daa08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daa0c: 0x4410016  bgez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DAA0Cu;
    {
        const bool branch_taken_0x1daa0c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1daa0c) {
            ctx->pc = 0x1DAA68u;
            goto label_1daa68;
        }
    }
    ctx->pc = 0x1DAA14u;
    // 0x1daa14: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daa14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daa18: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x1daa18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x1daa1c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daa20: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1daa20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1daa24: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1daa24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daa28: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1daa28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1daa2c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daa30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1daa30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1daa34: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1daa34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1daa38: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1daa38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daa3c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1daa3cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daa40: 0x18400085  blez        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x1DAA40u;
    {
        const bool branch_taken_0x1daa40 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1daa40) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DAA48u;
    // 0x1daa48: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1daa48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1daa4c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DAA4Cu;
    SET_GPR_U32(ctx, 31, 0x1DAA54u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DAA4Cu, 0x1DAA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA54u;
label_1daa54:
    // 0x1daa54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1daa54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1daa58: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1daa58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daa5c: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1daa5cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1daa60: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x1DAA60u;
    {
        const bool branch_taken_0x1daa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daa60) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DAA68u;
label_1daa68:
    // 0x1daa68: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1daa68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1daa6c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DAA6Cu;
    SET_GPR_U32(ctx, 31, 0x1DAA74u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DAA6Cu, 0x1DAA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA74u;
label_1daa74:
    // 0x1daa74: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x1DAA74u;
    {
        const bool branch_taken_0x1daa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daa74) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DAA7Cu;
label_1daa7c:
    // 0x1daa7c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daa80: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1daa80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1daa84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1daa84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1daa88: 0x30420088  andi        $v0, $v0, 0x88
    ctx->pc = 0x1daa88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)136);
    // 0x1daa8c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1DAA8Cu;
    {
        const bool branch_taken_0x1daa8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daa8c) {
            ctx->pc = 0x1DAB58u;
            goto label_1dab58;
        }
    }
    ctx->pc = 0x1DAA94u;
    // 0x1daa94: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1daa94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daa98: 0x80620009  lb          $v0, 0x9($v1)
    ctx->pc = 0x1daa98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1daa9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1daa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1daaa0: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x1daaa0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x1daaa4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1daaa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daaa8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1daaa8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daaac: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1daaacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daab0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1daab0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daab4: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x1daab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1daab8: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1DAAB8u;
    {
        const bool branch_taken_0x1daab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1daab8) {
            ctx->pc = 0x1DAB44u;
            goto label_1dab44;
        }
    }
    ctx->pc = 0x1DAAC0u;
    // 0x1daac0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1daac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1daac4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daac8: 0xa0430009  sb          $v1, 0x9($v0)
    ctx->pc = 0x1daac8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x1daacc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daad0: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1daad0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1daad4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1daad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daad8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1daad8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1daadc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daae0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1daae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1daae4: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1daae4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1daae8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1daae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daaec: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1daaecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daaf0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1daaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1daaf4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daaf8: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1daaf8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1daafc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1daafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dab00: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dab00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dab04: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dab04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dab08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dab08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dab0c: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x1dab0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1dab10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dab10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dab14: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x1dab14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x1dab18: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1dab18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dab1c: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x1DAB1Cu;
    {
        const bool branch_taken_0x1dab1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dab1c) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DAB24u;
    // 0x1dab24: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dab24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dab28: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DAB28u;
    SET_GPR_U32(ctx, 31, 0x1DAB30u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DAB28u, 0x1DAB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB30u;
label_1dab30:
    // 0x1dab30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dab30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dab34: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1dab34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dab38: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1dab38u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1dab3c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1DAB3Cu;
    {
        const bool branch_taken_0x1dab3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dab3c) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DAB44u;
label_1dab44:
    // 0x1dab44: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dab44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dab48: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DAB48u;
    SET_GPR_U32(ctx, 31, 0x1DAB50u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DAB48u, 0x1DAB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB50u;
label_1dab50:
    // 0x1dab50: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1DAB50u;
    {
        const bool branch_taken_0x1dab50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dab50) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DAB58u;
label_1dab58:
    // 0x1dab58: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dab58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dab5c: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1dab5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dab60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dab60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dab64: 0x30420011  andi        $v0, $v0, 0x11
    ctx->pc = 0x1dab64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)17);
    // 0x1dab68: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1DAB68u;
    {
        const bool branch_taken_0x1dab68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dab68) {
            ctx->pc = 0x1DABD8u;
            goto label_1dabd8;
        }
    }
    ctx->pc = 0x1DAB70u;
    // 0x1dab70: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dab70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dab74: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1dab74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1dab78: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dab78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dab7c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dab7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dab80: 0x18400035  blez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1DAB80u;
    {
        const bool branch_taken_0x1dab80 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1dab80) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DAB88u;
    // 0x1dab88: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dab88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dab8c: 0x80620008  lb          $v0, 0x8($v1)
    ctx->pc = 0x1dab8cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1dab90: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dab90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dab94: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x1dab94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dab98: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dab98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dab9c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DAB9Cu;
    SET_GPR_U32(ctx, 31, 0x1DABA4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DAB9Cu, 0x1DABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DABA4u;
label_1daba4:
    // 0x1daba4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daba8: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1daba8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1dabac: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dabacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dabb0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dabb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dabb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1dabb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dabb8: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1DABB8u;
    {
        const bool branch_taken_0x1dabb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dabb8) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DABC0u;
    // 0x1dabc0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dabc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dabc4: 0xa040002a  sb          $zero, 0x2A($v0)
    ctx->pc = 0x1dabc4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dabc8: 0xc0773cc  jal         func_1DCF30
    ctx->pc = 0x1DABC8u;
    SET_GPR_U32(ctx, 31, 0x1DABD0u);
    ctx->pc = 0x1DCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCF30u, 0x1DABC8u, 0x1DABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DABD0u;
label_1dabd0:
    // 0x1dabd0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1DABD0u;
    {
        const bool branch_taken_0x1dabd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dabd0) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DABD8u;
label_1dabd8:
    // 0x1dabd8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dabd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dabdc: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1dabdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dabe0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dabe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dabe4: 0x30420022  andi        $v0, $v0, 0x22
    ctx->pc = 0x1dabe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)34);
    // 0x1dabe8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1DABE8u;
    {
        const bool branch_taken_0x1dabe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dabe8) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DABF0u;
    // 0x1dabf0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dabf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dabf4: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1dabf4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1dabf8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dabf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dabfc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dabfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dac00: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x1dac00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1dac04: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DAC04u;
    {
        const bool branch_taken_0x1dac04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dac04) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DAC0Cu;
    // 0x1dac0c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dac0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dac10: 0x80620008  lb          $v0, 0x8($v1)
    ctx->pc = 0x1dac10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1dac14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dac14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dac18: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x1dac18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dac1c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dac1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dac20: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DAC20u;
    SET_GPR_U32(ctx, 31, 0x1DAC28u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DAC20u, 0x1DAC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC28u;
label_1dac28:
    // 0x1dac28: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dac28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dac2c: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1dac2cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1dac30: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dac30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dac34: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dac34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dac38: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dac38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dac3c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DAC3Cu;
    {
        const bool branch_taken_0x1dac3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dac3c) {
            ctx->pc = 0x1DAC58u;
            goto label_1dac58;
        }
    }
    ctx->pc = 0x1DAC44u;
    // 0x1dac44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dac44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dac48: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dac48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dac4c: 0xa043002a  sb          $v1, 0x2A($v0)
    ctx->pc = 0x1dac4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dac50: 0xc0773cc  jal         func_1DCF30
    ctx->pc = 0x1DAC50u;
    SET_GPR_U32(ctx, 31, 0x1DAC58u);
    ctx->pc = 0x1DCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCF30u, 0x1DAC50u, 0x1DAC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC58u;
label_1dac58:
    // 0x1dac58: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DAC58u;
    {
        const bool branch_taken_0x1dac58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dac58) {
            ctx->pc = 0x1DAC78u;
            goto label_1dac78;
        }
    }
    ctx->pc = 0x1DAC60u;
    // 0x1dac60: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1dac60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1dac64: 0xc076ba4  jal         func_1DAE90
    ctx->pc = 0x1DAC64u;
    SET_GPR_U32(ctx, 31, 0x1DAC6Cu);
    ctx->pc = 0x1DAE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAE90u, 0x1DAC64u, 0x1DAC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC6Cu;
label_1dac6c:
    // 0x1dac6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dac70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DAC70u;
    {
        const bool branch_taken_0x1dac70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dac70) {
            ctx->pc = 0x1DAC7Cu;
            goto label_1dac7c;
        }
    }
    ctx->pc = 0x1DAC78u;
label_1dac78:
    // 0x1dac78: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1dac78u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1dac7c:
    // 0x1dac7c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1dac7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dac80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dac80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dac84: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1dac84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1dac88: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAC90u;
}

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

// Function: sub_001CE040
// Address: 0x1ce040 - 0x1ce220
void sub_001CE040_0x1ce040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE040_0x1ce040");
#endif

    switch (ctx->pc) {
        case 0x1ce07cu: goto label_1ce07c;
        case 0x1ce088u: goto label_1ce088;
        case 0x1ce140u: goto label_1ce140;
        case 0x1ce14cu: goto label_1ce14c;
        case 0x1ce204u: goto label_1ce204;
        case 0x1ce210u: goto label_1ce210;
        default: break;
    }

    ctx->pc = 0x1ce040u;

    // 0x1ce040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ce040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ce044: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1ce044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1ce048: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce04c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1ce04cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ce050: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce054: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ce054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ce058: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1CE058u;
    {
        const bool branch_taken_0x1ce058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce058) {
            ctx->pc = 0x1CE14Cu;
            goto label_1ce14c;
        }
    }
    ctx->pc = 0x1CE060u;
    // 0x1ce060: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE060u;
    {
        const bool branch_taken_0x1ce060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce060) {
            ctx->pc = 0x1CE088u;
            goto label_1ce088;
        }
    }
    ctx->pc = 0x1CE068u;
    // 0x1ce068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce06c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE06Cu;
    {
        const bool branch_taken_0x1ce06c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce06c) {
            ctx->pc = 0x1CE07Cu;
            goto label_1ce07c;
        }
    }
    ctx->pc = 0x1CE074u;
    // 0x1ce074: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x1CE074u;
    {
        const bool branch_taken_0x1ce074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce074) {
            ctx->pc = 0x1CE210u;
            goto label_1ce210;
        }
    }
    ctx->pc = 0x1CE07Cu;
label_1ce07c:
    // 0x1ce07c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce080: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x1CE080u;
    {
        const bool branch_taken_0x1ce080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce080) {
            ctx->pc = 0x1CE214u;
            goto label_1ce214;
        }
    }
    ctx->pc = 0x1CE088u;
label_1ce088:
    // 0x1ce088: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce08c: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1ce08cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1ce090: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ce090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ce094: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ce094u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ce098: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ce098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ce09c: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1CE09Cu;
    {
        const bool branch_taken_0x1ce09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce09c) {
            ctx->pc = 0x1CE140u;
            goto label_1ce140;
        }
    }
    ctx->pc = 0x1CE0A4u;
    // 0x1ce0a4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ce0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ce0a8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1ce0a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce0ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce0acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce0b0: 0x240200fb  addiu       $v0, $zero, 0xFB
    ctx->pc = 0x1ce0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x1ce0b4: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1CE0B4u;
    {
        const bool branch_taken_0x1ce0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce0b4) {
            ctx->pc = 0x1CE140u;
            goto label_1ce140;
        }
    }
    ctx->pc = 0x1CE0BCu;
    // 0x1ce0bc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ce0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ce0c0: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1ce0c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1ce0c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce0c8: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x1ce0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x1ce0cc: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CE0CCu;
    {
        const bool branch_taken_0x1ce0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce0cc) {
            ctx->pc = 0x1CE140u;
            goto label_1ce140;
        }
    }
    ctx->pc = 0x1CE0D4u;
    // 0x1ce0d4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ce0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ce0d8: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1ce0d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ce0dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce0e0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ce0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ce0e4: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CE0E4u;
    {
        const bool branch_taken_0x1ce0e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce0e4) {
            ctx->pc = 0x1CE140u;
            goto label_1ce140;
        }
    }
    ctx->pc = 0x1CE0ECu;
    // 0x1ce0ec: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce0f0: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1ce0f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ce0f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce0f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce0f8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1ce0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ce0fc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CE0FCu;
    {
        const bool branch_taken_0x1ce0fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce0fc) {
            ctx->pc = 0x1CE134u;
            goto label_1ce134;
        }
    }
    ctx->pc = 0x1CE104u;
    // 0x1ce104: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce108: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x1ce108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1ce10c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce110: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1ce110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ce114: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CE114u;
    {
        const bool branch_taken_0x1ce114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce114) {
            ctx->pc = 0x1CE134u;
            goto label_1ce134;
        }
    }
    ctx->pc = 0x1CE11Cu;
    // 0x1ce11c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce120: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1ce120u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ce124: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce128: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1ce128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ce12c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE12Cu;
    {
        const bool branch_taken_0x1ce12c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce12c) {
            ctx->pc = 0x1CE140u;
            goto label_1ce140;
        }
    }
    ctx->pc = 0x1CE134u;
label_1ce134:
    // 0x1ce134: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x1ce134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1ce138: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1CE138u;
    {
        const bool branch_taken_0x1ce138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce138) {
            ctx->pc = 0x1CE214u;
            goto label_1ce214;
        }
    }
    ctx->pc = 0x1CE140u;
label_1ce140:
    // 0x1ce140: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce144: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1CE144u;
    {
        const bool branch_taken_0x1ce144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce144) {
            ctx->pc = 0x1CE214u;
            goto label_1ce214;
        }
    }
    ctx->pc = 0x1CE14Cu;
label_1ce14c:
    // 0x1ce14c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce150: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1ce150u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1ce154: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ce154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ce158: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ce158u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ce15c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1ce15cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ce160: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1CE160u;
    {
        const bool branch_taken_0x1ce160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce160) {
            ctx->pc = 0x1CE204u;
            goto label_1ce204;
        }
    }
    ctx->pc = 0x1CE168u;
    // 0x1ce168: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ce168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ce16c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1ce16cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce170: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce174: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x1ce174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x1ce178: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1CE178u;
    {
        const bool branch_taken_0x1ce178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce178) {
            ctx->pc = 0x1CE204u;
            goto label_1ce204;
        }
    }
    ctx->pc = 0x1CE180u;
    // 0x1ce180: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ce180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ce184: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1ce184u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1ce188: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce18c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ce18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ce190: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CE190u;
    {
        const bool branch_taken_0x1ce190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce190) {
            ctx->pc = 0x1CE204u;
            goto label_1ce204;
        }
    }
    ctx->pc = 0x1CE198u;
    // 0x1ce198: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ce198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ce19c: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1ce19cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ce1a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce1a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce1a8: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CE1A8u;
    {
        const bool branch_taken_0x1ce1a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce1a8) {
            ctx->pc = 0x1CE204u;
            goto label_1ce204;
        }
    }
    ctx->pc = 0x1CE1B0u;
    // 0x1ce1b0: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce1b4: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1ce1b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ce1b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce1b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce1bc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1ce1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ce1c0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CE1C0u;
    {
        const bool branch_taken_0x1ce1c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce1c0) {
            ctx->pc = 0x1CE1F8u;
            goto label_1ce1f8;
        }
    }
    ctx->pc = 0x1CE1C8u;
    // 0x1ce1c8: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce1cc: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x1ce1ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1ce1d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce1d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce1d4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1ce1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ce1d8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CE1D8u;
    {
        const bool branch_taken_0x1ce1d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce1d8) {
            ctx->pc = 0x1CE1F8u;
            goto label_1ce1f8;
        }
    }
    ctx->pc = 0x1CE1E0u;
    // 0x1ce1e0: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce1e4: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1ce1e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ce1e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce1e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce1ec: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1ce1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ce1f0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE1F0u;
    {
        const bool branch_taken_0x1ce1f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce1f0) {
            ctx->pc = 0x1CE204u;
            goto label_1ce204;
        }
    }
    ctx->pc = 0x1CE1F8u;
label_1ce1f8:
    // 0x1ce1f8: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x1ce1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1ce1fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE1FCu;
    {
        const bool branch_taken_0x1ce1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce1fc) {
            ctx->pc = 0x1CE214u;
            goto label_1ce214;
        }
    }
    ctx->pc = 0x1CE204u;
label_1ce204:
    // 0x1ce204: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce208: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE208u;
    {
        const bool branch_taken_0x1ce208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce208) {
            ctx->pc = 0x1CE214u;
            goto label_1ce214;
        }
    }
    ctx->pc = 0x1CE210u;
label_1ce210:
    // 0x1ce210: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1ce214:
    // 0x1ce214: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ce214u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce218: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE220u;
}

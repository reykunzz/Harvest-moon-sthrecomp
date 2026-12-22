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

// Function: sub_001FF010
// Address: 0x1ff010 - 0x1ff4f0
void sub_001FF010_0x1ff010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF010_0x1ff010");
#endif

    switch (ctx->pc) {
        case 0x1ff024u: goto label_1ff024;
        case 0x1ff48cu: goto label_1ff48c;
        default: break;
    }

    ctx->pc = 0x1ff010u;

    // 0x1ff010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ff010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ff014: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ff014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ff018: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ff018u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ff01c: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x1FF01Cu;
    {
        const bool branch_taken_0x1ff01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff01c) {
            ctx->pc = 0x1FF470u;
            goto label_1ff470;
        }
    }
    ctx->pc = 0x1FF024u;
label_1ff024:
    // 0x1ff024: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x1ff024u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff028: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1ff028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1ff02c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ff02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ff030: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff030u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff034: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1ff034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ff038: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1ff038u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff03c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff040: 0x2464dd00  addiu       $a0, $v1, -0x2300
    ctx->pc = 0x1ff040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff044: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1ff044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ff048: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ff048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ff04c: 0x2463014d  addiu       $v1, $v1, 0x14D
    ctx->pc = 0x1ff04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 333));
    // 0x1ff050: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x1ff050u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff054: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff058: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff05c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff060: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff060u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff064: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff068: 0x2465ab30  addiu       $a1, $v1, -0x54D0
    ctx->pc = 0x1ff068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff06c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1ff06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1ff070: 0xa4660008  sh          $a2, 0x8($v1)
    ctx->pc = 0x1ff070u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ff074: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff078: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff07c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff080: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff084: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff088: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1ff088u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff08c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff08cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff090: 0x2464dd00  addiu       $a0, $v1, -0x2300
    ctx->pc = 0x1ff090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff094: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1ff094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ff098: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1ff098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ff09c: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x1ff09cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff0a0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff0a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff0a4: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1ff0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ff0a8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1ff0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ff0ac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff0acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff0b0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff0b4: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff0b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff0bc: 0xa466000a  sh          $a2, 0xA($v1)
    ctx->pc = 0x1ff0bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ff0c0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff0c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff0c4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff0c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff0cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff0d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff0d4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff0d8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff0dc: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x1ff0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff0e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff0e4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1ff0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1ff0e8: 0x24630b1d  addiu       $v1, $v1, 0xB1D
    ctx->pc = 0x1ff0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2845));
    // 0x1ff0ec: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ff0ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff0f0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff0f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff0f4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff0f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff0fc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff100: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff104: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff108: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff10c: 0xa465000c  sh          $a1, 0xC($v1)
    ctx->pc = 0x1ff10cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff110: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff114: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff118: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff11c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff11cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff120: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff124: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff124u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff128: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff12c: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x1ff12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff130: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff134: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x1ff134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1ff138: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ff138u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff13c: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff13cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff140: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff144: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff148: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff148u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff14c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff14cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff150: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff154: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff158: 0xa465000e  sh          $a1, 0xE($v1)
    ctx->pc = 0x1ff158u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff15c: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff15cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff160: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff164: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff168: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff16c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff170: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff170u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff174: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff178: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x1ff178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff17c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff180: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x1ff180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1ff184: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ff184u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff188: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff188u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff18c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff18cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff190: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff194: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff194u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff198: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff19c: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff1a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff1a4: 0xa4650014  sh          $a1, 0x14($v1)
    ctx->pc = 0x1ff1a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff1a8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff1a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff1ac: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff1acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff1b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff1b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff1b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff1bc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff1c0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff1c4: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x1ff1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff1c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff1cc: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x1ff1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1ff1d0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ff1d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff1d4: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff1d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff1d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff1dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff1e0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff1e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff1e8: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff1ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff1f0: 0xa4650010  sh          $a1, 0x10($v1)
    ctx->pc = 0x1ff1f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff1f4: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff1f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff1f8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff1fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff200: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff204: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff208: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff208u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff20c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff20cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff210: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x1ff210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff214: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff218: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x1ff218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ff21c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ff21cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff220: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff224: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff224u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff228: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff22c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff22cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff230: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff234: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff238: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff23c: 0xa4650012  sh          $a1, 0x12($v1)
    ctx->pc = 0x1ff23cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff240: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff244: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff248: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff24c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff24cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff250: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff254: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff254u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff258: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff25c: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x1ff25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff260: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff264: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x1ff264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1ff268: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ff268u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff26c: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff26cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff270: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff274: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff278: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff278u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff27c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff27cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff280: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff284: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff288: 0xa4650020  sh          $a1, 0x20($v1)
    ctx->pc = 0x1ff288u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff28c: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff28cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff290: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff294: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff298: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff29c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff2a0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff2a4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff2a8: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x1ff2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff2ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff2b0: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x1ff2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1ff2b4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ff2b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff2b8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff2b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff2bc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff2c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff2c4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff2c8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff2cc: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff2d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff2d4: 0xa4650016  sh          $a1, 0x16($v1)
    ctx->pc = 0x1ff2d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff2d8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff2d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff2dc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff2e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff2e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff2e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff2ec: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff2f0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff2f4: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x1ff2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff2f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff2fc: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x1ff2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x1ff300: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ff300u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff304: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff308: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff30c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff310: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff310u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff314: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff318: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff31c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff320: 0xa4650018  sh          $a1, 0x18($v1)
    ctx->pc = 0x1ff320u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff324: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff328: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff32c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff330: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff334: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff338: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff338u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff33c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff340: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x1ff340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff344: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff348: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x1ff348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1ff34c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ff34cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff350: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff354: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff358: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff35c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff35cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff360: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff364: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff368: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff36c: 0xa465001a  sh          $a1, 0x1A($v1)
    ctx->pc = 0x1ff36cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ff370: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff374: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff374u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff378: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff37c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff37cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff380: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff384: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff384u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff388: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff38c: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x1ff38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff390: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff394: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x1ff394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1ff398: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff39c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff3a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff3a4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff3a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff3ac: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff3b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff3b4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1ff3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1ff3b8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff3b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff3bc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ff3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ff3c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff3c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff3c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff3cc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff3d0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ff3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1ff3d4: 0x2463dd00  addiu       $v1, $v1, -0x2300
    ctx->pc = 0x1ff3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958336));
    // 0x1ff3d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff3dc: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x1ff3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1ff3e0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff3e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff3e4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff3e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff3ec: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff3f0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff3f4: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff3f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff3fc: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x1ff3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x1ff400: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x1ff400u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff404: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1ff404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1ff408: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ff408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ff40c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff40cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff410: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff414: 0x2465ab30  addiu       $a1, $v1, -0x54D0
    ctx->pc = 0x1ff414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff418: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1ff418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1ff41c: 0xa460001c  sh          $zero, 0x1C($v1)
    ctx->pc = 0x1ff41cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff420: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff424: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff428: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff42c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff42cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff430: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1ff430u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1ff434: 0x24c4ab30  addiu       $a0, $a2, -0x54D0
    ctx->pc = 0x1ff434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945584));
    // 0x1ff438: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1ff438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1ff43c: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x1ff43cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff440: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff444: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1ff444u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ff448: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1ff448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1ff44c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1ff44cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff450: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff454: 0x2464ab30  addiu       $a0, $v1, -0x54D0
    ctx->pc = 0x1ff454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff458: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1ff458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ff45c: 0xa4600022  sh          $zero, 0x22($v1)
    ctx->pc = 0x1ff45cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff460: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ff460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ff464: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ff464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff468: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1ff468u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1ff46c: 0x0  nop
    ctx->pc = 0x1ff46cu;
    // NOP
label_1ff470:
    // 0x1ff470: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff474: 0x28650026  slti        $a1, $v1, 0x26
    ctx->pc = 0x1ff474u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
    // 0x1ff478: 0x14a0feea  bnez        $a1, . + 4 + (-0x116 << 2)
    ctx->pc = 0x1FF478u;
    {
        const bool branch_taken_0x1ff478 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff478) {
            ctx->pc = 0x1FF024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff024;
        }
    }
    ctx->pc = 0x1FF480u;
    // 0x1ff480: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ff480u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ff484: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1FF484u;
    {
        const bool branch_taken_0x1ff484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff484) {
            ctx->pc = 0x1FF4C8u;
            goto label_1ff4c8;
        }
    }
    ctx->pc = 0x1FF48Cu;
label_1ff48c:
    // 0x1ff48c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff48cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff490: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1ff490u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff494: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff498: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x1ff498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff49c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1ff49cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff4a0: 0xa4c00028  sh          $zero, 0x28($a2)
    ctx->pc = 0x1ff4a0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff4a4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ff4a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff4a8: 0x32980  sll         $a1, $v1, 6
    ctx->pc = 0x1ff4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ff4ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff4acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff4b0: 0x2464b090  addiu       $a0, $v1, -0x4F70
    ctx->pc = 0x1ff4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x1ff4b4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1ff4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ff4b8: 0xa4600034  sh          $zero, 0x34($v1)
    ctx->pc = 0x1ff4b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff4bc: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ff4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ff4c0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ff4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff4c4: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1ff4c4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1ff4c8:
    // 0x1ff4c8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ff4c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ff4cc: 0x28830100  slti        $v1, $a0, 0x100
    ctx->pc = 0x1ff4ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1ff4d0: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1FF4D0u;
    {
        const bool branch_taken_0x1ff4d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff4d0) {
            ctx->pc = 0x1FF48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff48c;
        }
    }
    ctx->pc = 0x1FF4D8u;
    // 0x1ff4d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ff4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff4dc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ff4dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ff4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF4E8u;
    // 0x1ff4e8: 0x0  nop
    ctx->pc = 0x1ff4e8u;
    // NOP
    // 0x1ff4ec: 0x0  nop
    ctx->pc = 0x1ff4ecu;
    // NOP
    ctx->pc = 0x1ff4f0u;
}

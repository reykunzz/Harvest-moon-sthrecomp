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

// Function: sub_00120060
// Address: 0x120060 - 0x120230
void sub_00120060_0x120060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120060_0x120060");
#endif

    switch (ctx->pc) {
        case 0x1200f8u: goto label_1200f8;
        case 0x120114u: goto label_120114;
        case 0x1201bcu: goto label_1201bc;
        case 0x1201e4u: goto label_1201e4;
        case 0x12020cu: goto label_12020c;
        default: break;
    }

    ctx->pc = 0x120060u;

    // 0x120060: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x120060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x120064: 0x5460006a  bnel        $v1, $zero, . + 4 + (0x6A << 2)
    ctx->pc = 0x120064u;
    {
        const bool branch_taken_0x120064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x120064) {
            ctx->pc = 0x120068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120064u;
            // 0x120068: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x120210u;
            goto label_120210;
        }
    }
    ctx->pc = 0x12006Cu;
    // 0x12006c: 0x8f888758  lw          $t0, -0x78A8($gp)
    ctx->pc = 0x12006cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x120070: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x120070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x120074: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x120074u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x120078: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x120078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12007c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x12007cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x120080: 0x1043021  addu        $a2, $t0, $a0
    ctx->pc = 0x120080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x120084: 0x94c60000  lhu         $a2, 0x0($a2)
    ctx->pc = 0x120084u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x120088: 0x3405fffe  ori         $a1, $zero, 0xFFFE
    ctx->pc = 0x120088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x12008c: 0x10c50021  beq         $a2, $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x12008Cu;
    {
        const bool branch_taken_0x12008c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x12008c) {
            ctx->pc = 0x120114u;
            goto label_120114;
        }
    }
    ctx->pc = 0x120094u;
    // 0x120094: 0x30c9ffff  andi        $t1, $a2, 0xFFFF
    ctx->pc = 0x120094u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x120098: 0x92840  sll         $a1, $t1, 1
    ctx->pc = 0x120098u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x12009c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x12009cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x1200a0: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1200a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1200a4: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1200a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1200a8: 0x94a70004  lhu         $a3, 0x4($a1)
    ctx->pc = 0x1200a8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1200ac: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x1200acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1200b0: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1200b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1200b4: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x1200b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1200b8: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x1200b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1200bc: 0x94c60002  lhu         $a2, 0x2($a2)
    ctx->pc = 0x1200bcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1200c0: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1200c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1200c4: 0x10c5000c  beq         $a2, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1200C4u;
    {
        const bool branch_taken_0x1200c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1200c4) {
            ctx->pc = 0x1200F8u;
            goto label_1200f8;
        }
    }
    ctx->pc = 0x1200CCu;
    // 0x1200cc: 0x928c0  sll         $a1, $t1, 3
    ctx->pc = 0x1200ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1200d0: 0xa92823  subu        $a1, $a1, $t1
    ctx->pc = 0x1200d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x1200d4: 0x53180  sll         $a2, $a1, 6
    ctx->pc = 0x1200d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x1200d8: 0x8f878754  lw          $a3, -0x78AC($gp)
    ctx->pc = 0x1200d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1200dc: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1200dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1200e0: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x1200e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1200e4: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x1200e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x1200e8: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1200e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1200ec: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1200ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1200f0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1200F0u;
    {
        const bool branch_taken_0x1200f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1200F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1200F0u;
        // 0x1200f4: 0xaca600f0  sw          $a2, 0xF0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 240), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1200f0) {
            ctx->pc = 0x12012Cu;
            goto label_12012c;
        }
    }
    ctx->pc = 0x1200F8u;
label_1200f8:
    // 0x1200f8: 0x8f868754  lw          $a2, -0x78AC($gp)
    ctx->pc = 0x1200f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1200fc: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1200fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x120100: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x120100u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x120104: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x120104u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x120108: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x120108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x12010c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12010Cu;
    {
        const bool branch_taken_0x12010c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12010Cu;
        // 0x120110: 0xaca500f0  sw          $a1, 0xF0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 240), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12010c) {
            ctx->pc = 0x12012Cu;
            goto label_12012c;
        }
    }
    ctx->pc = 0x120114u;
label_120114:
    // 0x120114: 0x8f868754  lw          $a2, -0x78AC($gp)
    ctx->pc = 0x120114u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120118: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x120118u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12011c: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x12011cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x120120: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x120120u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x120124: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x120124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x120128: 0xaca500f0  sw          $a1, 0xF0($a1)
    ctx->pc = 0x120128u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 240), GPR_U32(ctx, 5));
label_12012c:
    // 0x12012c: 0x8f878758  lw          $a3, -0x78A8($gp)
    ctx->pc = 0x12012cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x120130: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x120130u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x120134: 0x872821  addu        $a1, $a0, $a3
    ctx->pc = 0x120134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x120138: 0x94a50004  lhu         $a1, 0x4($a1)
    ctx->pc = 0x120138u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x12013c: 0x50a6002a  beql        $a1, $a2, . + 4 + (0x2A << 2)
    ctx->pc = 0x12013Cu;
    {
        const bool branch_taken_0x12013c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x12013c) {
            ctx->pc = 0x120140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12013Cu;
            // 0x120140: 0x320c0  sll         $a0, $v1, 3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1201E8u;
            goto label_1201e8;
        }
    }
    ctx->pc = 0x120144u;
    // 0x120144: 0x30a8ffff  andi        $t0, $a1, 0xFFFF
    ctx->pc = 0x120144u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x120148: 0x82840  sll         $a1, $t0, 1
    ctx->pc = 0x120148u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x12014c: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x12014cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x120150: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x120150u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x120154: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x120154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x120158: 0x94a50002  lhu         $a1, 0x2($a1)
    ctx->pc = 0x120158u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x12015c: 0x54a60018  bnel        $a1, $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x12015Cu;
    {
        const bool branch_taken_0x12015c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x12015c) {
            ctx->pc = 0x120160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12015Cu;
            // 0x120160: 0x320c0  sll         $a0, $v1, 3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1201C0u;
            goto label_1201c0;
        }
    }
    ctx->pc = 0x120164u;
    // 0x120164: 0x8f878754  lw          $a3, -0x78AC($gp)
    ctx->pc = 0x120164u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120168: 0x828c0  sll         $a1, $t0, 3
    ctx->pc = 0x120168u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x12016c: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x12016cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x120170: 0x53180  sll         $a2, $a1, 6
    ctx->pc = 0x120170u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x120174: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x120174u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x120178: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x120178u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x12017c: 0xe62821  addu        $a1, $a3, $a2
    ctx->pc = 0x12017cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x120180: 0x33180  sll         $a2, $v1, 6
    ctx->pc = 0x120180u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x120184: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x120184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x120188: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x120188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x12018c: 0xac6500f4  sw          $a1, 0xF4($v1)
    ctx->pc = 0x12018cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 5));
    // 0x120190: 0x8f858758  lw          $a1, -0x78A8($gp)
    ctx->pc = 0x120190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x120194: 0x8f878754  lw          $a3, -0x78AC($gp)
    ctx->pc = 0x120194u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120198: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x120198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x12019c: 0x94850004  lhu         $a1, 0x4($a0)
    ctx->pc = 0x12019cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1201a0: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x1201a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1201a4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1201a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1201a8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1201a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1201ac: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1201acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1201b0: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x1201b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1201b4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1201B4u;
    {
        const bool branch_taken_0x1201b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1201B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1201B4u;
        // 0x1201b8: 0xac6400f8  sw          $a0, 0xF8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 248), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1201b4) {
            ctx->pc = 0x120228u;
            goto label_120228;
        }
    }
    ctx->pc = 0x1201BCu;
label_1201bc:
    // 0x1201bc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1201bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1201c0:
    // 0x1201c0: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1201c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1201c4: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1201c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1201c8: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1201c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1201cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1201ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1201d0: 0xac6300f4  sw          $v1, 0xF4($v1)
    ctx->pc = 0x1201d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 3));
    // 0x1201d4: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1201d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1201d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1201d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1201dc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1201DCu;
    {
        const bool branch_taken_0x1201dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1201E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1201DCu;
        // 0x1201e0: 0xac6300f8  sw          $v1, 0xF8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 248), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1201dc) {
            ctx->pc = 0x120228u;
            goto label_120228;
        }
    }
    ctx->pc = 0x1201E4u;
label_1201e4:
    // 0x1201e4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1201e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1201e8:
    // 0x1201e8: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1201e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1201ec: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1201ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1201f0: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1201f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1201f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1201f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1201f8: 0xac6300f4  sw          $v1, 0xF4($v1)
    ctx->pc = 0x1201f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 3));
    // 0x1201fc: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1201fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120200: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x120200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x120204: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x120204u;
    {
        const bool branch_taken_0x120204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120204u;
        // 0x120208: 0xac6300f8  sw          $v1, 0xF8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 248), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120204) {
            ctx->pc = 0x120228u;
            goto label_120228;
        }
    }
    ctx->pc = 0x12020Cu;
label_12020c:
    // 0x12020c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x12020cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_120210:
    // 0x120210: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x120210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x120214: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x120214u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x120218: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x120218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12021c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x12021cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x120220: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x120220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x120224: 0xac6300f0  sw          $v1, 0xF0($v1)
    ctx->pc = 0x120224u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 3));
label_120228:
    // 0x120228: 0x3e00008  jr          $ra
    ctx->pc = 0x120228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120230u;
}

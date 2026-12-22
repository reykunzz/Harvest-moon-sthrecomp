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

// Function: sub_0015EFB0
// Address: 0x15efb0 - 0x15f270
void sub_0015EFB0_0x15efb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EFB0_0x15efb0");
#endif

    switch (ctx->pc) {
        case 0x15efd4u: goto label_15efd4;
        case 0x15f040u: goto label_15f040;
        case 0x15f048u: goto label_15f048;
        case 0x15f228u: goto label_15f228;
        case 0x15f234u: goto label_15f234;
        default: break;
    }

    ctx->pc = 0x15efb0u;

    // 0x15efb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15efb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15efb4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x15efb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x15efb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15efb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15efbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15efbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15efc0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15efc0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15efc4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x15efc4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15efc8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15efc8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15efcc: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x15EFCCu;
    {
        const bool branch_taken_0x15efcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15efcc) {
            ctx->pc = 0x15F240u;
            goto label_15f240;
        }
    }
    ctx->pc = 0x15EFD4u;
label_15efd4:
    // 0x15efd4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15efd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15efd8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15efd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15efdc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15efdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15efe0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15efe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15efe4: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15efe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15efe8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15efe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15efec: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15efecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15eff0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15eff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15eff4: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x15eff4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x15eff8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15effc: 0x1483008e  bne         $a0, $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x15EFFCu;
    {
        const bool branch_taken_0x15effc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15effc) {
            ctx->pc = 0x15F238u;
            goto label_15f238;
        }
    }
    ctx->pc = 0x15F004u;
    // 0x15f004: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f008: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f00c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f00cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f010: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f014: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f018: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f01c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15f01cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15f020: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15f020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15f024: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x15f024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x15f028: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x15f028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15f02c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x15F02Cu;
    {
        const bool branch_taken_0x15f02c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15f02c) {
            ctx->pc = 0x15F048u;
            goto label_15f048;
        }
    }
    ctx->pc = 0x15F034u;
    // 0x15f034: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x15f034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x15f038: 0xc05837c  jal         func_160DF0
    ctx->pc = 0x15F038u;
    SET_GPR_U32(ctx, 31, 0x15F040u);
    ctx->pc = 0x160DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160DF0u, 0x15F038u, 0x15F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F040u;
label_15f040:
    // 0x15f040: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x15F040u;
    {
        const bool branch_taken_0x15f040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f040) {
            ctx->pc = 0x15F238u;
            goto label_15f238;
        }
    }
    ctx->pc = 0x15F048u;
label_15f048:
    // 0x15f048: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f04c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f050: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f050u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f054: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f058: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f05c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f060: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15f060u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15f064: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15f064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15f068: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x15f068u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x15f06c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x15f06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15f070: 0x1483006d  bne         $a0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x15F070u;
    {
        const bool branch_taken_0x15f070 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15f070) {
            ctx->pc = 0x15F228u;
            goto label_15f228;
        }
    }
    ctx->pc = 0x15F078u;
    // 0x15f078: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f07c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f080: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f080u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f084: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f088: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f08c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f090: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x15f090u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x15f094: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15f094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15f098: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15f098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15f09c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15f09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f0a0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15f0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f0a4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f0a8: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x15f0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15f0ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f0b0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15f0b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15f0b4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15f0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15f0b8: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x15f0b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x15f0bc: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x15f0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x15f0c0: 0x1483005d  bne         $a0, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x15F0C0u;
    {
        const bool branch_taken_0x15f0c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15f0c0) {
            ctx->pc = 0x15F238u;
            goto label_15f238;
        }
    }
    ctx->pc = 0x15F0C8u;
    // 0x15f0c8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f0cc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f0d0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f0d4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f0d8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f0dc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15f0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f0e0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15f0e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15f0e4: 0x3063fffb  andi        $v1, $v1, 0xFFFB
    ctx->pc = 0x15f0e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65531);
    // 0x15f0e8: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15f0e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x15f0ec: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f0f0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f0f4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f0f8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f0fc: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f100: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15f100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f104: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15f104u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15f108: 0x3063ff7f  andi        $v1, $v1, 0xFF7F
    ctx->pc = 0x15f108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65407);
    // 0x15f10c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15f10cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x15f110: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f114: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f118: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f118u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f11c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f11cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f120: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f124: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f128: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x15f128u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x15f12c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x15f12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x15f130: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x15f130u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x15f134: 0x4600040  bltz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x15F134u;
    {
        const bool branch_taken_0x15f134 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x15f134) {
            ctx->pc = 0x15F238u;
            goto label_15f238;
        }
    }
    ctx->pc = 0x15F13Cu;
    // 0x15f13c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f140: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f144: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f144u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f148: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f14c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f150: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f154: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x15f154u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x15f158: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x15f158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x15f15c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x15f15cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x15f160: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x15f160u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f164: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f168: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f16c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f16cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f170: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f174: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f178: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f17c: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x15f17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x15f180: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15f180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15f184: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x15f184u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15f188: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f18c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f190: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f190u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f194: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f198: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f19c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f1a0: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x15f1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x15f1a4: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x15f1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x15f1a8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f1ac: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f1b0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f1b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f1b8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f1bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f1c0: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x15f1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x15f1c4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x15f1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15f1c8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f1cc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f1d0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f1d4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f1d8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f1dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f1e0: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x15f1e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x15f1e4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f1e8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f1ec: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f1f0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f1f4: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f1f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f1fc: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x15f1fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x15f200: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15f200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15f204: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15f204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15f208: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15f208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15f20c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15f20cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15f210: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15f210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15f214: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15f214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15f218: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15f218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15f21c: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x15f21cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x15f220: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15F220u;
    {
        const bool branch_taken_0x15f220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f220) {
            ctx->pc = 0x15F238u;
            goto label_15f238;
        }
    }
    ctx->pc = 0x15F228u;
label_15f228:
    // 0x15f228: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x15f228u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x15f22c: 0xc057c9c  jal         func_15F270
    ctx->pc = 0x15F22Cu;
    SET_GPR_U32(ctx, 31, 0x15F234u);
    ctx->pc = 0x15F270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F270u, 0x15F22Cu, 0x15F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F234u;
label_15f234:
    // 0x15f234: 0x0  nop
    ctx->pc = 0x15f234u;
    // NOP
label_15f238:
    // 0x15f238: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15f238u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x15f23c: 0x0  nop
    ctx->pc = 0x15f23cu;
    // NOP
label_15f240:
    // 0x15f240: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x15f240u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x15f244: 0x1460ff63  bnez        $v1, . + 4 + (-0x9D << 2)
    ctx->pc = 0x15F244u;
    {
        const bool branch_taken_0x15f244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f244) {
            ctx->pc = 0x15EFD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15efd4;
        }
    }
    ctx->pc = 0x15F24Cu;
    // 0x15f24c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x15f24cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15f250: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15f250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f254: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15f254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f258: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15f258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15f25c: 0x3e00008  jr          $ra
    ctx->pc = 0x15F25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F264u;
    // 0x15f264: 0x0  nop
    ctx->pc = 0x15f264u;
    // NOP
    // 0x15f268: 0x0  nop
    ctx->pc = 0x15f268u;
    // NOP
    // 0x15f26c: 0x0  nop
    ctx->pc = 0x15f26cu;
    // NOP
    ctx->pc = 0x15f270u;
}

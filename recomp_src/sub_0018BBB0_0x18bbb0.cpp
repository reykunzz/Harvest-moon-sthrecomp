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

// Function: sub_0018BBB0
// Address: 0x18bbb0 - 0x18bd00
void sub_0018BBB0_0x18bbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BBB0_0x18bbb0");
#endif

    switch (ctx->pc) {
        case 0x18bc0cu: goto label_18bc0c;
        case 0x18bc18u: goto label_18bc18;
        case 0x18bc28u: goto label_18bc28;
        case 0x18bc38u: goto label_18bc38;
        case 0x18bc48u: goto label_18bc48;
        case 0x18bc84u: goto label_18bc84;
        case 0x18bcb8u: goto label_18bcb8;
        case 0x18bcecu: goto label_18bcec;
        default: break;
    }

    ctx->pc = 0x18bbb0u;

    // 0x18bbb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18bbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18bbb4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x18bbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x18bbb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18bbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18bbbc: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x18bbbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x18bbc0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x18bbc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18bbc4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18bbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bbc8: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x18bbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x18bbcc: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x18BBCCu;
    {
        const bool branch_taken_0x18bbcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18bbcc) {
            ctx->pc = 0x18BC48u;
            goto label_18bc48;
        }
    }
    ctx->pc = 0x18BBD4u;
    // 0x18bbd4: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x18bbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x18bbd8: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x18BBD8u;
    {
        const bool branch_taken_0x18bbd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18bbd8) {
            ctx->pc = 0x18BC38u;
            goto label_18bc38;
        }
    }
    ctx->pc = 0x18BBE0u;
    // 0x18bbe0: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x18bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x18bbe4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18BBE4u;
    {
        const bool branch_taken_0x18bbe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18bbe4) {
            ctx->pc = 0x18BC28u;
            goto label_18bc28;
        }
    }
    ctx->pc = 0x18BBECu;
    // 0x18bbec: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x18bbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x18bbf0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18BBF0u;
    {
        const bool branch_taken_0x18bbf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18bbf0) {
            ctx->pc = 0x18BC18u;
            goto label_18bc18;
        }
    }
    ctx->pc = 0x18BBF8u;
    // 0x18bbf8: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x18bbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x18bbfc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18BBFCu;
    {
        const bool branch_taken_0x18bbfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18bbfc) {
            ctx->pc = 0x18BC0Cu;
            goto label_18bc0c;
        }
    }
    ctx->pc = 0x18BC04u;
    // 0x18bc04: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x18BC04u;
    {
        const bool branch_taken_0x18bc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bc04) {
            ctx->pc = 0x18BC50u;
            goto label_18bc50;
        }
    }
    ctx->pc = 0x18BC0Cu;
label_18bc0c:
    // 0x18bc0c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18bc0cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18bc10: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x18BC10u;
    {
        const bool branch_taken_0x18bc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bc10) {
            ctx->pc = 0x18BC50u;
            goto label_18bc50;
        }
    }
    ctx->pc = 0x18BC18u;
label_18bc18:
    // 0x18bc18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bc1c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18bc1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bc20: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18BC20u;
    {
        const bool branch_taken_0x18bc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bc20) {
            ctx->pc = 0x18BC50u;
            goto label_18bc50;
        }
    }
    ctx->pc = 0x18BC28u;
label_18bc28:
    // 0x18bc28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18bc2c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18bc2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bc30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18BC30u;
    {
        const bool branch_taken_0x18bc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bc30) {
            ctx->pc = 0x18BC50u;
            goto label_18bc50;
        }
    }
    ctx->pc = 0x18BC38u;
label_18bc38:
    // 0x18bc38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18bc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18bc3c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18bc3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bc40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18BC40u;
    {
        const bool branch_taken_0x18bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bc40) {
            ctx->pc = 0x18BC50u;
            goto label_18bc50;
        }
    }
    ctx->pc = 0x18BC48u;
label_18bc48:
    // 0x18bc48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18bc4c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18bc4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18bc50:
    // 0x18bc50: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18bc50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18bc54: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x18bc54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x18bc58: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18bc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18bc5c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18bc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18bc60: 0x24423ef0  addiu       $v0, $v0, 0x3EF0
    ctx->pc = 0x18bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16112));
    // 0x18bc64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18bc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18bc68: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x18bc68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18bc6c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x18bc6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bc70: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18bc70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18bc74: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x18bc74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x18bc78: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x18bc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x18bc7c: 0xc048a18  jal         func_122860
    ctx->pc = 0x18BC7Cu;
    SET_GPR_U32(ctx, 31, 0x18BC84u);
    ctx->pc = 0x122860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122860u, 0x18BC7Cu, 0x18BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC84u;
label_18bc84:
    // 0x18bc84: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18bc84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18bc88: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x18bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x18bc8c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18bc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18bc90: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18bc90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18bc94: 0x24423ef0  addiu       $v0, $v0, 0x3EF0
    ctx->pc = 0x18bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16112));
    // 0x18bc98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18bc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18bc9c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x18bc9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x18bca0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x18bca0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bca4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18bca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18bca8: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x18bca8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x18bcac: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x18bcacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x18bcb0: 0xc048a18  jal         func_122860
    ctx->pc = 0x18BCB0u;
    SET_GPR_U32(ctx, 31, 0x18BCB8u);
    ctx->pc = 0x122860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122860u, 0x18BCB0u, 0x18BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BCB8u;
label_18bcb8:
    // 0x18bcb8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18bcb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18bcbc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x18bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x18bcc0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18bcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18bcc4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x18bcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x18bcc8: 0x24423ef0  addiu       $v0, $v0, 0x3EF0
    ctx->pc = 0x18bcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16112));
    // 0x18bccc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18bcd0: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x18bcd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x18bcd4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x18bcd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bcd8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18bcd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18bcdc: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x18bcdcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x18bce0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x18bce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x18bce4: 0xc048a18  jal         func_122860
    ctx->pc = 0x18BCE4u;
    SET_GPR_U32(ctx, 31, 0x18BCECu);
    ctx->pc = 0x122860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122860u, 0x18BCE4u, 0x18BCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BCECu;
label_18bcec:
    // 0x18bcec: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x18bcecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18bcf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18bcf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bcf4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x18bcf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18bcf8: 0x3e00008  jr          $ra
    ctx->pc = 0x18BCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BD00u;
}

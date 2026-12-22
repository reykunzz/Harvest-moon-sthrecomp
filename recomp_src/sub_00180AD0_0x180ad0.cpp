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

// Function: sub_00180AD0
// Address: 0x180ad0 - 0x180c50
void sub_00180AD0_0x180ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180AD0_0x180ad0");
#endif

    switch (ctx->pc) {
        case 0x180c34u: goto label_180c34;
        default: break;
    }

    ctx->pc = 0x180ad0u;

    // 0x180ad0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x180ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x180ad4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x180ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x180ad8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x180ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x180adc: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x180adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x180ae0: 0xa3a50030  sb          $a1, 0x30($sp)
    ctx->pc = 0x180ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 5));
    // 0x180ae4: 0xa3a60038  sb          $a2, 0x38($sp)
    ctx->pc = 0x180ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 6));
    // 0x180ae8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x180ae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180aec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180af0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x180af0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x180af4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x180af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180af8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x180af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180afc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x180afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180b00: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x180b00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x180b04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x180b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x180b08: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x180b08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x180b0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x180b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180b10: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x180b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180b14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180b18: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x180b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x180b1c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x180b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180b20: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x180b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180b24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180b28: 0xa0440003  sb          $a0, 0x3($v0)
    ctx->pc = 0x180b28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x180b2c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x180b2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180b30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180b34: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x180b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x180b38: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x180b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180b3c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x180b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180b40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180b44: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x180b44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x180b48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180b4c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x180b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x180b50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180b54: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x180b54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x180b58: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x180b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x180b5c: 0x24423ce0  addiu       $v0, $v0, 0x3CE0
    ctx->pc = 0x180b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15584));
    // 0x180b60: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x180b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180b64: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x180b64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180b68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180b6c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x180b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x180b70: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x180b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180b74: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x180b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180b78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180b7c: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x180b7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x180b80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180b84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x180b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x180b88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x180b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x180b8c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x180b8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x180b90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180b94: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x180b94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x180b98: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x180b98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180b9c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180ba0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x180ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x180ba4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x180ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180ba8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x180ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180bac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180bb0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x180bb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x180bb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180bb8: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x180bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x180bbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x180bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180bc0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x180BC0u;
    {
        const bool branch_taken_0x180bc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x180bc0) {
            ctx->pc = 0x180BD0u;
            goto label_180bd0;
        }
    }
    ctx->pc = 0x180BC8u;
    // 0x180bc8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x180bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x180bcc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x180bccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_180bd0:
    // 0x180bd0: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x180bd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180bd4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180bd8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x180bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x180bdc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x180bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180be0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x180be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180be4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x180be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180be8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x180be8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x180bec: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x180becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x180bf0: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x180bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x180bf4: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x180bf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180bf8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180bfc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x180bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x180c00: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x180c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180c04: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x180c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180c08: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x180c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180c0c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x180c0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x180c10: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x180c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x180c14: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x180c14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x180c18: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x180c18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x180c1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180c20: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x180c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x180c24: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x180c24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180c28: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x180c28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x180c2c: 0xc04e648  jal         func_139920
    ctx->pc = 0x180C2Cu;
    SET_GPR_U32(ctx, 31, 0x180C34u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x180C2Cu, 0x180C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C34u;
label_180c34:
    // 0x180c34: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x180c34u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180c38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x180c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180c3c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x180c3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x180c40: 0x3e00008  jr          $ra
    ctx->pc = 0x180C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180C48u;
    // 0x180c48: 0x0  nop
    ctx->pc = 0x180c48u;
    // NOP
    // 0x180c4c: 0x0  nop
    ctx->pc = 0x180c4cu;
    // NOP
    ctx->pc = 0x180c50u;
}

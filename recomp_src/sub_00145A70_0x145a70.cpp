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

// Function: sub_00145A70
// Address: 0x145a70 - 0x145c70
void sub_00145A70_0x145a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145A70_0x145a70");
#endif

    switch (ctx->pc) {
        case 0x145aa8u: goto label_145aa8;
        case 0x145ae4u: goto label_145ae4;
        case 0x145b0cu: goto label_145b0c;
        case 0x145b34u: goto label_145b34;
        case 0x145b90u: goto label_145b90;
        case 0x145bc8u: goto label_145bc8;
        case 0x145bf8u: goto label_145bf8;
        default: break;
    }

    ctx->pc = 0x145a70u;

    // 0x145a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x145a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x145a74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x145a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x145a78: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x145a78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x145a7c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x145a7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145a80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145a84: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145a88: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145a8c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145a90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145a94: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x145a94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145a98: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x145a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145a9c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x145a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145aa0: 0xc048dd4  jal         func_123750
    ctx->pc = 0x145AA0u;
    SET_GPR_U32(ctx, 31, 0x145AA8u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x145AA0u, 0x145AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145AA8u;
label_145aa8:
    // 0x145aa8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145aa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145aac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x145aacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145ab0: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x145ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x145ab4: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x145AB4u;
    {
        const bool branch_taken_0x145ab4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x145ab4) {
            ctx->pc = 0x145B34u;
            goto label_145b34;
        }
    }
    ctx->pc = 0x145ABCu;
    // 0x145abc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x145abcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145ac0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145ac4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145ac8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145acc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145ad0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145ad4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x145ad4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145ad8: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x145ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x145adc: 0xc048ec0  jal         func_123B00
    ctx->pc = 0x145ADCu;
    SET_GPR_U32(ctx, 31, 0x145AE4u);
    ctx->pc = 0x123B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B00u, 0x145ADCu, 0x145AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145AE4u;
label_145ae4:
    // 0x145ae4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x145ae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145ae8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145aec: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145af0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145af4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145af8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145afc: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x145afcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145b00: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x145b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x145b04: 0xc048ec0  jal         func_123B00
    ctx->pc = 0x145B04u;
    SET_GPR_U32(ctx, 31, 0x145B0Cu);
    ctx->pc = 0x123B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B00u, 0x145B04u, 0x145B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145B0Cu;
label_145b0c:
    // 0x145b0c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x145b0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145b10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145b14: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145b18: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145b1c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145b20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145b24: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x145b24u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145b28: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x145b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x145b2c: 0xc048ec0  jal         func_123B00
    ctx->pc = 0x145B2Cu;
    SET_GPR_U32(ctx, 31, 0x145B34u);
    ctx->pc = 0x123B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B00u, 0x145B2Cu, 0x145B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145B34u;
label_145b34:
    // 0x145b34: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145b34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145b38: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145b3c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x145b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145b40: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x145b44: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x145b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145b48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x145b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x145b4c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x145b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x145b50: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x145b50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x145b54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x145b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x145b58: 0x14830041  bne         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x145B58u;
    {
        const bool branch_taken_0x145b58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x145b58) {
            ctx->pc = 0x145C60u;
            goto label_145c60;
        }
    }
    ctx->pc = 0x145B60u;
    // 0x145b60: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x145b60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145b64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145b68: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145b6c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145b70: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145b74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145b78: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x145b78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145b7c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x145b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145b80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x145b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x145b84: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x145b84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145b88: 0xc048d9c  jal         func_123670
    ctx->pc = 0x145B88u;
    SET_GPR_U32(ctx, 31, 0x145B90u);
    ctx->pc = 0x123670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123670u, 0x145B88u, 0x145B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145B90u;
label_145b90:
    // 0x145b90: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x145B90u;
    {
        const bool branch_taken_0x145b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x145b90) {
            ctx->pc = 0x145C60u;
            goto label_145c60;
        }
    }
    ctx->pc = 0x145B98u;
    // 0x145b98: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x145b98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145b9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145ba0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145ba4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145ba8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145bac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145bb0: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x145bb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145bb4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x145bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145bb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x145bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x145bbc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x145bbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145bc0: 0xc048dd4  jal         func_123750
    ctx->pc = 0x145BC0u;
    SET_GPR_U32(ctx, 31, 0x145BC8u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x145BC0u, 0x145BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145BC8u;
label_145bc8:
    // 0x145bc8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x145bc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145bcc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145bd0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145bd4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145bd8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145bdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145be0: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x145be0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145be4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x145be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145be8: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x145be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x145bec: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x145becu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145bf0: 0xc048dd4  jal         func_123750
    ctx->pc = 0x145BF0u;
    SET_GPR_U32(ctx, 31, 0x145BF8u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x145BF0u, 0x145BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145BF8u;
label_145bf8:
    // 0x145bf8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145bf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145bfc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145c00: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x145C00u;
    {
        const bool branch_taken_0x145c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x145c00) {
            ctx->pc = 0x145C60u;
            goto label_145c60;
        }
    }
    ctx->pc = 0x145C08u;
    // 0x145c08: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145c08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145c0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x145c0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145c10: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x145c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x145c14: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x145C14u;
    {
        const bool branch_taken_0x145c14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x145c14) {
            ctx->pc = 0x145C60u;
            goto label_145c60;
        }
    }
    ctx->pc = 0x145C1Cu;
    // 0x145c1c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145c1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145c20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x145c20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145c24: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x145c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x145c28: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x145C28u;
    {
        const bool branch_taken_0x145c28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x145c28) {
            ctx->pc = 0x145C60u;
            goto label_145c60;
        }
    }
    ctx->pc = 0x145C30u;
    // 0x145c30: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x145c30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x145c34: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x145c34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145c38: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x145c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x145c3c: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x145C3Cu;
    {
        const bool branch_taken_0x145c3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x145c3c) {
            ctx->pc = 0x145C60u;
            goto label_145c60;
        }
    }
    ctx->pc = 0x145C44u;
    // 0x145c44: 0x93838820  lbu         $v1, -0x77E0($gp)
    ctx->pc = 0x145c44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936608)));
    // 0x145c48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145c4c: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x145C4Cu;
    {
        const bool branch_taken_0x145c4c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x145c4c) {
            ctx->pc = 0x145C60u;
            goto label_145c60;
        }
    }
    ctx->pc = 0x145C54u;
    // 0x145c54: 0x93838820  lbu         $v1, -0x77E0($gp)
    ctx->pc = 0x145c54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936608)));
    // 0x145c58: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x145c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x145c5c: 0xa3838820  sb          $v1, -0x77E0($gp)
    ctx->pc = 0x145c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936608), (uint8_t)GPR_U32(ctx, 3));
label_145c60:
    // 0x145c60: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x145c60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145c64: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x145c64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x145c68: 0x3e00008  jr          $ra
    ctx->pc = 0x145C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145C70u;
}

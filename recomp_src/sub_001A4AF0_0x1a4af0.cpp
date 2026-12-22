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

// Function: sub_001A4AF0
// Address: 0x1a4af0 - 0x1a4e90
void sub_001A4AF0_0x1a4af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4AF0_0x1a4af0");
#endif

    switch (ctx->pc) {
        case 0x1a4b78u: goto label_1a4b78;
        case 0x1a4b88u: goto label_1a4b88;
        case 0x1a4b98u: goto label_1a4b98;
        case 0x1a4bb4u: goto label_1a4bb4;
        case 0x1a4c4cu: goto label_1a4c4c;
        case 0x1a4c8cu: goto label_1a4c8c;
        case 0x1a4cd0u: goto label_1a4cd0;
        case 0x1a4d18u: goto label_1a4d18;
        case 0x1a4d30u: goto label_1a4d30;
        case 0x1a4d44u: goto label_1a4d44;
        case 0x1a4db4u: goto label_1a4db4;
        case 0x1a4decu: goto label_1a4dec;
        case 0x1a4e04u: goto label_1a4e04;
        case 0x1a4e30u: goto label_1a4e30;
        case 0x1a4e58u: goto label_1a4e58;
        default: break;
    }

    ctx->pc = 0x1a4af0u;

    // 0x1a4af0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1a4af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1a4af4: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x1a4af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x1a4af8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a4af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a4afc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a4afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a4b00: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a4b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a4b04: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a4b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a4b08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a4b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a4b0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a4b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a4b10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a4b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4b14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4b18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4b1c: 0xa3a400c0  sb          $a0, 0xC0($sp)
    ctx->pc = 0x1a4b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a4b20: 0xa7a500c8  sh          $a1, 0xC8($sp)
    ctx->pc = 0x1a4b20u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 200), (uint16_t)GPR_U32(ctx, 5));
    // 0x1a4b24: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x1a4b24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a4b28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a4b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4b2c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1a4b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a4b30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4b34: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a4b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a4b38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4b3c: 0x24420120  addiu       $v0, $v0, 0x120
    ctx->pc = 0x1a4b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x1a4b40: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a4b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4b44: 0x305effff  andi        $fp, $v0, 0xFFFF
    ctx->pc = 0x1a4b44u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4b48: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x1a4b48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a4b4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a4b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4b50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a4b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4b54: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A4B54u;
    {
        const bool branch_taken_0x1a4b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4b54) {
            ctx->pc = 0x1A4B98u;
            goto label_1a4b98;
        }
    }
    ctx->pc = 0x1A4B5Cu;
    // 0x1a4b5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4b60: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A4B60u;
    {
        const bool branch_taken_0x1a4b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4b60) {
            ctx->pc = 0x1A4B88u;
            goto label_1a4b88;
        }
    }
    ctx->pc = 0x1A4B68u;
    // 0x1a4b68: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4B68u;
    {
        const bool branch_taken_0x1a4b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4b68) {
            ctx->pc = 0x1A4B78u;
            goto label_1a4b78;
        }
    }
    ctx->pc = 0x1A4B70u;
    // 0x1a4b70: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A4B70u;
    {
        const bool branch_taken_0x1a4b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4b70) {
            ctx->pc = 0x1A4BA0u;
            goto label_1a4ba0;
        }
    }
    ctx->pc = 0x1A4B78u;
label_1a4b78:
    // 0x1a4b78: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x1a4b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
    // 0x1a4b7c: 0x34577000  ori         $s7, $v0, 0x7000
    ctx->pc = 0x1a4b7cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1a4b80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A4B80u;
    {
        const bool branch_taken_0x1a4b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4b80) {
            ctx->pc = 0x1A4BA0u;
            goto label_1a4ba0;
        }
    }
    ctx->pc = 0x1A4B88u;
label_1a4b88:
    // 0x1a4b88: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x1a4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
    // 0x1a4b8c: 0x34577b80  ori         $s7, $v0, 0x7B80
    ctx->pc = 0x1a4b8cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31616);
    // 0x1a4b90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4B90u;
    {
        const bool branch_taken_0x1a4b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4b90) {
            ctx->pc = 0x1A4BA0u;
            goto label_1a4ba0;
        }
    }
    ctx->pc = 0x1A4B98u;
label_1a4b98:
    // 0x1a4b98: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x1a4b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
    // 0x1a4b9c: 0x34578700  ori         $s7, $v0, 0x8700
    ctx->pc = 0x1a4b9cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34560);
label_1a4ba0:
    // 0x1a4ba0: 0x72e02628  paddub      $a0, $s7, $zero
    ctx->pc = 0x1a4ba0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x1a4ba4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a4ba4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4ba8: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x1a4ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1a4bac: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1A4BACu;
    SET_GPR_U32(ctx, 31, 0x1A4BB4u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1A4BACu, 0x1A4BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4BB4u;
label_1a4bb4:
    // 0x1a4bb4: 0x97a200c8  lhu         $v0, 0xC8($sp)
    ctx->pc = 0x1a4bb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1a4bb8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a4bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4bbc: 0x97828a7c  lhu         $v0, -0x7584($gp)
    ctx->pc = 0x1a4bbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a4bc0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a4bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4bc4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a4bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a4bc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4bcc: 0xa3a200bf  sb          $v0, 0xBF($sp)
    ctx->pc = 0x1a4bccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 191), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4bd0: 0x93a200bf  lbu         $v0, 0xBF($sp)
    ctx->pc = 0x1a4bd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 191)));
    // 0x1a4bd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4bd8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a4bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a4bdc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a4bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a4be0: 0x2442a340  addiu       $v0, $v0, -0x5CC0
    ctx->pc = 0x1a4be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943552));
    // 0x1a4be4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4be8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a4be8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4bec: 0xa7a200c8  sh          $v0, 0xC8($sp)
    ctx->pc = 0x1a4becu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 200), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a4bf0: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a4bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a4bf4: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1a4bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1a4bf8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1a4bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1a4bfc: 0x3c020178  lui         $v0, 0x178
    ctx->pc = 0x1a4bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)376 << 16));
    // 0x1a4c00: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x1a4c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1a4c04: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x1a4c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x1a4c08: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1a4c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a4c0c: 0x97a200c8  lhu         $v0, 0xC8($sp)
    ctx->pc = 0x1a4c0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1a4c10: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a4c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4c14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a4c14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a4c18: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a4c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a4c1c: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x1a4c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1a4c20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a4c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4c24: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x1a4c24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a4c28: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1a4c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a4c2c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1a4c2cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4c30: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1a4c30u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1a4c34: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x1a4c34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a4c38: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a4c38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4c3c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1a4c3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4c40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a4c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4c44: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1a4c44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4c48: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1a4c48u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a4c4c:
    // 0x1a4c4c: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1a4c4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1a4c50: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1a4c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1a4c54: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1a4c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1a4c58: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A4C58u;
    {
        const bool branch_taken_0x1a4c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4c58) {
            ctx->pc = 0x1A4C8Cu;
            goto label_1a4c8c;
        }
    }
    ctx->pc = 0x1A4C60u;
    // 0x1a4c60: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1a4c60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a4c64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4c68: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1a4c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1a4c6c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1a4c6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4c70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4c74: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1a4c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a4c78: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a4c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4c7c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1a4c7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4c80: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x1a4c80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1a4c84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4C84u;
    {
        const bool branch_taken_0x1a4c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4c84) {
            ctx->pc = 0x1A4CA0u;
            goto label_1a4ca0;
        }
    }
    ctx->pc = 0x1A4C8Cu;
label_1a4c8c:
    // 0x1a4c8c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1a4c8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4c90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4c94: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1a4c94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4c98: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a4c98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a4c9c: 0x0  nop
    ctx->pc = 0x1a4c9cu;
    // NOP
label_1a4ca0:
    // 0x1a4ca0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1a4ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1a4ca4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a4ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a4ca8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A4CA8u;
    {
        const bool branch_taken_0x1a4ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4ca8) {
            ctx->pc = 0x1A4CD0u;
            goto label_1a4cd0;
        }
    }
    ctx->pc = 0x1A4CB0u;
    // 0x1a4cb0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1a4cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a4cb4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1a4cb4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4cb8: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1a4cb8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1a4cbc: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x1a4cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a4cc0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a4cc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4cc4: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1a4cc4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4cc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4CC8u;
    {
        const bool branch_taken_0x1a4cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4cc8) {
            ctx->pc = 0x1A4CD8u;
            goto label_1a4cd8;
        }
    }
    ctx->pc = 0x1A4CD0u;
label_1a4cd0:
    // 0x1a4cd0: 0x121042  srl         $v0, $s2, 1
    ctx->pc = 0x1a4cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x1a4cd4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1a4cd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a4cd8:
    // 0x1a4cd8: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1a4cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1a4cdc: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x1a4cdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1a4ce0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A4CE0u;
    {
        const bool branch_taken_0x1a4ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4ce0) {
            ctx->pc = 0x1A4D48u;
            goto label_1a4d48;
        }
    }
    ctx->pc = 0x1A4CE8u;
    // 0x1a4ce8: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1a4ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1a4cec: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x1a4cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x1a4cf0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a4cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4cf4: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x1a4cf4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4cf8: 0x13b0c0  sll         $s6, $s3, 3
    ctx->pc = 0x1a4cf8u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1a4cfc: 0x3c0200a0  lui         $v0, 0xA0
    ctx->pc = 0x1a4cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)160 << 16));
    // 0x1a4d00: 0x34462000  ori         $a2, $v0, 0x2000
    ctx->pc = 0x1a4d00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1a4d04: 0x2f63821  addu        $a3, $s7, $s6
    ctx->pc = 0x1a4d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
    // 0x1a4d08: 0x72a02628  paddub      $a0, $s5, $zero
    ctx->pc = 0x1a4d08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x1a4d0c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1a4d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a4d10: 0xc055384  jal         func_154E10
    ctx->pc = 0x1A4D10u;
    SET_GPR_U32(ctx, 31, 0x1A4D18u);
    ctx->pc = 0x154E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154E10u, 0x1A4D10u, 0x1A4D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4D18u;
label_1a4d18:
    // 0x1a4d18: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x1a4d18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a4d1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4d20: 0x244200db  addiu       $v0, $v0, 0xDB
    ctx->pc = 0x1a4d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 219));
    // 0x1a4d24: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a4d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4d28: 0xc047a78  jal         func_11E9E0
    ctx->pc = 0x1A4D28u;
    SET_GPR_U32(ctx, 31, 0x1A4D30u);
    ctx->pc = 0x11E9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E9E0u, 0x1A4D28u, 0x1A4D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4D30u;
label_1a4d30:
    // 0x1a4d30: 0x33c2ffff  andi        $v0, $fp, 0xFFFF
    ctx->pc = 0x1a4d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x1a4d34: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1a4d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a4d38: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a4d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4d3c: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1A4D3Cu;
    SET_GPR_U32(ctx, 31, 0x1A4D44u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1A4D3Cu, 0x1A4D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4D44u;
label_1a4d44:
    // 0x1a4d44: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1a4d44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1a4d48:
    // 0x1a4d48: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1a4d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1a4d4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a4d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4d50: 0x1462ffbe  bne         $v1, $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1A4D50u;
    {
        const bool branch_taken_0x1a4d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a4d50) {
            ctx->pc = 0x1A4C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4c4c;
        }
    }
    ctx->pc = 0x1A4D58u;
    // 0x1a4d58: 0x240200f9  addiu       $v0, $zero, 0xF9
    ctx->pc = 0x1a4d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x1a4d5c: 0xa3a200a0  sb          $v0, 0xA0($sp)
    ctx->pc = 0x1a4d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4d60: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1a4d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1a4d64: 0xa3a200a1  sb          $v0, 0xA1($sp)
    ctx->pc = 0x1a4d64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 161), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4d68: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1a4d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a4d6c: 0xa3a200a2  sb          $v0, 0xA2($sp)
    ctx->pc = 0x1a4d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 162), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4d70: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a4d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a4d74: 0xa3a200a3  sb          $v0, 0xA3($sp)
    ctx->pc = 0x1a4d74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 163), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4d78: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a4d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a4d7c: 0xa3a200a4  sb          $v0, 0xA4($sp)
    ctx->pc = 0x1a4d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 164), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4d80: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a4d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a4d84: 0xa3a200a5  sb          $v0, 0xA5($sp)
    ctx->pc = 0x1a4d84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 165), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4d88: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a4d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a4d8c: 0xa3a200a6  sb          $v0, 0xA6($sp)
    ctx->pc = 0x1a4d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 166), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4d90: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a4d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a4d94: 0xa3a200a7  sb          $v0, 0xA7($sp)
    ctx->pc = 0x1a4d94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 167), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4d98: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x1a4d98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a4d9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4da0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a4da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a4da4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a4da4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4da8: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a4da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a4dac: 0xc0550a4  jal         func_154290
    ctx->pc = 0x1A4DACu;
    SET_GPR_U32(ctx, 31, 0x1A4DB4u);
    ctx->pc = 0x154290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154290u, 0x1A4DACu, 0x1A4DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4DB4u;
label_1a4db4:
    // 0x1a4db4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a4db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a4db8: 0x2442a390  addiu       $v0, $v0, -0x5C70
    ctx->pc = 0x1a4db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943632));
    // 0x1a4dbc: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x1a4dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x1a4dc0: 0x93a200bf  lbu         $v0, 0xBF($sp)
    ctx->pc = 0x1a4dc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 191)));
    // 0x1a4dc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4dc8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a4dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a4dcc: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1a4dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1a4dd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4dd4: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a4dd4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4dd8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a4dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4ddc: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x1a4ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1a4de0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a4de0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4de4: 0xc055168  jal         func_1545A0
    ctx->pc = 0x1A4DE4u;
    SET_GPR_U32(ctx, 31, 0x1A4DECu);
    ctx->pc = 0x1545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1545A0u, 0x1A4DE4u, 0x1A4DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4DECu;
label_1a4dec:
    // 0x1a4dec: 0xa3a200be  sb          $v0, 0xBE($sp)
    ctx->pc = 0x1a4decu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 190), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4df0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a4df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a4df4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1a4df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1a4df8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1a4df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a4dfc: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1A4DFCu;
    SET_GPR_U32(ctx, 31, 0x1A4E04u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1A4DFCu, 0x1A4E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4E04u;
label_1a4e04:
    // 0x1a4e04: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1a4e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a4e08: 0x93a200be  lbu         $v0, 0xBE($sp)
    ctx->pc = 0x1a4e08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 190)));
    // 0x1a4e0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4e10: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a4e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a4e14: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1a4e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1a4e18: 0x93a200be  lbu         $v0, 0xBE($sp)
    ctx->pc = 0x1a4e18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 190)));
    // 0x1a4e1c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a4e1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4e20: 0x246400a0  addiu       $a0, $v1, 0xA0
    ctx->pc = 0x1a4e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x1a4e24: 0x27a500a8  addiu       $a1, $sp, 0xA8
    ctx->pc = 0x1a4e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1a4e28: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A4E28u;
    SET_GPR_U32(ctx, 31, 0x1A4E30u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A4E28u, 0x1A4E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4E30u;
label_1a4e30:
    // 0x1a4e30: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x1a4e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1a4e34: 0xa3a200a7  sb          $v0, 0xA7($sp)
    ctx->pc = 0x1a4e34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 167), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4e38: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x1a4e38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a4e3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4e40: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a4e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a4e44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a4e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a4e48: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a4e48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4e4c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a4e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a4e50: 0xc0550a4  jal         func_154290
    ctx->pc = 0x1A4E50u;
    SET_GPR_U32(ctx, 31, 0x1A4E58u);
    ctx->pc = 0x154290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154290u, 0x1A4E50u, 0x1A4E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4E58u;
label_1a4e58:
    // 0x1a4e58: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x1a4e58u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a4e5c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a4e5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a4e60: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a4e60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a4e64: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a4e64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4e68: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a4e68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a4e6c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a4e6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a4e70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a4e70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4e74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a4e74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4e78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4e7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4e7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4e80: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x1a4e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a4e84: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4E8Cu;
    // 0x1a4e8c: 0x0  nop
    ctx->pc = 0x1a4e8cu;
    // NOP
    ctx->pc = 0x1a4e90u;
}

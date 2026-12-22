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

// Function: sub_001C6910
// Address: 0x1c6910 - 0x1c72b0
void sub_001C6910_0x1c6910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6910_0x1c6910");
#endif

    switch (ctx->pc) {
        case 0x1c699cu: goto label_1c699c;
        case 0x1c69c0u: goto label_1c69c0;
        case 0x1c69f4u: goto label_1c69f4;
        case 0x1c6a20u: goto label_1c6a20;
        case 0x1c6a6cu: goto label_1c6a6c;
        case 0x1c6a7cu: goto label_1c6a7c;
        case 0x1c6a98u: goto label_1c6a98;
        case 0x1c6ab0u: goto label_1c6ab0;
        case 0x1c6ad0u: goto label_1c6ad0;
        case 0x1c6aecu: goto label_1c6aec;
        case 0x1c6afcu: goto label_1c6afc;
        case 0x1c6b1cu: goto label_1c6b1c;
        case 0x1c6b40u: goto label_1c6b40;
        case 0x1c6b50u: goto label_1c6b50;
        case 0x1c6b70u: goto label_1c6b70;
        case 0x1c6b8cu: goto label_1c6b8c;
        case 0x1c6bacu: goto label_1c6bac;
        case 0x1c6bc4u: goto label_1c6bc4;
        case 0x1c6bd4u: goto label_1c6bd4;
        case 0x1c6becu: goto label_1c6bec;
        case 0x1c6c08u: goto label_1c6c08;
        case 0x1c6c20u: goto label_1c6c20;
        case 0x1c6c30u: goto label_1c6c30;
        case 0x1c6c4cu: goto label_1c6c4c;
        case 0x1c6c64u: goto label_1c6c64;
        case 0x1c6c80u: goto label_1c6c80;
        case 0x1c6c98u: goto label_1c6c98;
        case 0x1c6ca8u: goto label_1c6ca8;
        case 0x1c6cc0u: goto label_1c6cc0;
        case 0x1c6cdcu: goto label_1c6cdc;
        case 0x1c6cf4u: goto label_1c6cf4;
        case 0x1c6d04u: goto label_1c6d04;
        case 0x1c6d20u: goto label_1c6d20;
        case 0x1c6d38u: goto label_1c6d38;
        case 0x1c6d54u: goto label_1c6d54;
        case 0x1c6d6cu: goto label_1c6d6c;
        case 0x1c6d7cu: goto label_1c6d7c;
        case 0x1c6d94u: goto label_1c6d94;
        case 0x1c6db0u: goto label_1c6db0;
        case 0x1c6dc8u: goto label_1c6dc8;
        case 0x1c6dd8u: goto label_1c6dd8;
        case 0x1c6df0u: goto label_1c6df0;
        case 0x1c6e0cu: goto label_1c6e0c;
        case 0x1c6e34u: goto label_1c6e34;
        case 0x1c6e40u: goto label_1c6e40;
        case 0x1c6e50u: goto label_1c6e50;
        case 0x1c6f20u: goto label_1c6f20;
        case 0x1c6f30u: goto label_1c6f30;
        case 0x1c6f4cu: goto label_1c6f4c;
        case 0x1c6f90u: goto label_1c6f90;
        case 0x1c6fa0u: goto label_1c6fa0;
        case 0x1c6fbcu: goto label_1c6fbc;
        case 0x1c7000u: goto label_1c7000;
        case 0x1c7010u: goto label_1c7010;
        case 0x1c702cu: goto label_1c702c;
        case 0x1c705cu: goto label_1c705c;
        case 0x1c709cu: goto label_1c709c;
        case 0x1c70d4u: goto label_1c70d4;
        case 0x1c7114u: goto label_1c7114;
        case 0x1c714cu: goto label_1c714c;
        case 0x1c7188u: goto label_1c7188;
        case 0x1c71d0u: goto label_1c71d0;
        case 0x1c71e4u: goto label_1c71e4;
        case 0x1c7204u: goto label_1c7204;
        default: break;
    }

    ctx->pc = 0x1c6910u;

    // 0x1c6910: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c6910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c6914: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1c6914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1c6918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c6918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c691c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c691cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c6920: 0x93858944  lbu         $a1, -0x76BC($gp)
    ctx->pc = 0x1c6920u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1c6924: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1c6924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1c6928: 0x1460025b  bnez        $v1, . + 4 + (0x25B << 2)
    ctx->pc = 0x1C6928u;
    {
        const bool branch_taken_0x1c6928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6928) {
            ctx->pc = 0x1C7298u;
            goto label_1c7298;
        }
    }
    ctx->pc = 0x1C6930u;
    // 0x1c6930: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c6930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c6934: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x1c6934u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1c6938: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c6938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c693c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c693cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6940: 0x14640255  bne         $v1, $a0, . + 4 + (0x255 << 2)
    ctx->pc = 0x1C6940u;
    {
        const bool branch_taken_0x1c6940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c6940) {
            ctx->pc = 0x1C7298u;
            goto label_1c7298;
        }
    }
    ctx->pc = 0x1C6948u;
    // 0x1c6948: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c6948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c694c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c694cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c6950: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c6950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c6954: 0x28630012  slti        $v1, $v1, 0x12
    ctx->pc = 0x1c6954u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1c6958: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6958u;
    {
        const bool branch_taken_0x1c6958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6958) {
            ctx->pc = 0x1C6978u;
            goto label_1c6978;
        }
    }
    ctx->pc = 0x1C6960u;
    // 0x1c6960: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c6960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c6964: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c6964u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c6968: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c6968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c696c: 0x28610018  slti        $at, $v1, 0x18
    ctx->pc = 0x1c696cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1c6970: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C6970u;
    {
        const bool branch_taken_0x1c6970 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6970) {
            ctx->pc = 0x1C698Cu;
            goto label_1c698c;
        }
    }
    ctx->pc = 0x1C6978u;
label_1c6978:
    // 0x1c6978: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c6978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c697c: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x1c697cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c6980: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1c6980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c6984: 0x14600244  bnez        $v1, . + 4 + (0x244 << 2)
    ctx->pc = 0x1C6984u;
    {
        const bool branch_taken_0x1c6984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6984) {
            ctx->pc = 0x1C7298u;
            goto label_1c7298;
        }
    }
    ctx->pc = 0x1C698Cu;
label_1c698c:
    // 0x1c698c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c698cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c6990: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c6990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c6994: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6994u;
    SET_GPR_U32(ctx, 31, 0x1C699Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6994u, 0x1C699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C699Cu;
label_1c699c:
    // 0x1c699c: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c699cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c69a0: 0x1020023d  beqz        $at, . + 4 + (0x23D << 2)
    ctx->pc = 0x1C69A0u;
    {
        const bool branch_taken_0x1c69a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c69a0) {
            ctx->pc = 0x1C7298u;
            goto label_1c7298;
        }
    }
    ctx->pc = 0x1C69A8u;
    // 0x1c69a8: 0x27a5005f  addiu       $a1, $sp, 0x5F
    ctx->pc = 0x1c69a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x1c69ac: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1c69acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1c69b0: 0x27a5005a  addiu       $a1, $sp, 0x5A
    ctx->pc = 0x1c69b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 90));
    // 0x1c69b4: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x1c69b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1c69b8: 0xc071cac  jal         func_1C72B0
    ctx->pc = 0x1C69B8u;
    SET_GPR_U32(ctx, 31, 0x1C69C0u);
    ctx->pc = 0x1C72B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C72B0u, 0x1C69B8u, 0x1C69C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C69C0u;
label_1c69c0:
    // 0x1c69c0: 0x93a5005f  lbu         $a1, 0x5F($sp)
    ctx->pc = 0x1c69c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c69c4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1c69c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1c69c8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c69c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c69cc: 0x10830232  beq         $a0, $v1, . + 4 + (0x232 << 2)
    ctx->pc = 0x1C69CCu;
    {
        const bool branch_taken_0x1c69cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c69cc) {
            ctx->pc = 0x1C7298u;
            goto label_1c7298;
        }
    }
    ctx->pc = 0x1C69D4u;
    // 0x1c69d4: 0x93a4005f  lbu         $a0, 0x5F($sp)
    ctx->pc = 0x1c69d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c69d8: 0x97a5005a  lhu         $a1, 0x5A($sp)
    ctx->pc = 0x1c69d8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x1c69dc: 0x97a6005c  lhu         $a2, 0x5C($sp)
    ctx->pc = 0x1c69dcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1c69e0: 0x240700c8  addiu       $a3, $zero, 0xC8
    ctx->pc = 0x1c69e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x1c69e4: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x1c69e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
    // 0x1c69e8: 0x3448c000  ori         $t0, $v0, 0xC000
    ctx->pc = 0x1c69e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1c69ec: 0xc071650  jal         func_1C5940
    ctx->pc = 0x1C69ECu;
    SET_GPR_U32(ctx, 31, 0x1C69F4u);
    ctx->pc = 0x1C5940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5940u, 0x1C69ECu, 0x1C69F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C69F4u;
label_1c69f4:
    // 0x1c69f4: 0x93a5005f  lbu         $a1, 0x5F($sp)
    ctx->pc = 0x1c69f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c69f8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1c69f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1c69fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c69fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c6a00: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c6a04: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x1c6a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c6a08: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1c6a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1c6a0c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1c6a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1c6a10: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c6a10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c6a14: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x1c6a14u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1c6a18: 0xc048e4c  jal         func_123930
    ctx->pc = 0x1C6A18u;
    SET_GPR_U32(ctx, 31, 0x1C6A20u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x1C6A18u, 0x1C6A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6A20u;
label_1c6a20:
    // 0x1c6a20: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1c6a20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c6a24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c6a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6a28: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c6a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c6a2c: 0x106200e6  beq         $v1, $v0, . + 4 + (0xE6 << 2)
    ctx->pc = 0x1C6A2Cu;
    {
        const bool branch_taken_0x1c6a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c6a2c) {
            ctx->pc = 0x1C6DC8u;
            goto label_1c6dc8;
        }
    }
    ctx->pc = 0x1C6A34u;
    // 0x1c6a34: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1c6a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c6a38: 0x106200ae  beq         $v1, $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x1C6A38u;
    {
        const bool branch_taken_0x1c6a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c6a38) {
            ctx->pc = 0x1C6CF4u;
            goto label_1c6cf4;
        }
    }
    ctx->pc = 0x1C6A40u;
    // 0x1c6a40: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1c6a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c6a44: 0x10620076  beq         $v1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x1C6A44u;
    {
        const bool branch_taken_0x1c6a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c6a44) {
            ctx->pc = 0x1C6C20u;
            goto label_1c6c20;
        }
    }
    ctx->pc = 0x1C6A4Cu;
    // 0x1c6a4c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1c6a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c6a50: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1C6A50u;
    {
        const bool branch_taken_0x1c6a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c6a50) {
            ctx->pc = 0x1C6B40u;
            goto label_1c6b40;
        }
    }
    ctx->pc = 0x1C6A58u;
    // 0x1c6a58: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c6a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c6a5c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6A5Cu;
    {
        const bool branch_taken_0x1c6a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1c6a5c) {
            ctx->pc = 0x1C6A6Cu;
            goto label_1c6a6c;
        }
    }
    ctx->pc = 0x1C6A64u;
    // 0x1c6a64: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x1C6A64u;
    {
        const bool branch_taken_0x1c6a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6a64) {
            ctx->pc = 0x1C6E1Cu;
            goto label_1c6e1c;
        }
    }
    ctx->pc = 0x1C6A6Cu;
label_1c6a6c:
    // 0x1c6a6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6a6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c6a70: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c6a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c6a74: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6A74u;
    SET_GPR_U32(ctx, 31, 0x1C6A7Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6A74u, 0x1C6A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6A7Cu;
label_1c6a7c:
    // 0x1c6a7c: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c6a7cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c6a80: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C6A80u;
    {
        const bool branch_taken_0x1c6a80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6a80) {
            ctx->pc = 0x1C6AECu;
            goto label_1c6aec;
        }
    }
    ctx->pc = 0x1C6A88u;
    // 0x1c6a88: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1c6a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c6a8c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1c6a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c6a90: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6A90u;
    SET_GPR_U32(ctx, 31, 0x1C6A98u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6A90u, 0x1C6A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6A98u;
label_1c6a98:
    // 0x1c6a98: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1c6a98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6a9c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x1c6a9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1c6aa0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1c6aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c6aa4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1c6aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1c6aa8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6AA8u;
    SET_GPR_U32(ctx, 31, 0x1C6AB0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6AA8u, 0x1C6AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6AB0u;
label_1c6ab0:
    // 0x1c6ab0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c6ab0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c6ab4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c6ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c6ab8: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1c6ab8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c6abc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c6abcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c6ac0: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1c6ac0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c6ac4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1c6ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6ac8: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C6AC8u;
    SET_GPR_U32(ctx, 31, 0x1C6AD0u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C6AC8u, 0x1C6AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6AD0u;
label_1c6ad0:
    // 0x1c6ad0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c6ad0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c6ad4: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1c6ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1c6ad8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c6ad8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6adc: 0x0  nop
    ctx->pc = 0x1c6adcu;
    // NOP
    // 0x1c6ae0: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1c6ae0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1c6ae4: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x1C6AE4u;
    {
        const bool branch_taken_0x1c6ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6ae4) {
            ctx->pc = 0x1C6E1Cu;
            goto label_1c6e1c;
        }
    }
    ctx->pc = 0x1C6AECu;
label_1c6aec:
    // 0x1c6aec: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x1c6aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1c6af0: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1c6af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1c6af4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6AF4u;
    SET_GPR_U32(ctx, 31, 0x1C6AFCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6AF4u, 0x1C6AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6AFCu;
label_1c6afc:
    // 0x1c6afc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c6afcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c6b00: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c6b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c6b04: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c6b04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c6b08: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x1c6b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1c6b0c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1c6b0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1c6b10: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c6b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c6b14: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6B14u;
    SET_GPR_U32(ctx, 31, 0x1C6B1Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6B14u, 0x1C6B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6B1Cu;
label_1c6b1c:
    // 0x1c6b1c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c6b1cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c6b20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c6b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c6b24: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1c6b24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c6b28: 0x3c0343bb  lui         $v1, 0x43BB
    ctx->pc = 0x1c6b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17339 << 16));
    // 0x1c6b2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c6b2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6b30: 0x0  nop
    ctx->pc = 0x1c6b30u;
    // NOP
    // 0x1c6b34: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1c6b34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1c6b38: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x1C6B38u;
    {
        const bool branch_taken_0x1c6b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6b38) {
            ctx->pc = 0x1C6E1Cu;
            goto label_1c6e1c;
        }
    }
    ctx->pc = 0x1C6B40u;
label_1c6b40:
    // 0x1c6b40: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6b40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c6b44: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c6b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c6b48: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6B48u;
    SET_GPR_U32(ctx, 31, 0x1C6B50u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6B48u, 0x1C6B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6B50u;
label_1c6b50:
    // 0x1c6b50: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c6b50u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c6b54: 0x2c610032  sltiu       $at, $v1, 0x32
    ctx->pc = 0x1c6b54u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c6b58: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C6B58u;
    {
        const bool branch_taken_0x1c6b58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6b58) {
            ctx->pc = 0x1C6BC4u;
            goto label_1c6bc4;
        }
    }
    ctx->pc = 0x1C6B60u;
    // 0x1c6b60: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1c6b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c6b64: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1c6b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1c6b68: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6B68u;
    SET_GPR_U32(ctx, 31, 0x1C6B70u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6B68u, 0x1C6B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6B70u;
label_1c6b70:
    // 0x1c6b70: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c6b70u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c6b74: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c6b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c6b78: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c6b78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c6b7c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c6b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c6b80: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1c6b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1c6b84: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6B84u;
    SET_GPR_U32(ctx, 31, 0x1C6B8Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6B84u, 0x1C6B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6B8Cu;
label_1c6b8c:
    // 0x1c6b8c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1c6b8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c6b90: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1c6b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c6b94: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1c6b94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c6b98: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c6b98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c6b9c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1c6b9cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c6ba0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1c6ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6ba4: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C6BA4u;
    SET_GPR_U32(ctx, 31, 0x1C6BACu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C6BA4u, 0x1C6BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6BACu;
label_1c6bac:
    // 0x1c6bac: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c6bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c6bb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6bb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6bb4: 0x0  nop
    ctx->pc = 0x1c6bb4u;
    // NOP
    // 0x1c6bb8: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1c6bb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1c6bbc: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x1C6BBCu;
    {
        const bool branch_taken_0x1c6bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6bbc) {
            ctx->pc = 0x1C6E1Cu;
            goto label_1c6e1c;
        }
    }
    ctx->pc = 0x1C6BC4u;
label_1c6bc4:
    // 0x1c6bc4: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1c6bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1c6bc8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c6bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c6bcc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6BCCu;
    SET_GPR_U32(ctx, 31, 0x1C6BD4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6BCCu, 0x1C6BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6BD4u;
label_1c6bd4:
    // 0x1c6bd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6bd8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c6bd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6bdc: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1c6bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1c6be0: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1c6be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1c6be4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6BE4u;
    SET_GPR_U32(ctx, 31, 0x1C6BECu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6BE4u, 0x1C6BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6BECu;
label_1c6bec:
    // 0x1c6bec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6bf0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c6bf0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6bf4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c6bf4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c6bf8: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1c6bf8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c6bfc: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1c6bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6c00: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C6C00u;
    SET_GPR_U32(ctx, 31, 0x1C6C08u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C6C00u, 0x1C6C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6C08u;
label_1c6c08:
    // 0x1c6c08: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1c6c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1c6c0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6c0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6c10: 0x0  nop
    ctx->pc = 0x1c6c10u;
    // NOP
    // 0x1c6c14: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1c6c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1c6c18: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x1C6C18u;
    {
        const bool branch_taken_0x1c6c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6c18) {
            ctx->pc = 0x1C6E1Cu;
            goto label_1c6e1c;
        }
    }
    ctx->pc = 0x1C6C20u;
label_1c6c20:
    // 0x1c6c20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6c20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c6c24: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c6c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c6c28: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6C28u;
    SET_GPR_U32(ctx, 31, 0x1C6C30u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6C28u, 0x1C6C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6C30u;
label_1c6c30:
    // 0x1c6c30: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c6c30u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c6c34: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C6C34u;
    {
        const bool branch_taken_0x1c6c34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6c34) {
            ctx->pc = 0x1C6C98u;
            goto label_1c6c98;
        }
    }
    ctx->pc = 0x1C6C3Cu;
    // 0x1c6c3c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1c6c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1c6c40: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1c6c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1c6c44: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6C44u;
    SET_GPR_U32(ctx, 31, 0x1C6C4Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6C44u, 0x1C6C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6C4Cu;
label_1c6c4c:
    // 0x1c6c4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6c50: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c6c50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6c54: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c6c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c6c58: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x1c6c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1c6c5c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6C5Cu;
    SET_GPR_U32(ctx, 31, 0x1C6C64u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6C5Cu, 0x1C6C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6C64u;
label_1c6c64:
    // 0x1c6c64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6c68: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c6c68u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6c6c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c6c6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c6c70: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1c6c70u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c6c74: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1c6c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6c78: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C6C78u;
    SET_GPR_U32(ctx, 31, 0x1C6C80u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C6C78u, 0x1C6C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6C80u;
label_1c6c80:
    // 0x1c6c80: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c6c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c6c84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6c84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6c88: 0x0  nop
    ctx->pc = 0x1c6c88u;
    // NOP
    // 0x1c6c8c: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1c6c8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1c6c90: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1C6C90u;
    {
        const bool branch_taken_0x1c6c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6c90) {
            ctx->pc = 0x1C6E1Cu;
            goto label_1c6e1c;
        }
    }
    ctx->pc = 0x1C6C98u;
label_1c6c98:
    // 0x1c6c98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c6c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6c9c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1c6c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c6ca0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6CA0u;
    SET_GPR_U32(ctx, 31, 0x1C6CA8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6CA0u, 0x1C6CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6CA8u;
label_1c6ca8:
    // 0x1c6ca8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6cac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c6cacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6cb0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c6cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c6cb4: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1c6cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1c6cb8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6CB8u;
    SET_GPR_U32(ctx, 31, 0x1C6CC0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6CB8u, 0x1C6CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6CC0u;
label_1c6cc0:
    // 0x1c6cc0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6cc4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c6cc4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6cc8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c6cc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c6ccc: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1c6cccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c6cd0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1c6cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6cd4: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C6CD4u;
    SET_GPR_U32(ctx, 31, 0x1C6CDCu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C6CD4u, 0x1C6CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6CDCu;
label_1c6cdc:
    // 0x1c6cdc: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1c6cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1c6ce0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6ce0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6ce4: 0x0  nop
    ctx->pc = 0x1c6ce4u;
    // NOP
    // 0x1c6ce8: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1c6ce8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1c6cec: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1C6CECu;
    {
        const bool branch_taken_0x1c6cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6cec) {
            ctx->pc = 0x1C6E1Cu;
            goto label_1c6e1c;
        }
    }
    ctx->pc = 0x1C6CF4u;
label_1c6cf4:
    // 0x1c6cf4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6cf4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c6cf8: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c6cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c6cfc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6CFCu;
    SET_GPR_U32(ctx, 31, 0x1C6D04u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6CFCu, 0x1C6D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D04u;
label_1c6d04:
    // 0x1c6d04: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c6d04u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c6d08: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C6D08u;
    {
        const bool branch_taken_0x1c6d08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6d08) {
            ctx->pc = 0x1C6D6Cu;
            goto label_1c6d6c;
        }
    }
    ctx->pc = 0x1C6D10u;
    // 0x1c6d10: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1c6d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c6d14: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1c6d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c6d18: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6D18u;
    SET_GPR_U32(ctx, 31, 0x1C6D20u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6D18u, 0x1C6D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D20u;
label_1c6d20:
    // 0x1c6d20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6d24: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c6d24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6d28: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1c6d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c6d2c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1c6d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1c6d30: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6D30u;
    SET_GPR_U32(ctx, 31, 0x1C6D38u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6D30u, 0x1C6D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D38u;
label_1c6d38:
    // 0x1c6d38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6d3c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c6d3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6d40: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c6d40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c6d44: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1c6d44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c6d48: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1c6d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6d4c: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C6D4Cu;
    SET_GPR_U32(ctx, 31, 0x1C6D54u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C6D4Cu, 0x1C6D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D54u;
label_1c6d54:
    // 0x1c6d54: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c6d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c6d58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6d58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6d5c: 0x0  nop
    ctx->pc = 0x1c6d5cu;
    // NOP
    // 0x1c6d60: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1c6d60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1c6d64: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1C6D64u;
    {
        const bool branch_taken_0x1c6d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6d64) {
            ctx->pc = 0x1C6E1Cu;
            goto label_1c6e1c;
        }
    }
    ctx->pc = 0x1C6D6Cu;
label_1c6d6c:
    // 0x1c6d6c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1c6d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c6d70: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1c6d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1c6d74: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6D74u;
    SET_GPR_U32(ctx, 31, 0x1C6D7Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6D74u, 0x1C6D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D7Cu;
label_1c6d7c:
    // 0x1c6d7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6d80: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c6d80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6d84: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1c6d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c6d88: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x1c6d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1c6d8c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6D8Cu;
    SET_GPR_U32(ctx, 31, 0x1C6D94u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6D8Cu, 0x1C6D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D94u;
label_1c6d94:
    // 0x1c6d94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6d98: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c6d98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6d9c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c6d9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c6da0: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1c6da0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c6da4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1c6da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6da8: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C6DA8u;
    SET_GPR_U32(ctx, 31, 0x1C6DB0u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C6DA8u, 0x1C6DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6DB0u;
label_1c6db0:
    // 0x1c6db0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c6db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c6db4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6db4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6db8: 0x0  nop
    ctx->pc = 0x1c6db8u;
    // NOP
    // 0x1c6dbc: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1c6dbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1c6dc0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1C6DC0u;
    {
        const bool branch_taken_0x1c6dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6dc0) {
            ctx->pc = 0x1C6E1Cu;
            goto label_1c6e1c;
        }
    }
    ctx->pc = 0x1C6DC8u;
label_1c6dc8:
    // 0x1c6dc8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1c6dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c6dcc: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x1c6dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1c6dd0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6DD0u;
    SET_GPR_U32(ctx, 31, 0x1C6DD8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6DD0u, 0x1C6DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6DD8u;
label_1c6dd8:
    // 0x1c6dd8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6ddc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c6ddcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6de0: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1c6de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1c6de4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1c6de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1c6de8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6DE8u;
    SET_GPR_U32(ctx, 31, 0x1C6DF0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6DE8u, 0x1C6DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6DF0u;
label_1c6df0:
    // 0x1c6df0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6df4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c6df4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6df8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1c6df8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c6dfc: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1c6dfcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c6e00: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1c6e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6e04: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C6E04u;
    SET_GPR_U32(ctx, 31, 0x1C6E0Cu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C6E04u, 0x1C6E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E0Cu;
label_1c6e0c:
    // 0x1c6e0c: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c6e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c6e10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6e10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6e14: 0x0  nop
    ctx->pc = 0x1c6e14u;
    // NOP
    // 0x1c6e18: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1c6e18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_1c6e1c:
    // 0x1c6e1c: 0x93a4005f  lbu         $a0, 0x5F($sp)
    ctx->pc = 0x1c6e1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c6e20: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x1c6e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c6e24: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x1c6e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1c6e28: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x1c6e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c6e2c: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1C6E2Cu;
    SET_GPR_U32(ctx, 31, 0x1C6E34u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1C6E2Cu, 0x1C6E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E34u;
label_1c6e34:
    // 0x1c6e34: 0x93a4005f  lbu         $a0, 0x5F($sp)
    ctx->pc = 0x1c6e34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c6e38: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x1C6E38u;
    SET_GPR_U32(ctx, 31, 0x1C6E40u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x1C6E38u, 0x1C6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E40u;
label_1c6e40:
    // 0x1c6e40: 0x93a4005f  lbu         $a0, 0x5F($sp)
    ctx->pc = 0x1c6e40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c6e44: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c6e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6e48: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C6E48u;
    SET_GPR_U32(ctx, 31, 0x1C6E50u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C6E48u, 0x1C6E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E50u;
label_1c6e50:
    // 0x1c6e50: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1c6e50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c6e54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6e58: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c6e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c6e5c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c6e60: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c6e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c6e64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6e68: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1c6e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6e6c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1c6e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1c6e70: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1c6e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c6e74: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1c6e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c6e78: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1c6e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c6e7c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1c6e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6e80: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1c6e80u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c6e84: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1c6e84u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1c6e88: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1c6e88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1c6e8c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1c6e8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1c6e90: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1c6e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1c6e94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6e94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6e98: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1c6e98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c6e9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6ea0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c6ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c6ea4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c6ea8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c6ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c6eac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6eb0: 0xe4400090  swc1        $f0, 0x90($v0)
    ctx->pc = 0x1c6eb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 144), bits); }
    // 0x1c6eb4: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1c6eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1c6eb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6eb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6ebc: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1c6ebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c6ec0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6ec4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c6ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c6ec8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c6ecc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c6eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c6ed0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6ed4: 0xe4400094  swc1        $f0, 0x94($v0)
    ctx->pc = 0x1c6ed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 148), bits); }
    // 0x1c6ed8: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1c6ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1c6edc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6edcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6ee0: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1c6ee0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c6ee4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6ee8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c6ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c6eec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c6ef0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c6ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c6ef4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6ef8: 0xe4400098  swc1        $f0, 0x98($v0)
    ctx->pc = 0x1c6ef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 152), bits); }
    // 0x1c6efc: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1c6efcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c6f00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6f04: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c6f04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c6f08: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c6f0c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c6f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c6f10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6f14: 0xc44c0090  lwc1        $f12, 0x90($v0)
    ctx->pc = 0x1c6f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c6f18: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C6F18u;
    SET_GPR_U32(ctx, 31, 0x1C6F20u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C6F18u, 0x1C6F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6F20u;
label_1c6f20:
    // 0x1c6f20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6f20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c6f24: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c6f24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c6f28: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6F28u;
    SET_GPR_U32(ctx, 31, 0x1C6F30u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6F28u, 0x1C6F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6F30u;
label_1c6f30:
    // 0x1c6f30: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C6F30u;
    {
        const bool branch_taken_0x1c6f30 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c6f30) {
            ctx->pc = 0x1C6F4Cu;
            goto label_1c6f4c;
        }
    }
    ctx->pc = 0x1C6F38u;
    // 0x1c6f38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6f38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6f3c: 0x0  nop
    ctx->pc = 0x1c6f3cu;
    // NOP
    // 0x1c6f40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c6f40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c6f44: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6F44u;
    {
        const bool branch_taken_0x1c6f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6f44) {
            ctx->pc = 0x1C6F68u;
            goto label_1c6f68;
        }
    }
    ctx->pc = 0x1C6F4Cu;
label_1c6f4c:
    // 0x1c6f4c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c6f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c6f50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c6f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c6f54: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c6f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c6f58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c6f58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6f5c: 0x0  nop
    ctx->pc = 0x1c6f5cu;
    // NOP
    // 0x1c6f60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c6f60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c6f64: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c6f64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c6f68:
    // 0x1c6f68: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1c6f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1c6f6c: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1c6f6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c6f70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6f74: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c6f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c6f78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c6f7c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c6f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c6f80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6f84: 0xc44c0094  lwc1        $f12, 0x94($v0)
    ctx->pc = 0x1c6f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c6f88: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C6F88u;
    SET_GPR_U32(ctx, 31, 0x1C6F90u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C6F88u, 0x1C6F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6F90u;
label_1c6f90:
    // 0x1c6f90: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6f90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c6f94: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c6f94u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c6f98: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C6F98u;
    SET_GPR_U32(ctx, 31, 0x1C6FA0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6F98u, 0x1C6FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6FA0u;
label_1c6fa0:
    // 0x1c6fa0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C6FA0u;
    {
        const bool branch_taken_0x1c6fa0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c6fa0) {
            ctx->pc = 0x1C6FBCu;
            goto label_1c6fbc;
        }
    }
    ctx->pc = 0x1C6FA8u;
    // 0x1c6fa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6fa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6fac: 0x0  nop
    ctx->pc = 0x1c6facu;
    // NOP
    // 0x1c6fb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c6fb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c6fb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6FB4u;
    {
        const bool branch_taken_0x1c6fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6fb4) {
            ctx->pc = 0x1C6FD8u;
            goto label_1c6fd8;
        }
    }
    ctx->pc = 0x1C6FBCu;
label_1c6fbc:
    // 0x1c6fbc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c6fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c6fc0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c6fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c6fc4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c6fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c6fc8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c6fc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6fcc: 0x0  nop
    ctx->pc = 0x1c6fccu;
    // NOP
    // 0x1c6fd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c6fd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c6fd4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c6fd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c6fd8:
    // 0x1c6fd8: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1c6fd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1c6fdc: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1c6fdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c6fe0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c6fe4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c6fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c6fe8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c6fec: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c6fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c6ff0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6ff4: 0xc44c0098  lwc1        $f12, 0x98($v0)
    ctx->pc = 0x1c6ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c6ff8: 0xc047406  jal         func_11D018
    ctx->pc = 0x1C6FF8u;
    SET_GPR_U32(ctx, 31, 0x1C7000u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C6FF8u, 0x1C7000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7000u;
label_1c7000:
    // 0x1c7000: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c7000u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c7004: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c7004u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c7008: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C7008u;
    SET_GPR_U32(ctx, 31, 0x1C7010u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C7008u, 0x1C7010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7010u;
label_1c7010:
    // 0x1c7010: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7010u;
    {
        const bool branch_taken_0x1c7010 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c7010) {
            ctx->pc = 0x1C702Cu;
            goto label_1c702c;
        }
    }
    ctx->pc = 0x1C7018u;
    // 0x1c7018: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c7018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c701c: 0x0  nop
    ctx->pc = 0x1c701cu;
    // NOP
    // 0x1c7020: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7020u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7024: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C7024u;
    {
        const bool branch_taken_0x1c7024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7024) {
            ctx->pc = 0x1C7048u;
            goto label_1c7048;
        }
    }
    ctx->pc = 0x1C702Cu;
label_1c702c:
    // 0x1c702c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c702cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c7030: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c7030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c7034: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c7034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c7038: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c7038u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c703c: 0x0  nop
    ctx->pc = 0x1c703cu;
    // NOP
    // 0x1c7040: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7040u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7044: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c7044u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c7048:
    // 0x1c7048: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1c7048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1c704c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c704cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c7050: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c7050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c7054: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C7054u;
    SET_GPR_U32(ctx, 31, 0x1C705Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C7054u, 0x1C705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C705Cu;
label_1c705c:
    // 0x1c705c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c705cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c7060: 0x2c610032  sltiu       $at, $v1, 0x32
    ctx->pc = 0x1c7060u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c7064: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1C7064u;
    {
        const bool branch_taken_0x1c7064 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7064) {
            ctx->pc = 0x1C709Cu;
            goto label_1c709c;
        }
    }
    ctx->pc = 0x1C706Cu;
    // 0x1c706c: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x1c706cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c7070: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7074: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c7074u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c7078: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c7078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c707c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c707cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c7080: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7084: 0xc4610080  lwc1        $f1, 0x80($v1)
    ctx->pc = 0x1c7084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7088: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1c7088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c708c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c708cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c7090: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1c7090u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1c7094: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1C7094u;
    {
        const bool branch_taken_0x1c7094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7094) {
            ctx->pc = 0x1C70C4u;
            goto label_1c70c4;
        }
    }
    ctx->pc = 0x1C709Cu;
label_1c709c:
    // 0x1c709c: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x1c709cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c70a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c70a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c70a4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c70a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c70a8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c70a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c70ac: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x1c70acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c70b0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x1c70b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1c70b4: 0xc4410080  lwc1        $f1, 0x80($v0)
    ctx->pc = 0x1c70b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c70b8: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1c70b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c70bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c70bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c70c0: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1c70c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_1c70c4:
    // 0x1c70c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c70c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c70c8: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c70c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c70cc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C70CCu;
    SET_GPR_U32(ctx, 31, 0x1C70D4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C70CCu, 0x1C70D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C70D4u;
label_1c70d4:
    // 0x1c70d4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c70d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c70d8: 0x2ca10032  sltiu       $at, $a1, 0x32
    ctx->pc = 0x1c70d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c70dc: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1C70DCu;
    {
        const bool branch_taken_0x1c70dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c70dc) {
            ctx->pc = 0x1C7114u;
            goto label_1c7114;
        }
    }
    ctx->pc = 0x1C70E4u;
    // 0x1c70e4: 0x93a6005f  lbu         $a2, 0x5F($sp)
    ctx->pc = 0x1c70e4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c70e8: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x1c70e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1c70ec: 0x22a00  sll         $a1, $v0, 8
    ctx->pc = 0x1c70ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c70f0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1c70f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1c70f4: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1c70f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1c70f8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1c70f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1c70fc: 0xc4810084  lwc1        $f1, 0x84($a0)
    ctx->pc = 0x1c70fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7100: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x1c7100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7104: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c7104u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c7108: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1c7108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1c710c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1C710Cu;
    {
        const bool branch_taken_0x1c710c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c710c) {
            ctx->pc = 0x1C713Cu;
            goto label_1c713c;
        }
    }
    ctx->pc = 0x1C7114u;
label_1c7114:
    // 0x1c7114: 0x93a5005f  lbu         $a1, 0x5F($sp)
    ctx->pc = 0x1c7114u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c7118: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1c7118u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1c711c: 0x63a00  sll         $a3, $a2, 8
    ctx->pc = 0x1c711cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1c7120: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x1c7120u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x1c7124: 0x25024050  addiu       $v0, $t0, 0x4050
    ctx->pc = 0x1c7124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 16464));
    // 0x1c7128: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1c7128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1c712c: 0xc4410084  lwc1        $f1, 0x84($v0)
    ctx->pc = 0x1c712cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7130: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x1c7130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7134: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c7134u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c7138: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1c7138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_1c713c:
    // 0x1c713c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c713cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c7140: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c7140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c7144: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C7144u;
    SET_GPR_U32(ctx, 31, 0x1C714Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C7144u, 0x1C714Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C714Cu;
label_1c714c:
    // 0x1c714c: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c714cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c7150: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1C7150u;
    {
        const bool branch_taken_0x1c7150 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7150) {
            ctx->pc = 0x1C7188u;
            goto label_1c7188;
        }
    }
    ctx->pc = 0x1C7158u;
    // 0x1c7158: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x1c7158u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c715c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1c715cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7160: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x1c7160u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7164: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c7164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c7168: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x1c7168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c716c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1c716cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1c7170: 0xc4810088  lwc1        $f1, 0x88($a0)
    ctx->pc = 0x1c7170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7174: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1c7174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7178: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c7178u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c717c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1c717cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1c7180: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1C7180u;
    {
        const bool branch_taken_0x1c7180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7180) {
            ctx->pc = 0x1C71B0u;
            goto label_1c71b0;
        }
    }
    ctx->pc = 0x1C7188u;
label_1c7188:
    // 0x1c7188: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1c7188u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c718c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c718cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7190: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c7190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c7194: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c7194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c7198: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c7198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c719c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c719cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c71a0: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x1c71a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c71a4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1c71a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c71a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c71a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c71ac: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1c71acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
label_1c71b0:
    // 0x1c71b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c71b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c71b4: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1c71b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1c71b8: 0x93a4005f  lbu         $a0, 0x5F($sp)
    ctx->pc = 0x1c71b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c71bc: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x1c71bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c71c0: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x1c71c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1c71c4: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x1c71c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c71c8: 0xc04e0c4  jal         func_138310
    ctx->pc = 0x1C71C8u;
    SET_GPR_U32(ctx, 31, 0x1C71D0u);
    ctx->pc = 0x138310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138310u, 0x1C71C8u, 0x1C71D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C71D0u;
label_1c71d0:
    // 0x1c71d0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c71d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c71d4: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x1c71d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c71d8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1c71d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c71dc: 0xc04a240  jal         func_128900
    ctx->pc = 0x1C71DCu;
    SET_GPR_U32(ctx, 31, 0x1C71E4u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1C71DCu, 0x1C71E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C71E4u;
label_1c71e4:
    // 0x1c71e4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1c71e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c71e8: 0x3c0541f0  lui         $a1, 0x41F0
    ctx->pc = 0x1c71e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16880 << 16));
    // 0x1c71ec: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1c71ecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c71f0: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1c71f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c71f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1c71f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c71f8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1c71f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c71fc: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1C71FCu;
    SET_GPR_U32(ctx, 31, 0x1C7204u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1C71FCu, 0x1C7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7204u;
label_1c7204:
    // 0x1c7204: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1c7204u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c7208: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c7208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c720c: 0x93a5005f  lbu         $a1, 0x5F($sp)
    ctx->pc = 0x1c720cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c7210: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1c7210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1c7214: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x1c7214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1c7218: 0x388c0  sll         $s1, $v1, 3
    ctx->pc = 0x1c7218u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c721c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1c721cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1c7220: 0x24c39930  addiu       $v1, $a2, -0x66D0
    ctx->pc = 0x1c7220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940976));
    // 0x1c7224: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1c7224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1c7228: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1c7228u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c722c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1c722cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c7230: 0x93a5005f  lbu         $a1, 0x5F($sp)
    ctx->pc = 0x1c7230u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c7234: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1c7234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1c7238: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x1c7238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1c723c: 0x380c0  sll         $s0, $v1, 3
    ctx->pc = 0x1c723cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7240: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c7244: 0x24659930  addiu       $a1, $v1, -0x66D0
    ctx->pc = 0x1c7244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c7248: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x1c7248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1c724c: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x1c724cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c7250: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x1c7250u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c7254: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1c7254u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7258: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x1c7258u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c725c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1c725cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7260: 0x24a3ffdf  addiu       $v1, $a1, -0x21
    ctx->pc = 0x1c7260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967263));
    // 0x1c7264: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c7264u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7268: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1c7268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1c726c: 0x24a39930  addiu       $v1, $a1, -0x66D0
    ctx->pc = 0x1c726cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940976));
    // 0x1c7270: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7274: 0xa4710002  sh          $s1, 0x2($v1)
    ctx->pc = 0x1c7274u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 17));
    // 0x1c7278: 0x93b0005f  lbu         $s0, 0x5F($sp)
    ctx->pc = 0x1c7278u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1c727c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c727cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c7280: 0x2485ffdf  addiu       $a1, $a0, -0x21
    ctx->pc = 0x1c7280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967263));
    // 0x1c7284: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1c7284u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1c7288: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c728c: 0x24719930  addiu       $s1, $v1, -0x66D0
    ctx->pc = 0x1c728cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c7290: 0x2243021  addu        $a2, $s1, $a0
    ctx->pc = 0x1c7290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1c7294: 0xa0c00005  sb          $zero, 0x5($a2)
    ctx->pc = 0x1c7294u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 0));
label_1c7298:
    // 0x1c7298: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1c7298u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c729c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c729cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c72a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c72a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c72a4: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c72a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c72a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C72A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C72A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C72B0u;
}

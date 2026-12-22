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

// Function: sub_00207960
// Address: 0x207960 - 0x207aa0
void sub_00207960_0x207960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207960_0x207960");
#endif

    switch (ctx->pc) {
        case 0x2079acu: goto label_2079ac;
        case 0x2079f4u: goto label_2079f4;
        case 0x207a40u: goto label_207a40;
        case 0x207a4cu: goto label_207a4c;
        default: break;
    }

    ctx->pc = 0x207960u;

    // 0x207960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x207960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x207964: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x207964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x207968: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x207968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20796c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20796cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x207970: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207974: 0x938288c0  lbu         $v0, -0x7740($gp)
    ctx->pc = 0x207974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936768)));
    // 0x207978: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20797c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x20797cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207980: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x207980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207984: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x207984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207988: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x207988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20798c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x20798cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x207990: 0x2442ed30  addiu       $v0, $v0, -0x12D0
    ctx->pc = 0x207990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962480));
    // 0x207994: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x207994u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207998: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x207998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x20799c: 0x24509970  addiu       $s0, $v0, -0x6690
    ctx->pc = 0x20799cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x2079a0: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x2079a0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2079a4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2079A4u;
    {
        const bool branch_taken_0x2079a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2079a4) {
            ctx->pc = 0x207A68u;
            goto label_207a68;
        }
    }
    ctx->pc = 0x2079ACu;
label_2079ac:
    // 0x2079ac: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2079acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2079b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2079b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2079b4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2079b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2079b8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2079B8u;
    {
        const bool branch_taken_0x2079b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2079b8) {
            ctx->pc = 0x2079F4u;
            goto label_2079f4;
        }
    }
    ctx->pc = 0x2079C0u;
    // 0x2079c0: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x2079c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2079c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2079c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2079c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2079c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2079cc: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2079CCu;
    {
        const bool branch_taken_0x2079cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2079cc) {
            ctx->pc = 0x207A4Cu;
            goto label_207a4c;
        }
    }
    ctx->pc = 0x2079D4u;
    // 0x2079d4: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x2079d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2079d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2079d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2079dc: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x2079dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x2079e0: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2079E0u;
    {
        const bool branch_taken_0x2079e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2079e0) {
            ctx->pc = 0x207A4Cu;
            goto label_207a4c;
        }
    }
    ctx->pc = 0x2079E8u;
    // 0x2079e8: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x2079e8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2079ec: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2079ECu;
    {
        const bool branch_taken_0x2079ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2079ec) {
            ctx->pc = 0x207A80u;
            goto label_207a80;
        }
    }
    ctx->pc = 0x2079F4u;
label_2079f4:
    // 0x2079f4: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x2079f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2079f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2079f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2079fc: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2079fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x207a00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x207a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207a04: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x207A04u;
    {
        const bool branch_taken_0x207a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x207a04) {
            ctx->pc = 0x207A40u;
            goto label_207a40;
        }
    }
    ctx->pc = 0x207A0Cu;
    // 0x207a0c: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x207a0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x207a10: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x207a10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207a14: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x207a14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x207a18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207a1c: 0x27828160  addiu       $v0, $gp, -0x7EA0
    ctx->pc = 0x207a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934880));
    // 0x207a20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x207a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207a24: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x207a24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x207a28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x207a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207a2c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x207A2Cu;
    {
        const bool branch_taken_0x207a2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x207a2c) {
            ctx->pc = 0x207A4Cu;
            goto label_207a4c;
        }
    }
    ctx->pc = 0x207A34u;
    // 0x207a34: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x207a34u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x207a38: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x207A38u;
    {
        const bool branch_taken_0x207a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207a38) {
            ctx->pc = 0x207A80u;
            goto label_207a80;
        }
    }
    ctx->pc = 0x207A40u;
label_207a40:
    // 0x207a40: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x207a40u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x207a44: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x207A44u;
    {
        const bool branch_taken_0x207a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207a44) {
            ctx->pc = 0x207A80u;
            goto label_207a80;
        }
    }
    ctx->pc = 0x207A4Cu;
label_207a4c:
    // 0x207a4c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x207a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x207a50: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x207a50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207a54: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x207a54u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x207a58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x207a58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x207a5c: 0x72009e28  paddub      $s3, $s0, $zero
    ctx->pc = 0x207a5cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x207a60: 0x26700005  addiu       $s0, $s3, 0x5
    ctx->pc = 0x207a60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 5));
    // 0x207a64: 0x0  nop
    ctx->pc = 0x207a64u;
    // NOP
label_207a68:
    // 0x207a68: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x207a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x207a6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x207a6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x207a70: 0x28420019  slti        $v0, $v0, 0x19
    ctx->pc = 0x207a70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x207a74: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x207A74u;
    {
        const bool branch_taken_0x207a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x207a74) {
            ctx->pc = 0x2079ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2079ac;
        }
    }
    ctx->pc = 0x207A7Cu;
    // 0x207a7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_207a80:
    // 0x207a80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x207a80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207a84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x207a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207a88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x207a88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207a8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207a90: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x207a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x207a94: 0x3e00008  jr          $ra
    ctx->pc = 0x207A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207A9Cu;
    // 0x207a9c: 0x0  nop
    ctx->pc = 0x207a9cu;
    // NOP
    ctx->pc = 0x207aa0u;
}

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

// Function: sub_001EBF70
// Address: 0x1ebf70 - 0x1ec260
void sub_001EBF70_0x1ebf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBF70_0x1ebf70");
#endif

    switch (ctx->pc) {
        case 0x1ec034u: goto label_1ec034;
        case 0x1ec0c8u: goto label_1ec0c8;
        case 0x1ec0d4u: goto label_1ec0d4;
        case 0x1ec0e4u: goto label_1ec0e4;
        case 0x1ec130u: goto label_1ec130;
        case 0x1ec13cu: goto label_1ec13c;
        case 0x1ec14cu: goto label_1ec14c;
        case 0x1ec15cu: goto label_1ec15c;
        case 0x1ec18cu: goto label_1ec18c;
        case 0x1ec19cu: goto label_1ec19c;
        case 0x1ec1acu: goto label_1ec1ac;
        case 0x1ec1c4u: goto label_1ec1c4;
        case 0x1ec1f4u: goto label_1ec1f4;
        default: break;
    }

    ctx->pc = 0x1ebf70u;

    // 0x1ebf70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ebf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ebf74: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1ebf74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1ebf78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ebf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ebf7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ebf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ebf80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ebf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ebf84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ebf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ebf88: 0x93828945  lbu         $v0, -0x76BB($gp)
    ctx->pc = 0x1ebf88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936901)));
    // 0x1ebf8c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ebf8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ebf90: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ebf90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ebf94: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1ebf94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1ebf98: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1ebf98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ebf9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ebf9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ebfa0: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x1ebfa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1ebfa4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1ebfa4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ebfa8: 0x97828b20  lhu         $v0, -0x74E0($gp)
    ctx->pc = 0x1ebfa8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937376)));
    // 0x1ebfac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ebfacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ebfb0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1ebfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ebfb4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1ebfb4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ebfb8: 0x0  nop
    ctx->pc = 0x1ebfb8u;
    // NOP
    // 0x1ebfbc: 0x0  nop
    ctx->pc = 0x1ebfbcu;
    // NOP
    // 0x1ebfc0: 0x1010  mfhi        $v0
    ctx->pc = 0x1ebfc0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ebfc4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EBFC4u;
    {
        const bool branch_taken_0x1ebfc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebfc4) {
            ctx->pc = 0x1EBFF0u;
            goto label_1ebff0;
        }
    }
    ctx->pc = 0x1EBFCCu;
    // 0x1ebfcc: 0x97828b24  lhu         $v0, -0x74DC($gp)
    ctx->pc = 0x1ebfccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937380)));
    // 0x1ebfd0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ebfd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ebfd4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ebfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ebfd8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1ebfd8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ebfdc: 0x0  nop
    ctx->pc = 0x1ebfdcu;
    // NOP
    // 0x1ebfe0: 0x0  nop
    ctx->pc = 0x1ebfe0u;
    // NOP
    // 0x1ebfe4: 0x1010  mfhi        $v0
    ctx->pc = 0x1ebfe4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ebfe8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ebfe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ebfec: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ebfecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ebff0:
    // 0x1ebff0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1ebff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ebff4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1ebff4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ebff8: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1ebff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1ebffc: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x1ebffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1ec000: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC000u;
    {
        const bool branch_taken_0x1ec000 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec000) {
            ctx->pc = 0x1EC018u;
            goto label_1ec018;
        }
    }
    ctx->pc = 0x1EC008u;
    // 0x1ec008: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec00c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1ec00cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec010: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1ec010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ec014: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1ec014u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ec018:
    // 0x1ec018: 0x32220003  andi        $v0, $s1, 0x3
    ctx->pc = 0x1ec018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
    // 0x1ec01c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1ec01cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec020: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ec020u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ec024: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x1ec024u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1ec028: 0x27a6005f  addiu       $a2, $sp, 0x5F
    ctx->pc = 0x1ec028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x1ec02c: 0xc059030  jal         func_1640C0
    ctx->pc = 0x1EC02Cu;
    SET_GPR_U32(ctx, 31, 0x1EC034u);
    ctx->pc = 0x1640C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1640C0u, 0x1EC02Cu, 0x1EC034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC034u;
label_1ec034:
    // 0x1ec034: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ec034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ec038: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ec038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ec03c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC03Cu;
    {
        const bool branch_taken_0x1ec03c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec03c) {
            ctx->pc = 0x1EC054u;
            goto label_1ec054;
        }
    }
    ctx->pc = 0x1EC044u;
    // 0x1ec044: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ec044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ec048: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ec048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ec04c: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1EC04Cu;
    {
        const bool branch_taken_0x1ec04c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ec04c) {
            ctx->pc = 0x1EC0ECu;
            goto label_1ec0ec;
        }
    }
    ctx->pc = 0x1EC054u;
label_1ec054:
    // 0x1ec054: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1ec054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1ec058: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ec058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec05c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ec05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ec060: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC060u;
    {
        const bool branch_taken_0x1ec060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ec060) {
            ctx->pc = 0x1EC078u;
            goto label_1ec078;
        }
    }
    ctx->pc = 0x1EC068u;
    // 0x1ec068: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1ec068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ec06c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ec06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ec070: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1EC070u;
    {
        const bool branch_taken_0x1ec070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ec070) {
            ctx->pc = 0x1EC0ECu;
            goto label_1ec0ec;
        }
    }
    ctx->pc = 0x1EC078u;
label_1ec078:
    // 0x1ec078: 0x97828b24  lhu         $v0, -0x74DC($gp)
    ctx->pc = 0x1ec078u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937380)));
    // 0x1ec07c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ec07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ec080: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ec080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ec084: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1ec084u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ec088: 0x0  nop
    ctx->pc = 0x1ec088u;
    // NOP
    // 0x1ec08c: 0x0  nop
    ctx->pc = 0x1ec08cu;
    // NOP
    // 0x1ec090: 0x1010  mfhi        $v0
    ctx->pc = 0x1ec090u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ec094: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ec094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec098: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ec098u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec09c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ec09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ec0a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ec0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ec0a4: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EC0A4u;
    {
        const bool branch_taken_0x1ec0a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec0a4) {
            ctx->pc = 0x1EC0E4u;
            goto label_1ec0e4;
        }
    }
    ctx->pc = 0x1EC0ACu;
    // 0x1ec0ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec0b0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC0B0u;
    {
        const bool branch_taken_0x1ec0b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec0b0) {
            ctx->pc = 0x1EC0D4u;
            goto label_1ec0d4;
        }
    }
    ctx->pc = 0x1EC0B8u;
    // 0x1ec0b8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC0B8u;
    {
        const bool branch_taken_0x1ec0b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec0b8) {
            ctx->pc = 0x1EC0C8u;
            goto label_1ec0c8;
        }
    }
    ctx->pc = 0x1EC0C0u;
    // 0x1ec0c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1EC0C0u;
    {
        const bool branch_taken_0x1ec0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec0c0) {
            ctx->pc = 0x1EC0ECu;
            goto label_1ec0ec;
        }
    }
    ctx->pc = 0x1EC0C8u;
label_1ec0c8:
    // 0x1ec0c8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ec0c8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ec0cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC0CCu;
    {
        const bool branch_taken_0x1ec0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec0cc) {
            ctx->pc = 0x1EC0ECu;
            goto label_1ec0ec;
        }
    }
    ctx->pc = 0x1EC0D4u;
label_1ec0d4:
    // 0x1ec0d4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ec0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ec0d8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ec0d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec0dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC0DCu;
    {
        const bool branch_taken_0x1ec0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec0dc) {
            ctx->pc = 0x1EC0ECu;
            goto label_1ec0ec;
        }
    }
    ctx->pc = 0x1EC0E4u;
label_1ec0e4:
    // 0x1ec0e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec0e8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ec0e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ec0ec:
    // 0x1ec0ec: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ec0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ec0f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ec0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ec0f4: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EC0F4u;
    {
        const bool branch_taken_0x1ec0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec0f4) {
            ctx->pc = 0x1EC15Cu;
            goto label_1ec15c;
        }
    }
    ctx->pc = 0x1EC0FCu;
    // 0x1ec0fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ec0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ec100: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EC100u;
    {
        const bool branch_taken_0x1ec100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec100) {
            ctx->pc = 0x1EC15Cu;
            goto label_1ec15c;
        }
    }
    ctx->pc = 0x1EC108u;
    // 0x1ec108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec10c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EC10Cu;
    {
        const bool branch_taken_0x1ec10c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec10c) {
            ctx->pc = 0x1EC14Cu;
            goto label_1ec14c;
        }
    }
    ctx->pc = 0x1EC114u;
    // 0x1ec114: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ec114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ec118: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC118u;
    {
        const bool branch_taken_0x1ec118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec118) {
            ctx->pc = 0x1EC13Cu;
            goto label_1ec13c;
        }
    }
    ctx->pc = 0x1EC120u;
    // 0x1ec120: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC120u;
    {
        const bool branch_taken_0x1ec120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec120) {
            ctx->pc = 0x1EC130u;
            goto label_1ec130;
        }
    }
    ctx->pc = 0x1EC128u;
    // 0x1ec128: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1EC128u;
    {
        const bool branch_taken_0x1ec128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec128) {
            ctx->pc = 0x1EC164u;
            goto label_1ec164;
        }
    }
    ctx->pc = 0x1EC130u;
label_1ec130:
    // 0x1ec130: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ec130u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ec134: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1EC134u;
    {
        const bool branch_taken_0x1ec134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec134) {
            ctx->pc = 0x1EC164u;
            goto label_1ec164;
        }
    }
    ctx->pc = 0x1EC13Cu;
label_1ec13c:
    // 0x1ec13c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec140: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ec140u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec144: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC144u;
    {
        const bool branch_taken_0x1ec144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec144) {
            ctx->pc = 0x1EC164u;
            goto label_1ec164;
        }
    }
    ctx->pc = 0x1EC14Cu;
label_1ec14c:
    // 0x1ec14c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ec14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ec150: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ec150u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec154: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC154u;
    {
        const bool branch_taken_0x1ec154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec154) {
            ctx->pc = 0x1EC164u;
            goto label_1ec164;
        }
    }
    ctx->pc = 0x1EC15Cu;
label_1ec15c:
    // 0x1ec15c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ec15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ec160: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ec160u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ec164:
    // 0x1ec164: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x1ec164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1ec168: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ec168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec16c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ec16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ec170: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EC170u;
    {
        const bool branch_taken_0x1ec170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec170) {
            ctx->pc = 0x1EC19Cu;
            goto label_1ec19c;
        }
    }
    ctx->pc = 0x1EC178u;
    // 0x1ec178: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec17c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC17Cu;
    {
        const bool branch_taken_0x1ec17c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec17c) {
            ctx->pc = 0x1EC18Cu;
            goto label_1ec18c;
        }
    }
    ctx->pc = 0x1EC184u;
    // 0x1ec184: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1EC184u;
    {
        const bool branch_taken_0x1ec184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec184) {
            ctx->pc = 0x1EC1ACu;
            goto label_1ec1ac;
        }
    }
    ctx->pc = 0x1EC18Cu;
label_1ec18c:
    // 0x1ec18c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ec18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ec190: 0xa3a2005f  sb          $v0, 0x5F($sp)
    ctx->pc = 0x1ec190u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ec194: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EC194u;
    {
        const bool branch_taken_0x1ec194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec194) {
            ctx->pc = 0x1EC1B0u;
            goto label_1ec1b0;
        }
    }
    ctx->pc = 0x1EC19Cu;
label_1ec19c:
    // 0x1ec19c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec1a0: 0xa3a2005f  sb          $v0, 0x5F($sp)
    ctx->pc = 0x1ec1a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ec1a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EC1A4u;
    {
        const bool branch_taken_0x1ec1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec1a4) {
            ctx->pc = 0x1EC1B0u;
            goto label_1ec1b0;
        }
    }
    ctx->pc = 0x1EC1ACu;
label_1ec1ac:
    // 0x1ec1ac: 0xa3a0005f  sb          $zero, 0x5F($sp)
    ctx->pc = 0x1ec1acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 0));
label_1ec1b0:
    // 0x1ec1b0: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ec1b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ec1b4: 0x93a5005f  lbu         $a1, 0x5F($sp)
    ctx->pc = 0x1ec1b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1ec1b8: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x1ec1b8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ec1bc: 0xc07b098  jal         func_1EC260
    ctx->pc = 0x1EC1BCu;
    SET_GPR_U32(ctx, 31, 0x1EC1C4u);
    ctx->pc = 0x1EC260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC260u, 0x1EC1BCu, 0x1EC1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC1C4u;
label_1ec1c4:
    // 0x1ec1c4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1ec1c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec1c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ec1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec1cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ec1ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec1d0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ec1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ec1d4: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC1D4u;
    {
        const bool branch_taken_0x1ec1d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ec1d4) {
            ctx->pc = 0x1EC1F8u;
            goto label_1ec1f8;
        }
    }
    ctx->pc = 0x1EC1DCu;
    // 0x1ec1dc: 0xa3a0005f  sb          $zero, 0x5F($sp)
    ctx->pc = 0x1ec1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ec1e0: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1ec1e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1ec1e4: 0x93a5005f  lbu         $a1, 0x5F($sp)
    ctx->pc = 0x1ec1e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1ec1e8: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x1ec1e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ec1ec: 0xc07b098  jal         func_1EC260
    ctx->pc = 0x1EC1ECu;
    SET_GPR_U32(ctx, 31, 0x1EC1F4u);
    ctx->pc = 0x1EC260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC260u, 0x1EC1ECu, 0x1EC1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC1F4u;
label_1ec1f4:
    // 0x1ec1f4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1ec1f4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ec1f8:
    // 0x1ec1f8: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec1fc: 0xa0730009  sb          $s3, 0x9($v1)
    ctx->pc = 0x1ec1fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 19));
    // 0x1ec200: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ec200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ec204: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ec204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ec208: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x1ec208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x1ec20c: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1ec20cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ec210: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1ec210u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1ec214: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec218: 0xa0640007  sb          $a0, 0x7($v1)
    ctx->pc = 0x1ec218u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec21c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ec21cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ec220: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ec220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ec224: 0x2463000e  addiu       $v1, $v1, 0xE
    ctx->pc = 0x1ec224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14));
    // 0x1ec228: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1ec228u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ec22c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1ec22cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1ec230: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec234: 0xa0640008  sb          $a0, 0x8($v1)
    ctx->pc = 0x1ec234u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec238: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1ec238u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ec23c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ec23cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ec240: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ec240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ec244: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ec244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ec248: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ec248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec24c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1ec24cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ec250: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC258u;
    // 0x1ec258: 0x0  nop
    ctx->pc = 0x1ec258u;
    // NOP
    // 0x1ec25c: 0x0  nop
    ctx->pc = 0x1ec25cu;
    // NOP
    ctx->pc = 0x1ec260u;
}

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

// Function: sub_00184E70
// Address: 0x184e70 - 0x185140
void sub_00184E70_0x184e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184E70_0x184e70");
#endif

    switch (ctx->pc) {
        case 0x184ebcu: goto label_184ebc;
        case 0x184f14u: goto label_184f14;
        case 0x184fc4u: goto label_184fc4;
        case 0x184fe8u: goto label_184fe8;
        case 0x184ffcu: goto label_184ffc;
        case 0x18501cu: goto label_18501c;
        case 0x185024u: goto label_185024;
        case 0x18503cu: goto label_18503c;
        case 0x185054u: goto label_185054;
        case 0x18505cu: goto label_18505c;
        case 0x185074u: goto label_185074;
        case 0x18508cu: goto label_18508c;
        case 0x185094u: goto label_185094;
        case 0x1850acu: goto label_1850ac;
        case 0x1850c4u: goto label_1850c4;
        case 0x1850e8u: goto label_1850e8;
        case 0x185108u: goto label_185108;
        default: break;
    }

    ctx->pc = 0x184e70u;

    // 0x184e70: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x184e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x184e74: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x184e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x184e78: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x184e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x184e7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x184e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x184e80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x184e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x184e84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x184e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x184e88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x184e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x184e8c: 0xa3a40088  sb          $a0, 0x88($sp)
    ctx->pc = 0x184e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 4));
    // 0x184e90: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x184e90u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184e94: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x184e94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x184e98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184e9c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x184e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x184ea0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x184ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x184ea4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x184ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x184ea8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184eac: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x184eacu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x184eb0: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x184eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x184eb4: 0xc049060  jal         func_124180
    ctx->pc = 0x184EB4u;
    SET_GPR_U32(ctx, 31, 0x184EBCu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x184EB4u, 0x184EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184EBCu;
label_184ebc:
    // 0x184ebc: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x184ebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x184ec0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184ec4: 0x2842002d  slti        $v0, $v0, 0x2D
    ctx->pc = 0x184ec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x184ec8: 0x14400091  bnez        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x184EC8u;
    {
        const bool branch_taken_0x184ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x184ec8) {
            ctx->pc = 0x185110u;
            goto label_185110;
        }
    }
    ctx->pc = 0x184ED0u;
    // 0x184ed0: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x184ed0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x184ed4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184ed8: 0x2442ffd3  addiu       $v0, $v0, -0x2D
    ctx->pc = 0x184ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967251));
    // 0x184edc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184ee0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x184ee0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184ee4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x184ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x184ee8: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x184ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x184eec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184ef0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x184ef0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184ef4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x184ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x184ef8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x184ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x184efc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x184efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184f00: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x184f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x184f04: 0x24429970  addiu       $v0, $v0, -0x6690
    ctx->pc = 0x184f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x184f08: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x184f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184f0c: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x184f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x184f10: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x184f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_184f14:
    // 0x184f14: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x184f14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x184f18: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x184f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x184f1c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x184f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x184f20: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x184f20u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x184f24: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x184f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x184f28: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x184F28u;
    {
        const bool branch_taken_0x184f28 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x184f28) {
            ctx->pc = 0x184F14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184f14;
        }
    }
    ctx->pc = 0x184F30u;
    // 0x184f30: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x184f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x184f34: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x184f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x184f38: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x184f38u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184f3c: 0x0  nop
    ctx->pc = 0x184f3cu;
    // NOP
    // 0x184f40: 0x0  nop
    ctx->pc = 0x184f40u;
    // NOP
    // 0x184f44: 0x1010  mfhi        $v0
    ctx->pc = 0x184f44u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184f48: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x184f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x184f4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184f50: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x184f50u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184f54: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x184f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x184f58: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x184f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x184f5c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x184f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x184f60: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x184f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x184f64: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x184f64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x184f68: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x184f68u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x184f6c: 0x0  nop
    ctx->pc = 0x184f6cu;
    // NOP
    // 0x184f70: 0x1010  mfhi        $v0
    ctx->pc = 0x184f70u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184f74: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x184f74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x184f78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184f7c: 0x2442000b  addiu       $v0, $v0, 0xB
    ctx->pc = 0x184f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    // 0x184f80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184f84: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x184f84u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184f88: 0x93a20079  lbu         $v0, 0x79($sp)
    ctx->pc = 0x184f88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 121)));
    // 0x184f8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184f90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x184f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184f94: 0x1062003f  beq         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x184F94u;
    {
        const bool branch_taken_0x184f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x184f94) {
            ctx->pc = 0x185094u;
            goto label_185094;
        }
    }
    ctx->pc = 0x184F9Cu;
    // 0x184f9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x184f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x184fa0: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x184FA0u;
    {
        const bool branch_taken_0x184fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x184fa0) {
            ctx->pc = 0x18505Cu;
            goto label_18505c;
        }
    }
    ctx->pc = 0x184FA8u;
    // 0x184fa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x184fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184fac: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x184FACu;
    {
        const bool branch_taken_0x184fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x184fac) {
            ctx->pc = 0x185024u;
            goto label_185024;
        }
    }
    ctx->pc = 0x184FB4u;
    // 0x184fb4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x184FB4u;
    {
        const bool branch_taken_0x184fb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x184fb4) {
            ctx->pc = 0x184FC4u;
            goto label_184fc4;
        }
    }
    ctx->pc = 0x184FBCu;
    // 0x184fbc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x184FBCu;
    {
        const bool branch_taken_0x184fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184fbc) {
            ctx->pc = 0x1850C4u;
            goto label_1850c4;
        }
    }
    ctx->pc = 0x184FC4u;
label_184fc4:
    // 0x184fc4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x184fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184fc8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x184fc8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184fcc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x184fccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x184fd0: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x184fd0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x184fd4: 0xc7ac0060  lwc1        $f12, 0x60($sp)
    ctx->pc = 0x184fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x184fd8: 0xc7ad0064  lwc1        $f13, 0x64($sp)
    ctx->pc = 0x184fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x184fdc: 0xc7ae0068  lwc1        $f14, 0x68($sp)
    ctx->pc = 0x184fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x184fe0: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x184FE0u;
    SET_GPR_U32(ctx, 31, 0x184FE8u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x184FE0u, 0x184FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184FE8u;
label_184fe8:
    // 0x184fe8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x184fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x184fec: 0xa4204054  sh          $zero, 0x4054($at)
    ctx->pc = 0x184fecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x834054u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x834054u, _value); } while (0);
    // 0x184ff0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x184ff0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184ff4: 0xc052f4c  jal         func_14BD30
    ctx->pc = 0x184FF4u;
    SET_GPR_U32(ctx, 31, 0x184FFCu);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x184FF4u, 0x184FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184FFCu;
label_184ffc:
    // 0x184ffc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x184ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x185000: 0x24449970  addiu       $a0, $v0, -0x6690
    ctx->pc = 0x185000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x185004: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x185004u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x185008: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x185008u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x18500c: 0x72603e28  paddub      $a3, $s3, $zero
    ctx->pc = 0x18500cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x185010: 0x72804628  paddub      $t0, $s4, $zero
    ctx->pc = 0x185010u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x185014: 0xc060248  jal         func_180920
    ctx->pc = 0x185014u;
    SET_GPR_U32(ctx, 31, 0x18501Cu);
    ctx->pc = 0x180920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180920u, 0x185014u, 0x18501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18501Cu;
label_18501c:
    // 0x18501c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x18501Cu;
    {
        const bool branch_taken_0x18501c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18501c) {
            ctx->pc = 0x1850C4u;
            goto label_1850c4;
        }
    }
    ctx->pc = 0x185024u;
label_185024:
    // 0x185024: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185028: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x185028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18502c: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x18502cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834054u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x834054u, _value); } while (0);
    // 0x185030: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x185030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185034: 0xc052f4c  jal         func_14BD30
    ctx->pc = 0x185034u;
    SET_GPR_U32(ctx, 31, 0x18503Cu);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x185034u, 0x18503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18503Cu;
label_18503c:
    // 0x18503c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x18503cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x185040: 0x24449970  addiu       $a0, $v0, -0x6690
    ctx->pc = 0x185040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x185044: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x185044u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x185048: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x185048u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x18504c: 0xc0602b4  jal         func_180AD0
    ctx->pc = 0x18504Cu;
    SET_GPR_U32(ctx, 31, 0x185054u);
    ctx->pc = 0x180AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180AD0u, 0x18504Cu, 0x185054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185054u;
label_185054:
    // 0x185054: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x185054u;
    {
        const bool branch_taken_0x185054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185054) {
            ctx->pc = 0x1850C4u;
            goto label_1850c4;
        }
    }
    ctx->pc = 0x18505Cu;
label_18505c:
    // 0x18505c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18505cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x185060: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x185060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x185064: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x185064u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834054u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x834054u, _value); } while (0);
    // 0x185068: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x185068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18506c: 0xc052f4c  jal         func_14BD30
    ctx->pc = 0x18506Cu;
    SET_GPR_U32(ctx, 31, 0x185074u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x18506Cu, 0x185074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185074u;
label_185074:
    // 0x185074: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x185074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x185078: 0x24449970  addiu       $a0, $v0, -0x6690
    ctx->pc = 0x185078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x18507c: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18507cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x185080: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x185080u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x185084: 0xc0602b4  jal         func_180AD0
    ctx->pc = 0x185084u;
    SET_GPR_U32(ctx, 31, 0x18508Cu);
    ctx->pc = 0x180AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180AD0u, 0x185084u, 0x18508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18508Cu;
label_18508c:
    // 0x18508c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x18508Cu;
    {
        const bool branch_taken_0x18508c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18508c) {
            ctx->pc = 0x1850C4u;
            goto label_1850c4;
        }
    }
    ctx->pc = 0x185094u;
label_185094:
    // 0x185094: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x185094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x185098: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x185098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18509c: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x18509cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834054u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x834054u, _value); } while (0);
    // 0x1850a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1850a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1850a4: 0xc052f4c  jal         func_14BD30
    ctx->pc = 0x1850A4u;
    SET_GPR_U32(ctx, 31, 0x1850ACu);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1850A4u, 0x1850ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1850ACu;
label_1850ac:
    // 0x1850ac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1850acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1850b0: 0x24449970  addiu       $a0, $v0, -0x6690
    ctx->pc = 0x1850b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x1850b4: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1850b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1850b8: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x1850b8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1850bc: 0xc0602b4  jal         func_180AD0
    ctx->pc = 0x1850BCu;
    SET_GPR_U32(ctx, 31, 0x1850C4u);
    ctx->pc = 0x180AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180AD0u, 0x1850BCu, 0x1850C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1850C4u;
label_1850c4:
    // 0x1850c4: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x1850c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1850c8: 0xa382884c  sb          $v0, -0x77B4($gp)
    ctx->pc = 0x1850c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 2));
    // 0x1850cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1850ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1850d0: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x1850d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834054u));
    // 0x1850d4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1850d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1850d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1850d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1850dc: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x1850dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1850e0: 0xc04ed38  jal         func_13B4E0
    ctx->pc = 0x1850E0u;
    SET_GPR_U32(ctx, 31, 0x1850E8u);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x1850E0u, 0x1850E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1850E8u;
label_1850e8:
    // 0x1850e8: 0x93a20079  lbu         $v0, 0x79($sp)
    ctx->pc = 0x1850e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 121)));
    // 0x1850ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1850ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1850f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1850F0u;
    {
        const bool branch_taken_0x1850f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1850f0) {
            ctx->pc = 0x185108u;
            goto label_185108;
        }
    }
    ctx->pc = 0x1850F8u;
    // 0x1850f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1850f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1850fc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1850fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x185100: 0xc04f2b8  jal         func_13CAE0
    ctx->pc = 0x185100u;
    SET_GPR_U32(ctx, 31, 0x185108u);
    ctx->pc = 0x13CAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CAE0u, 0x185100u, 0x185108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185108u;
label_185108:
    // 0x185108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18510c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x18510cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_185110:
    // 0x185110: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x185110u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x185114: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x185114u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x185118: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x185118u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18511c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18511cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x185120: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x185120u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x185124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185128: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18512c: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x18512cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x185130: 0x3e00008  jr          $ra
    ctx->pc = 0x185130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185138u;
    // 0x185138: 0x0  nop
    ctx->pc = 0x185138u;
    // NOP
    // 0x18513c: 0x0  nop
    ctx->pc = 0x18513cu;
    // NOP
    ctx->pc = 0x185140u;
}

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

// Function: sub_001D6B50
// Address: 0x1d6b50 - 0x1d6ee0
void sub_001D6B50_0x1d6b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6B50_0x1d6b50");
#endif

    switch (ctx->pc) {
        case 0x1d6bf8u: goto label_1d6bf8;
        case 0x1d6c40u: goto label_1d6c40;
        case 0x1d6c6cu: goto label_1d6c6c;
        case 0x1d6cd0u: goto label_1d6cd0;
        case 0x1d6cfcu: goto label_1d6cfc;
        case 0x1d6d5cu: goto label_1d6d5c;
        case 0x1d6d9cu: goto label_1d6d9c;
        case 0x1d6de8u: goto label_1d6de8;
        case 0x1d6e04u: goto label_1d6e04;
        case 0x1d6e64u: goto label_1d6e64;
        case 0x1d6ec4u: goto label_1d6ec4;
        default: break;
    }

    ctx->pc = 0x1d6b50u;

    // 0x1d6b50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d6b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d6b54: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d6b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d6b58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d6b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d6b5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d6b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6b60: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1d6b60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6b64: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6b68: 0x806301af  lb          $v1, 0x1AF($v1)
    ctx->pc = 0x1d6b68u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 431)));
    // 0x1d6b6c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1d6b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1d6b70: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d6b70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d6b74: 0x46000d3  bltz        $v1, . + 4 + (0xD3 << 2)
    ctx->pc = 0x1D6B74u;
    {
        const bool branch_taken_0x1d6b74 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1d6b74) {
            ctx->pc = 0x1D6EC4u;
            goto label_1d6ec4;
        }
    }
    ctx->pc = 0x1D6B7Cu;
    // 0x1d6b7c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6b80: 0xc46101a4  lwc1        $f1, 0x1A4($v1)
    ctx->pc = 0x1d6b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6b84: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x1d6b84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x1d6b88: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d6b88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6b8c: 0x0  nop
    ctx->pc = 0x1d6b8cu;
    // NOP
    // 0x1d6b90: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d6b90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d6b94: 0x0  nop
    ctx->pc = 0x1d6b94u;
    // NOP
    // 0x1d6b98: 0x450000ca  bc1f        . + 4 + (0xCA << 2)
    ctx->pc = 0x1D6B98u;
    {
        const bool branch_taken_0x1d6b98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d6b98) {
            ctx->pc = 0x1D6EC4u;
            goto label_1d6ec4;
        }
    }
    ctx->pc = 0x1D6BA0u;
    // 0x1d6ba0: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d6ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6ba4: 0x908301ae  lbu         $v1, 0x1AE($a0)
    ctx->pc = 0x1d6ba4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 430)));
    // 0x1d6ba8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d6ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d6bac: 0xa08301ae  sb          $v1, 0x1AE($a0)
    ctx->pc = 0x1d6bacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 430), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d6bb0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6bb4: 0x906301ae  lbu         $v1, 0x1AE($v1)
    ctx->pc = 0x1d6bb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 430)));
    // 0x1d6bb8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d6bb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6bbc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1d6bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d6bc0: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6BC0u;
    {
        const bool branch_taken_0x1d6bc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d6bc0) {
            ctx->pc = 0x1D6BD4u;
            goto label_1d6bd4;
        }
    }
    ctx->pc = 0x1D6BC8u;
    // 0x1d6bc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d6bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6bcc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6bd0: 0xa06401ae  sb          $a0, 0x1AE($v1)
    ctx->pc = 0x1d6bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 430), (uint8_t)GPR_U32(ctx, 4));
label_1d6bd4:
    // 0x1d6bd4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6bd8: 0x906301ae  lbu         $v1, 0x1AE($v1)
    ctx->pc = 0x1d6bd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 430)));
    // 0x1d6bdc: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6BDCu;
    {
        const bool branch_taken_0x1d6bdc = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1d6bdc) {
            ctx->pc = 0x1D6BF8u;
            goto label_1d6bf8;
        }
    }
    ctx->pc = 0x1D6BE4u;
    // 0x1d6be4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d6be4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6be8: 0x0  nop
    ctx->pc = 0x1d6be8u;
    // NOP
    // 0x1d6bec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d6becu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d6bf0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D6BF0u;
    {
        const bool branch_taken_0x1d6bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6bf0) {
            ctx->pc = 0x1D6C14u;
            goto label_1d6c14;
        }
    }
    ctx->pc = 0x1D6BF8u;
label_1d6bf8:
    // 0x1d6bf8: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1d6bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1d6bfc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d6bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d6c00: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1d6c00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1d6c04: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1d6c04u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6c08: 0x0  nop
    ctx->pc = 0x1d6c08u;
    // NOP
    // 0x1d6c0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d6c0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d6c10: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d6c10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d6c14:
    // 0x1d6c14: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1d6c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1d6c18: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6c1c: 0x906301b0  lbu         $v1, 0x1B0($v1)
    ctx->pc = 0x1d6c1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 432)));
    // 0x1d6c20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d6c20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6c24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d6c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6c28: 0x1083005c  beq         $a0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x1D6C28u;
    {
        const bool branch_taken_0x1d6c28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d6c28) {
            ctx->pc = 0x1D6D9Cu;
            goto label_1d6d9c;
        }
    }
    ctx->pc = 0x1D6C30u;
    // 0x1d6c30: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6C30u;
    {
        const bool branch_taken_0x1d6c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6c30) {
            ctx->pc = 0x1D6C40u;
            goto label_1d6c40;
        }
    }
    ctx->pc = 0x1D6C38u;
    // 0x1d6c38: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x1D6C38u;
    {
        const bool branch_taken_0x1d6c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6c38) {
            ctx->pc = 0x1D6EC4u;
            goto label_1d6ec4;
        }
    }
    ctx->pc = 0x1D6C40u;
label_1d6c40:
    // 0x1d6c40: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6c40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6c44: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d6c44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6c48: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6c48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6c4c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6c4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6c50: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6c50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6c54: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6c58: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1d6c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1d6c5c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6c5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6c60: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d6c60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d6c64: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D6C64u;
    SET_GPR_U32(ctx, 31, 0x1D6C6Cu);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D6C64u, 0x1D6C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C6Cu;
label_1d6c6c:
    // 0x1d6c6c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6c6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6c70: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6c74: 0x904201ae  lbu         $v0, 0x1AE($v0)
    ctx->pc = 0x1d6c74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 430)));
    // 0x1d6c78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d6c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d6c7c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6c80: 0x904201b5  lbu         $v0, 0x1B5($v0)
    ctx->pc = 0x1d6c80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 437)));
    // 0x1d6c84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d6c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d6c88: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d6c88u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d6c8c: 0x0  nop
    ctx->pc = 0x1d6c8cu;
    // NOP
    // 0x1d6c90: 0x0  nop
    ctx->pc = 0x1d6c90u;
    // NOP
    // 0x1d6c94: 0x1012  mflo        $v0
    ctx->pc = 0x1d6c94u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d6c98: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d6c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d6c9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6c9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6ca0: 0x0  nop
    ctx->pc = 0x1d6ca0u;
    // NOP
    // 0x1d6ca4: 0x468003e0  cvt.s.w     $f15, $f0
    ctx->pc = 0x1d6ca4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x1d6ca8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6cac: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6cacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6cb0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6cb4: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1d6cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1d6cb8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6cb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6cbc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6cbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6cc0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d6cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d6cc4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d6cc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6cc8: 0xc048610  jal         func_121840
    ctx->pc = 0x1D6CC8u;
    SET_GPR_U32(ctx, 31, 0x1D6CD0u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x1D6CC8u, 0x1D6CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6CD0u;
label_1d6cd0:
    // 0x1d6cd0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d6cd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6cd4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6cd8: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6cd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6cdc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6ce0: 0x2442002f  addiu       $v0, $v0, 0x2F
    ctx->pc = 0x1d6ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 47));
    // 0x1d6ce4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6ce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6ce8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6ce8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6cec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6cecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6cf0: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d6cf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d6cf4: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D6CF4u;
    SET_GPR_U32(ctx, 31, 0x1D6CFCu);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D6CF4u, 0x1D6CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6CFCu;
label_1d6cfc:
    // 0x1d6cfc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6cfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6d00: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d6d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d6d04: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d6d04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6d08: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6d08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6d0c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6d10: 0x904201ae  lbu         $v0, 0x1AE($v0)
    ctx->pc = 0x1d6d10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 430)));
    // 0x1d6d14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d6d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d6d18: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6d1c: 0x904201b5  lbu         $v0, 0x1B5($v0)
    ctx->pc = 0x1d6d1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 437)));
    // 0x1d6d20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d6d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d6d24: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d6d24u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d6d28: 0x0  nop
    ctx->pc = 0x1d6d28u;
    // NOP
    // 0x1d6d2c: 0x0  nop
    ctx->pc = 0x1d6d2cu;
    // NOP
    // 0x1d6d30: 0x1012  mflo        $v0
    ctx->pc = 0x1d6d30u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d6d34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6d34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6d38: 0x0  nop
    ctx->pc = 0x1d6d38u;
    // NOP
    // 0x1d6d3c: 0x468003e0  cvt.s.w     $f15, $f0
    ctx->pc = 0x1d6d3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x1d6d40: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6d40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6d44: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6d44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6d48: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6d4c: 0x2442002f  addiu       $v0, $v0, 0x2F
    ctx->pc = 0x1d6d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 47));
    // 0x1d6d50: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6d50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6d54: 0xc048610  jal         func_121840
    ctx->pc = 0x1D6D54u;
    SET_GPR_U32(ctx, 31, 0x1D6D5Cu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x1D6D54u, 0x1D6D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D5Cu;
label_1d6d5c:
    // 0x1d6d5c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6d60: 0x906301b4  lbu         $v1, 0x1B4($v1)
    ctx->pc = 0x1d6d60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 436)));
    // 0x1d6d64: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d6d64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6d68: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6d6c: 0x906301ae  lbu         $v1, 0x1AE($v1)
    ctx->pc = 0x1d6d6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 430)));
    // 0x1d6d70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d6d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6d74: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1d6d74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d6d78: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x1D6D78u;
    {
        const bool branch_taken_0x1d6d78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6d78) {
            ctx->pc = 0x1D6EC4u;
            goto label_1d6ec4;
        }
    }
    ctx->pc = 0x1D6D80u;
    // 0x1d6d80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d6d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6d84: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6d88: 0xa06401b0  sb          $a0, 0x1B0($v1)
    ctx->pc = 0x1d6d88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 432), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d6d8c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6d90: 0xa06001ae  sb          $zero, 0x1AE($v1)
    ctx->pc = 0x1d6d90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 430), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6d94: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1D6D94u;
    {
        const bool branch_taken_0x1d6d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6d94) {
            ctx->pc = 0x1D6EC4u;
            goto label_1d6ec4;
        }
    }
    ctx->pc = 0x1D6D9Cu;
label_1d6d9c:
    // 0x1d6d9c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6da0: 0x906301ae  lbu         $v1, 0x1AE($v1)
    ctx->pc = 0x1d6da0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 430)));
    // 0x1d6da4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d6da4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6da8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6dac: 0x906301b2  lbu         $v1, 0x1B2($v1)
    ctx->pc = 0x1d6dacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 434)));
    // 0x1d6db0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d6db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6db4: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1d6db4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d6db8: 0x0  nop
    ctx->pc = 0x1d6db8u;
    // NOP
    // 0x1d6dbc: 0x0  nop
    ctx->pc = 0x1d6dbcu;
    // NOP
    // 0x1d6dc0: 0x1810  mfhi        $v1
    ctx->pc = 0x1d6dc0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1d6dc4: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1D6DC4u;
    {
        const bool branch_taken_0x1d6dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6dc4) {
            ctx->pc = 0x1D6EC4u;
            goto label_1d6ec4;
        }
    }
    ctx->pc = 0x1D6DCCu;
    // 0x1d6dcc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6dd0: 0x904201b1  lbu         $v0, 0x1B1($v0)
    ctx->pc = 0x1d6dd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 433)));
    // 0x1d6dd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d6dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d6dd8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1d6dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6ddc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d6ddcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d6de0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D6DE0u;
    SET_GPR_U32(ctx, 31, 0x1D6DE8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D6DE0u, 0x1D6DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6DE8u;
label_1d6de8:
    // 0x1d6de8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6DE8u;
    {
        const bool branch_taken_0x1d6de8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d6de8) {
            ctx->pc = 0x1D6E04u;
            goto label_1d6e04;
        }
    }
    ctx->pc = 0x1D6DF0u;
    // 0x1d6df0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6df0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6df4: 0x0  nop
    ctx->pc = 0x1d6df4u;
    // NOP
    // 0x1d6df8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d6df8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d6dfc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D6DFCu;
    {
        const bool branch_taken_0x1d6dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6dfc) {
            ctx->pc = 0x1D6E20u;
            goto label_1d6e20;
        }
    }
    ctx->pc = 0x1D6E04u;
label_1d6e04:
    // 0x1d6e04: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d6e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d6e08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d6e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d6e0c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d6e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d6e10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d6e10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6e14: 0x0  nop
    ctx->pc = 0x1d6e14u;
    // NOP
    // 0x1d6e18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d6e18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d6e1c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d6e1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d6e20:
    // 0x1d6e20: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1d6e20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d6e24: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1d6e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1d6e28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d6e28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d6e2c: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1d6e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6e30: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d6e30u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d6e34: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1d6e34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d6e38: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6e38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6e3c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6e3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6e40: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6e40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6e44: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6e48: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1d6e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1d6e4c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6e4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6e50: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6e50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6e54: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d6e54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6e58: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d6e58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d6e5c: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D6E5Cu;
    SET_GPR_U32(ctx, 31, 0x1D6E64u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D6E5Cu, 0x1D6E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6E64u;
label_1d6e64:
    // 0x1d6e64: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6e68: 0x904201b4  lbu         $v0, 0x1B4($v0)
    ctx->pc = 0x1d6e68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 436)));
    // 0x1d6e6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d6e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d6e70: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6e74: 0x904201b5  lbu         $v0, 0x1B5($v0)
    ctx->pc = 0x1d6e74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 437)));
    // 0x1d6e78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d6e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d6e7c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1d6e7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d6e80: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d6e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d6e84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6e84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6e88: 0x0  nop
    ctx->pc = 0x1d6e88u;
    // NOP
    // 0x1d6e8c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d6e8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d6e90: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1d6e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6e94: 0x460103c0  add.s       $f15, $f0, $f1
    ctx->pc = 0x1d6e94u;
    ctx->f[15] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d6e98: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6e98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6e9c: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6e9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6ea0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6ea4: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1d6ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1d6ea8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6ea8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6eac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6eacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6eb0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d6eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d6eb4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d6eb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6eb8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6eb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6ebc: 0xc048610  jal         func_121840
    ctx->pc = 0x1D6EBCu;
    SET_GPR_U32(ctx, 31, 0x1D6EC4u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x1D6EBCu, 0x1D6EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6EC4u;
label_1d6ec4:
    // 0x1d6ec4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d6ec4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6ec8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6ecc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d6eccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d6ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6ED8u;
    // 0x1d6ed8: 0x0  nop
    ctx->pc = 0x1d6ed8u;
    // NOP
    // 0x1d6edc: 0x0  nop
    ctx->pc = 0x1d6edcu;
    // NOP
    ctx->pc = 0x1d6ee0u;
}

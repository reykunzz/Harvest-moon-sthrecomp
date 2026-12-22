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

// Function: sub_0012BC40
// Address: 0x12bc40 - 0x12be20
void sub_0012BC40_0x12bc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012BC40_0x12bc40");
#endif

    switch (ctx->pc) {
        case 0x12bc70u: goto label_12bc70;
        case 0x12bca0u: goto label_12bca0;
        case 0x12bcf8u: goto label_12bcf8;
        case 0x12bda8u: goto label_12bda8;
        case 0x12bdb4u: goto label_12bdb4;
        case 0x12bdc8u: goto label_12bdc8;
        case 0x12be10u: goto label_12be10;
        default: break;
    }

    ctx->pc = 0x12bc40u;

    // 0x12bc40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12bc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12bc44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12bc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12bc48: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x12bc48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x12bc4c: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x12bc4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x12bc50: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x12bc50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x12bc54: 0xa7a70038  sh          $a3, 0x38($sp)
    ctx->pc = 0x12bc54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 7));
    // 0x12bc58: 0xa7a80040  sh          $t0, 0x40($sp)
    ctx->pc = 0x12bc58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 8));
    // 0x12bc5c: 0xa7a90048  sh          $t1, 0x48($sp)
    ctx->pc = 0x12bc5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 9));
    // 0x12bc60: 0xa7aa0050  sh          $t2, 0x50($sp)
    ctx->pc = 0x12bc60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 10));
    // 0x12bc64: 0xa7ab0058  sh          $t3, 0x58($sp)
    ctx->pc = 0x12bc64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 11));
    // 0x12bc68: 0xc0400aa  jal         func_1002A8
    ctx->pc = 0x12BC68u;
    SET_GPR_U32(ctx, 31, 0x12BC70u);
    ctx->pc = 0x1002A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1002A8u, 0x12BC68u, 0x12BC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BC70u;
label_12bc70:
    // 0x12bc70: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x12bc70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12bc74: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x12bc74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12bc78: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x12bc78u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x12bc7c: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x12bc7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12bc80: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x12bc80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12bc84: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x12bc84u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x12bc88: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x12bc88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12bc8c: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x12bc8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12bc90: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x12bc90u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x12bc94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12bc94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12bc98: 0xc040062  jal         func_100188
    ctx->pc = 0x12BC98u;
    SET_GPR_U32(ctx, 31, 0x12BCA0u);
    ctx->pc = 0x100188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100188u, 0x12BC98u, 0x12BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BCA0u;
label_12bca0:
    // 0x12bca0: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x12bca0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12bca4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x12bca4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12bca8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x12bca8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x12bcac: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x12bcacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12bcb0: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x12bcb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12bcb4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x12bcb4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x12bcb8: 0x97a20048  lhu         $v0, 0x48($sp)
    ctx->pc = 0x12bcb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12bcbc: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x12bcbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12bcc0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x12bcc0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x12bcc4: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x12bcc4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12bcc8: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x12bcc8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12bccc: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x12bcccu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x12bcd0: 0x97a20058  lhu         $v0, 0x58($sp)
    ctx->pc = 0x12bcd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x12bcd4: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x12bcd4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12bcd8: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x12bcd8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x12bcdc: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x12bcdcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12bce0: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x12bce0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12bce4: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x12bce4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x12bce8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12bce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12bcec: 0x2444ef50  addiu       $a0, $v0, -0x10B0
    ctx->pc = 0x12bcecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963024));
    // 0x12bcf0: 0xc0402b8  jal         func_100AE0
    ctx->pc = 0x12BCF0u;
    SET_GPR_U32(ctx, 31, 0x12BCF8u);
    ctx->pc = 0x100AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100AE0u, 0x12BCF0u, 0x12BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BCF8u;
label_12bcf8:
    // 0x12bcf8: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x12bcf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x12bcfc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x12bcfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12bd00: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x12bd00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12bd04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12bd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12bd08: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x12bd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x12bd0c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12bd0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12bd10: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x12bd10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x12bd14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12bd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12bd18: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x12bd18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x12bd1c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x12bd1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12bd20: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x12bd20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12bd24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12bd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12bd28: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x12bd28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x12bd2c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x12bd2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12bd30: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12bd34: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12bd34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12bd38: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12bd38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12bd3c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12bd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12bd40: 0x2442f050  addiu       $v0, $v0, -0xFB0
    ctx->pc = 0x12bd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963280));
    // 0x12bd44: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x12bd44u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26F050u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x26F050u, _value); } while (0);
    // 0x12bd48: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x12bd48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x12bd4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x12bd4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12bd50: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x12bd50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12bd54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12bd54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12bd58: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x12bd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x12bd5c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12bd5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12bd60: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x12bd60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x12bd64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12bd64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12bd68: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x12bd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x12bd6c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x12bd6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12bd70: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x12bd70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12bd74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12bd74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12bd78: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x12bd78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x12bd7c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x12bd7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12bd80: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12bd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12bd84: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12bd84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12bd88: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12bd88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12bd8c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12bd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12bd90: 0x2442f140  addiu       $v0, $v0, -0xEC0
    ctx->pc = 0x12bd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963520));
    // 0x12bd94: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x12bd94u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26F140u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x26F140u, _value); } while (0);
    // 0x12bd98: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x12bd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x12bd9c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x12bd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x12bda0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x12bda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x12bda4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x12bda4u;
    runtime->Store32(rdram, ctx, 0x10000010u, GPR_U32(ctx, 3)); // MMIO: 0x10000010
label_12bda8:
    // 0x12bda8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12bda8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12bdac: 0xc040376  jal         func_100DD8
    ctx->pc = 0x12BDACu;
    SET_GPR_U32(ctx, 31, 0x12BDB4u);
    ctx->pc = 0x100DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100DD8u, 0x12BDACu, 0x12BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BDB4u;
label_12bdb4:
    // 0x12bdb4: 0x1040fffc  beqz        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x12BDB4u;
    {
        const bool branch_taken_0x12bdb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bdb4) {
            ctx->pc = 0x12BDA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bda8;
        }
    }
    ctx->pc = 0x12BDBCu;
    // 0x12bdbc: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x12bdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x12bdc0: 0xc0435c4  jal         func_10D710
    ctx->pc = 0x12BDC0u;
    SET_GPR_U32(ctx, 31, 0x12BDC8u);
    ctx->pc = 0x10D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D710u, 0x12BDC0u, 0x12BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BDC8u;
label_12bdc8:
    // 0x12bdc8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x12BDC8u;
    {
        const bool branch_taken_0x12bdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bdc8) {
            ctx->pc = 0x12BE10u;
            goto label_12be10;
        }
    }
    ctx->pc = 0x12BDD0u;
    // 0x12bdd0: 0x93a2001e  lbu         $v0, 0x1E($sp)
    ctx->pc = 0x12bdd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x12bdd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12bdd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12bdd8: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x12bdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x12bddc: 0x93a2001b  lbu         $v0, 0x1B($sp)
    ctx->pc = 0x12bddcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 27)));
    // 0x12bde0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12bde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12bde4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x12bde4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x12bde8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12bde8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12bdec: 0x93a2001a  lbu         $v0, 0x1A($sp)
    ctx->pc = 0x12bdecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x12bdf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12bdf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12bdf4: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x12bdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x12bdf8: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x12bdf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12bdfc: 0x93a20019  lbu         $v0, 0x19($sp)
    ctx->pc = 0x12bdfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 25)));
    // 0x12be00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12be00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12be04: 0x432025  or          $a0, $v0, $v1
    ctx->pc = 0x12be04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12be08: 0xc045ebe  jal         func_117AF8
    ctx->pc = 0x12BE08u;
    SET_GPR_U32(ctx, 31, 0x12BE10u);
    ctx->pc = 0x117AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AF8u, 0x12BE08u, 0x12BE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BE10u;
label_12be10:
    // 0x12be10: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12be10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12be14: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x12be14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x12be18: 0x3e00008  jr          $ra
    ctx->pc = 0x12BE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BE20u;
}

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

// Function: sub_00220190
// Address: 0x220190 - 0x2202e0
void sub_00220190_0x220190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220190_0x220190");
#endif

    switch (ctx->pc) {
        case 0x220208u: goto label_220208;
        case 0x220244u: goto label_220244;
        case 0x220284u: goto label_220284;
        case 0x2202bcu: goto label_2202bc;
        default: break;
    }

    ctx->pc = 0x220190u;

    // 0x220190: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x220190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x220194: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x220194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x220198: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x220198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22019c: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x22019cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x2201a0: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x2201a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x2201a4: 0xafa70060  sw          $a3, 0x60($sp)
    ctx->pc = 0x2201a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 7));
    // 0x2201a8: 0xa3a80068  sb          $t0, 0x68($sp)
    ctx->pc = 0x2201a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 8));
    // 0x2201ac: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x2201acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2201b0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2201b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2201b4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x2201b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2201b8: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x2201b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2201bc: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x2201bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2201c0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x2201c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x2201c4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2201c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2201c8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2201c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2201cc: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x2201ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2201d0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2201d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2201d4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x2201d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2201d8: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x2201d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x2201dc: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x2201dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2201e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2201e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2201e4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2201e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2201e8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2201e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x2201ec: 0x24423480  addiu       $v0, $v0, 0x3480
    ctx->pc = 0x2201ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13440));
    // 0x2201f0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2201f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2201f4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2201f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2201f8: 0x27a6003f  addiu       $a2, $sp, 0x3F
    ctx->pc = 0x2201f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x2201fc: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x2201fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x220200: 0xc0880b8  jal         func_2202E0
    ctx->pc = 0x220200u;
    SET_GPR_U32(ctx, 31, 0x220208u);
    ctx->pc = 0x2202E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2202E0u, 0x220200u, 0x220208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220208u;
label_220208:
    // 0x220208: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x220208u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22020c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22020cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220210: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x220210u;
    {
        const bool branch_taken_0x220210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220210) {
            ctx->pc = 0x220244u;
            goto label_220244;
        }
    }
    ctx->pc = 0x220218u;
    // 0x220218: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x220218u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x22021c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22021cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x220220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220224: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x220224u;
    {
        const bool branch_taken_0x220224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x220224) {
            ctx->pc = 0x220244u;
            goto label_220244;
        }
    }
    ctx->pc = 0x22022Cu;
    // 0x22022c: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x22022cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x220230: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220234: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x220234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x220238: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22023c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x22023Cu;
    {
        const bool branch_taken_0x22023c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22023c) {
            ctx->pc = 0x2202C4u;
            goto label_2202c4;
        }
    }
    ctx->pc = 0x220244u;
label_220244:
    // 0x220244: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x220244u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x220248: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22024c: 0x1840001b  blez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x22024Cu;
    {
        const bool branch_taken_0x22024c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22024c) {
            ctx->pc = 0x2202BCu;
            goto label_2202bc;
        }
    }
    ctx->pc = 0x220254u;
    // 0x220254: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x220254u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x220258: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22025c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22025cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x220260: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x220260u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x220264: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x220264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x220268: 0x24423480  addiu       $v0, $v0, 0x3480
    ctx->pc = 0x220268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13440));
    // 0x22026c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x22026cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220270: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x220270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x220274: 0x27a6003f  addiu       $a2, $sp, 0x3F
    ctx->pc = 0x220274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x220278: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x220278u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22027c: 0xc0880b8  jal         func_2202E0
    ctx->pc = 0x22027Cu;
    SET_GPR_U32(ctx, 31, 0x220284u);
    ctx->pc = 0x2202E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2202E0u, 0x22027Cu, 0x220284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220284u;
label_220284:
    // 0x220284: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x220284u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220288: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22028c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22028Cu;
    {
        const bool branch_taken_0x22028c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22028c) {
            ctx->pc = 0x2202BCu;
            goto label_2202bc;
        }
    }
    ctx->pc = 0x220294u;
    // 0x220294: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x220294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x220298: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x220298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22029c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22029Cu;
    {
        const bool branch_taken_0x22029c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22029c) {
            ctx->pc = 0x2202BCu;
            goto label_2202bc;
        }
    }
    ctx->pc = 0x2202A4u;
    // 0x2202a4: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x2202a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2202a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2202a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2202ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2202acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2202b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2202b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2202b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2202B4u;
    {
        const bool branch_taken_0x2202b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2202b4) {
            ctx->pc = 0x2202C4u;
            goto label_2202c4;
        }
    }
    ctx->pc = 0x2202BCu;
label_2202bc:
    // 0x2202bc: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x2202bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2202c0: 0x0  nop
    ctx->pc = 0x2202c0u;
    // NOP
label_2202c4:
    // 0x2202c4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x2202c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2202c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2202c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2202cc: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x2202ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2202d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2202D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2202D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2202D8u;
    // 0x2202d8: 0x0  nop
    ctx->pc = 0x2202d8u;
    // NOP
    // 0x2202dc: 0x0  nop
    ctx->pc = 0x2202dcu;
    // NOP
    ctx->pc = 0x2202e0u;
}

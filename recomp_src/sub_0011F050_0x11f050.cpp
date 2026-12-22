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

// Function: sub_0011F050
// Address: 0x11f050 - 0x11f1c0
void sub_0011F050_0x11f050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F050_0x11f050");
#endif

    ctx->pc = 0x11f050u;

    // 0x11f050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11f050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11f054: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x11f054u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x11f058: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x11f058u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11f05c: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x11f05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x11f060: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x11f060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x11f064: 0x7ca00000  sq          $zero, 0x0($a1)
    ctx->pc = 0x11f064u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 0));
    // 0x11f068: 0x35620005  ori         $v0, $t3, 0x5
    ctx->pc = 0x11f068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)5);
    // 0x11f06c: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x11f06cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x11f070: 0x34820005  ori         $v0, $a0, 0x5
    ctx->pc = 0x11f070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    // 0x11f074: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x11f074u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x11f078: 0xb103c  dsll32      $v0, $t3, 0
    ctx->pc = 0x11f078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
    // 0x11f07c: 0x34038004  ori         $v1, $zero, 0x8004
    ctx->pc = 0x11f07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x11f080: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x11f080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11f084: 0xfca30010  sd          $v1, 0x10($a1)
    ctx->pc = 0x11f084u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 3));
    // 0x11f088: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x11f088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11f08c: 0xfca30018  sd          $v1, 0x18($a1)
    ctx->pc = 0x11f08cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 3));
    // 0x11f090: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x11f090u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x11f094: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x11f094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x11f098: 0x8f89874c  lw          $t1, -0x78B4($gp)
    ctx->pc = 0x11f098u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11f09c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x11f09cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x11f0a0: 0x24080050  addiu       $t0, $zero, 0x50
    ctx->pc = 0x11f0a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x11f0a4: 0x24070051  addiu       $a3, $zero, 0x51
    ctx->pc = 0x11f0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x11f0a8: 0xc94821  addu        $t1, $a2, $t1
    ctx->pc = 0x11f0a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x11f0ac: 0x9d2a0038  lwu         $t2, 0x38($t1)
    ctx->pc = 0x11f0acu;
    SET_GPR_ZE32(ctx, 10, READ32(ADD32(GPR_U32(ctx, 9), 56)));
    // 0x11f0b0: 0x356e0001  ori         $t6, $t3, 0x1
    ctx->pc = 0x11f0b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)1);
    // 0x11f0b4: 0x24180052  addiu       $t8, $zero, 0x52
    ctx->pc = 0x11f0b4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x11f0b8: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x11f0b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x11f0bc: 0x8529003c  lh          $t1, 0x3C($t1)
    ctx->pc = 0x11f0bcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 60)));
    // 0x11f0c0: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x11f0c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11f0c4: 0x348d0001  ori         $t5, $a0, 0x1
    ctx->pc = 0x11f0c4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x11f0c8: 0x3c0c3000  lui         $t4, 0x3000
    ctx->pc = 0x11f0c8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)12288 << 16));
    // 0x11f0cc: 0x94e3c  dsll32      $t1, $t1, 24
    ctx->pc = 0x11f0ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 24));
    // 0x11f0d0: 0x1494825  or          $t1, $t2, $t1
    ctx->pc = 0x11f0d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) | GPR_U64(ctx, 9));
    // 0x11f0d4: 0xfca90020  sd          $t1, 0x20($a1)
    ctx->pc = 0x11f0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 9));
    // 0x11f0d8: 0xfca80028  sd          $t0, 0x28($a1)
    ctx->pc = 0x11f0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 8));
    // 0x11f0dc: 0xfca00030  sd          $zero, 0x30($a1)
    ctx->pc = 0x11f0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 48), GPR_U64(ctx, 0));
    // 0x11f0e0: 0xfca70038  sd          $a3, 0x38($a1)
    ctx->pc = 0x11f0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 56), GPR_U64(ctx, 7));
    // 0x11f0e4: 0x3c070800  lui         $a3, 0x800
    ctx->pc = 0x11f0e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2048 << 16));
    // 0x11f0e8: 0x8f89874c  lw          $t1, -0x78B4($gp)
    ctx->pc = 0x11f0e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11f0ec: 0x7403c  dsll32      $t0, $a3, 0
    ctx->pc = 0x11f0ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 0));
    // 0x11f0f0: 0x356a0002  ori         $t2, $t3, 0x2
    ctx->pc = 0x11f0f0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)2);
    // 0x11f0f4: 0xc93821  addu        $a3, $a2, $t1
    ctx->pc = 0x11f0f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x11f0f8: 0x84ff003e  lh          $ra, 0x3E($a3)
    ctx->pc = 0x11f0f8u;
    SET_GPR_S32(ctx, 31, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 62)));
    // 0x11f0fc: 0x84f90040  lh          $t9, 0x40($a3)
    ctx->pc = 0x11f0fcu;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x11f100: 0x34890002  ori         $t1, $a0, 0x2
    ctx->pc = 0x11f100u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x11f104: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x11f104u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11f108: 0xe85825  or          $t3, $a3, $t0
    ctx->pc = 0x11f108u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x11f10c: 0x34078001  ori         $a3, $zero, 0x8001
    ctx->pc = 0x11f10cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11f110: 0xe24025  or          $t0, $a3, $v0
    ctx->pc = 0x11f110u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x11f114: 0x19103c  dsll32      $v0, $t9, 0
    ctx->pc = 0x11f114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) << (32 + 0));
    // 0x11f118: 0x3e21025  or          $v0, $ra, $v0
    ctx->pc = 0x11f118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 31) | GPR_U64(ctx, 2));
    // 0x11f11c: 0xfca20040  sd          $v0, 0x40($a1)
    ctx->pc = 0x11f11cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 64), GPR_U64(ctx, 2));
    // 0x11f120: 0xfcb80048  sd          $t8, 0x48($a1)
    ctx->pc = 0x11f120u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 72), GPR_U64(ctx, 24));
    // 0x11f124: 0xfca00050  sd          $zero, 0x50($a1)
    ctx->pc = 0x11f124u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 80), GPR_U64(ctx, 0));
    // 0x11f128: 0xfcaf0058  sd          $t7, 0x58($a1)
    ctx->pc = 0x11f128u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 88), GPR_U64(ctx, 15));
    // 0x11f12c: 0x7ca00060  sq          $zero, 0x60($a1)
    ctx->pc = 0x11f12cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 96), GPR_VEC(ctx, 0));
    // 0x11f130: 0xfcae0060  sd          $t6, 0x60($a1)
    ctx->pc = 0x11f130u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 96), GPR_U64(ctx, 14));
    // 0x11f134: 0xacad006c  sw          $t5, 0x6C($a1)
    ctx->pc = 0x11f134u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 108), GPR_U32(ctx, 13));
    // 0x11f138: 0x8f8d874c  lw          $t5, -0x78B4($gp)
    ctx->pc = 0x11f138u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11f13c: 0x2407003f  addiu       $a3, $zero, 0x3F
    ctx->pc = 0x11f13cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x11f140: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x11f140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x11f144: 0xcd6821  addu        $t5, $a2, $t5
    ctx->pc = 0x11f144u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x11f148: 0x9dad0030  lwu         $t5, 0x30($t5)
    ctx->pc = 0x11f148u;
    SET_GPR_ZE32(ctx, 13, READ32(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x11f14c: 0x1ab5825  or          $t3, $t5, $t3
    ctx->pc = 0x11f14cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x11f150: 0xfcab0070  sd          $t3, 0x70($a1)
    ctx->pc = 0x11f150u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 112), GPR_U64(ctx, 11));
    // 0x11f154: 0xfca00078  sd          $zero, 0x78($a1)
    ctx->pc = 0x11f154u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 120), GPR_U64(ctx, 0));
    // 0x11f158: 0x7ca00080  sq          $zero, 0x80($a1)
    ctx->pc = 0x11f158u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 128), GPR_VEC(ctx, 0));
    // 0x11f15c: 0x8f8b874c  lw          $t3, -0x78B4($gp)
    ctx->pc = 0x11f15cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11f160: 0xcb5821  addu        $t3, $a2, $t3
    ctx->pc = 0x11f160u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x11f164: 0x9d6d0030  lwu         $t5, 0x30($t3)
    ctx->pc = 0x11f164u;
    SET_GPR_ZE32(ctx, 13, READ32(ADD32(GPR_U32(ctx, 11), 48)));
    // 0x11f168: 0x9d6b0034  lwu         $t3, 0x34($t3)
    ctx->pc = 0x11f168u;
    SET_GPR_ZE32(ctx, 11, READ32(ADD32(GPR_U32(ctx, 11), 52)));
    // 0x11f16c: 0x1ac6025  or          $t4, $t5, $t4
    ctx->pc = 0x11f16cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x11f170: 0xb583c  dsll32      $t3, $t3, 0
    ctx->pc = 0x11f170u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 0));
    // 0x11f174: 0x18b5825  or          $t3, $t4, $t3
    ctx->pc = 0x11f174u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x11f178: 0xfcab0080  sd          $t3, 0x80($a1)
    ctx->pc = 0x11f178u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 128), GPR_U64(ctx, 11));
    // 0x11f17c: 0x8f8b874c  lw          $t3, -0x78B4($gp)
    ctx->pc = 0x11f17cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11f180: 0xcb3021  addu        $a2, $a2, $t3
    ctx->pc = 0x11f180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x11f184: 0x8cc60030  lw          $a2, 0x30($a2)
    ctx->pc = 0x11f184u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x11f188: 0xc42025  or          $a0, $a2, $a0
    ctx->pc = 0x11f188u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x11f18c: 0xaca4008c  sw          $a0, 0x8C($a1)
    ctx->pc = 0x11f18cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 140), GPR_U32(ctx, 4));
    // 0x11f190: 0x7ca00090  sq          $zero, 0x90($a1)
    ctx->pc = 0x11f190u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 144), GPR_VEC(ctx, 0));
    // 0x11f194: 0xfcaa0090  sd          $t2, 0x90($a1)
    ctx->pc = 0x11f194u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 144), GPR_U64(ctx, 10));
    // 0x11f198: 0xaca9009c  sw          $t1, 0x9C($a1)
    ctx->pc = 0x11f198u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 156), GPR_U32(ctx, 9));
    // 0x11f19c: 0xfca800a0  sd          $t0, 0xA0($a1)
    ctx->pc = 0x11f19cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 160), GPR_U64(ctx, 8));
    // 0x11f1a0: 0xfca300a8  sd          $v1, 0xA8($a1)
    ctx->pc = 0x11f1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 168), GPR_U64(ctx, 3));
    // 0x11f1a4: 0xfca000b0  sd          $zero, 0xB0($a1)
    ctx->pc = 0x11f1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 176), GPR_U64(ctx, 0));
    // 0x11f1a8: 0xfca700b8  sd          $a3, 0xB8($a1)
    ctx->pc = 0x11f1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 184), GPR_U64(ctx, 7));
    // 0x11f1ac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x11f1acu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x11F1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F1B0u;
        // 0x11f1b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F1B8u;
    // 0x11f1b8: 0x0  nop
    ctx->pc = 0x11f1b8u;
    // NOP
    // 0x11f1bc: 0x0  nop
    ctx->pc = 0x11f1bcu;
    // NOP
    ctx->pc = 0x11f1c0u;
}

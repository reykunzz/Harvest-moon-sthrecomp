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

// Function: sub_0011EEB0
// Address: 0x11eeb0 - 0x11f050
void sub_0011EEB0_0x11eeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EEB0_0x11eeb0");
#endif

    ctx->pc = 0x11eeb0u;

    // 0x11eeb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11eeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11eeb4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x11eeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x11eeb8: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x11eeb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x11eebc: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x11eebcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11eec0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11eec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11eec4: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x11eec4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x11eec8: 0x7ca00000  sq          $zero, 0x0($a1)
    ctx->pc = 0x11eec8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 0));
    // 0x11eecc: 0x34c20005  ori         $v0, $a2, 0x5
    ctx->pc = 0x11eeccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)5);
    // 0x11eed0: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x11eed0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x11eed4: 0x34820005  ori         $v0, $a0, 0x5
    ctx->pc = 0x11eed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    // 0x11eed8: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x11eed8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x11eedc: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x11eedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x11eee0: 0x34038004  ori         $v1, $zero, 0x8004
    ctx->pc = 0x11eee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x11eee4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x11eee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11eee8: 0xfca30010  sd          $v1, 0x10($a1)
    ctx->pc = 0x11eee8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 3));
    // 0x11eeec: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x11eeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11eef0: 0xfca30018  sd          $v1, 0x18($a1)
    ctx->pc = 0x11eef0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 3));
    // 0x11eef4: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x11eef4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x11eef8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x11eef8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x11eefc: 0x8f89874c  lw          $t1, -0x78B4($gp)
    ctx->pc = 0x11eefcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11ef00: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x11ef00u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x11ef04: 0x24080050  addiu       $t0, $zero, 0x50
    ctx->pc = 0x11ef04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x11ef08: 0x34ce0001  ori         $t6, $a2, 0x1
    ctx->pc = 0x11ef08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    // 0x11ef0c: 0x24190051  addiu       $t9, $zero, 0x51
    ctx->pc = 0x11ef0cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x11ef10: 0xe94821  addu        $t1, $a3, $t1
    ctx->pc = 0x11ef10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x11ef14: 0x9d2b0018  lwu         $t3, 0x18($t1)
    ctx->pc = 0x11ef14u;
    SET_GPR_ZE32(ctx, 11, READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x11ef18: 0x852a0026  lh          $t2, 0x26($t1)
    ctx->pc = 0x11ef18u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 38)));
    // 0x11ef1c: 0x24180052  addiu       $t8, $zero, 0x52
    ctx->pc = 0x11ef1cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x11ef20: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x11ef20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x11ef24: 0xb583c  dsll32      $t3, $t3, 0
    ctx->pc = 0x11ef24u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 0));
    // 0x11ef28: 0x8529001c  lh          $t1, 0x1C($t1)
    ctx->pc = 0x11ef28u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x11ef2c: 0xa543c  dsll32      $t2, $t2, 16
    ctx->pc = 0x11ef2cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 16));
    // 0x11ef30: 0x16a5025  or          $t2, $t3, $t2
    ctx->pc = 0x11ef30u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) | GPR_U64(ctx, 10));
    // 0x11ef34: 0x348d0001  ori         $t5, $a0, 0x1
    ctx->pc = 0x11ef34u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x11ef38: 0x3c0c3000  lui         $t4, 0x3000
    ctx->pc = 0x11ef38u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)12288 << 16));
    // 0x11ef3c: 0x94e3c  dsll32      $t1, $t1, 24
    ctx->pc = 0x11ef3cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 24));
    // 0x11ef40: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x11ef40u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x11ef44: 0xfca90020  sd          $t1, 0x20($a1)
    ctx->pc = 0x11ef44u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 9));
    // 0x11ef48: 0xfca80028  sd          $t0, 0x28($a1)
    ctx->pc = 0x11ef48u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 8));
    // 0x11ef4c: 0x34ca0002  ori         $t2, $a2, 0x2
    ctx->pc = 0x11ef4cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2);
    // 0x11ef50: 0x3c060800  lui         $a2, 0x800
    ctx->pc = 0x11ef50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2048 << 16));
    // 0x11ef54: 0x8f89874c  lw          $t1, -0x78B4($gp)
    ctx->pc = 0x11ef54u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11ef58: 0x6403c  dsll32      $t0, $a2, 0
    ctx->pc = 0x11ef58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) << (32 + 0));
    // 0x11ef5c: 0xe93021  addu        $a2, $a3, $t1
    ctx->pc = 0x11ef5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x11ef60: 0x84d0001e  lh          $s0, 0x1E($a2)
    ctx->pc = 0x11ef60u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x11ef64: 0x84df0020  lh          $ra, 0x20($a2)
    ctx->pc = 0x11ef64u;
    SET_GPR_S32(ctx, 31, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x11ef68: 0x34890002  ori         $t1, $a0, 0x2
    ctx->pc = 0x11ef68u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x11ef6c: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x11ef6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11ef70: 0xc85825  or          $t3, $a2, $t0
    ctx->pc = 0x11ef70u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x11ef74: 0x10403c  dsll32      $t0, $s0, 0
    ctx->pc = 0x11ef74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) << (32 + 0));
    // 0x11ef78: 0x1f343c  dsll32      $a2, $ra, 16
    ctx->pc = 0x11ef78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 31) << (32 + 16));
    // 0x11ef7c: 0x1063025  or          $a2, $t0, $a2
    ctx->pc = 0x11ef7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) | GPR_U64(ctx, 6));
    // 0x11ef80: 0xfca60030  sd          $a2, 0x30($a1)
    ctx->pc = 0x11ef80u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 48), GPR_U64(ctx, 6));
    // 0x11ef84: 0xfcb90038  sd          $t9, 0x38($a1)
    ctx->pc = 0x11ef84u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 56), GPR_U64(ctx, 25));
    // 0x11ef88: 0x8f90874c  lw          $s0, -0x78B4($gp)
    ctx->pc = 0x11ef88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11ef8c: 0x34068001  ori         $a2, $zero, 0x8001
    ctx->pc = 0x11ef8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11ef90: 0xc24025  or          $t0, $a2, $v0
    ctx->pc = 0x11ef90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x11ef94: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x11ef94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x11ef98: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x11ef98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x11ef9c: 0xf0c821  addu        $t9, $a3, $s0
    ctx->pc = 0x11ef9cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x11efa0: 0x873f0022  lh          $ra, 0x22($t9)
    ctx->pc = 0x11efa0u;
    SET_GPR_S32(ctx, 31, (int16_t)READ16(ADD32(GPR_U32(ctx, 25), 34)));
    // 0x11efa4: 0x87390024  lh          $t9, 0x24($t9)
    ctx->pc = 0x11efa4u;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 25), 36)));
    // 0x11efa8: 0x19c83c  dsll32      $t9, $t9, 0
    ctx->pc = 0x11efa8u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << (32 + 0));
    // 0x11efac: 0x3f9c825  or          $t9, $ra, $t9
    ctx->pc = 0x11efacu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 31) | GPR_U64(ctx, 25));
    // 0x11efb0: 0xfcb90040  sd          $t9, 0x40($a1)
    ctx->pc = 0x11efb0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 64), GPR_U64(ctx, 25));
    // 0x11efb4: 0xfcb80048  sd          $t8, 0x48($a1)
    ctx->pc = 0x11efb4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 72), GPR_U64(ctx, 24));
    // 0x11efb8: 0xfca00050  sd          $zero, 0x50($a1)
    ctx->pc = 0x11efb8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 80), GPR_U64(ctx, 0));
    // 0x11efbc: 0xfcaf0058  sd          $t7, 0x58($a1)
    ctx->pc = 0x11efbcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 88), GPR_U64(ctx, 15));
    // 0x11efc0: 0x7ca00060  sq          $zero, 0x60($a1)
    ctx->pc = 0x11efc0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 96), GPR_VEC(ctx, 0));
    // 0x11efc4: 0xfcae0060  sd          $t6, 0x60($a1)
    ctx->pc = 0x11efc4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 96), GPR_U64(ctx, 14));
    // 0x11efc8: 0xacad006c  sw          $t5, 0x6C($a1)
    ctx->pc = 0x11efc8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 108), GPR_U32(ctx, 13));
    // 0x11efcc: 0x8f8d874c  lw          $t5, -0x78B4($gp)
    ctx->pc = 0x11efccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11efd0: 0xed6821  addu        $t5, $a3, $t5
    ctx->pc = 0x11efd0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
    // 0x11efd4: 0x9dad0010  lwu         $t5, 0x10($t5)
    ctx->pc = 0x11efd4u;
    SET_GPR_ZE32(ctx, 13, READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x11efd8: 0x1ab5825  or          $t3, $t5, $t3
    ctx->pc = 0x11efd8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x11efdc: 0xfcab0070  sd          $t3, 0x70($a1)
    ctx->pc = 0x11efdcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 112), GPR_U64(ctx, 11));
    // 0x11efe0: 0xfca00078  sd          $zero, 0x78($a1)
    ctx->pc = 0x11efe0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 120), GPR_U64(ctx, 0));
    // 0x11efe4: 0x7ca00080  sq          $zero, 0x80($a1)
    ctx->pc = 0x11efe4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 128), GPR_VEC(ctx, 0));
    // 0x11efe8: 0x8f8b874c  lw          $t3, -0x78B4($gp)
    ctx->pc = 0x11efe8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11efec: 0xeb5821  addu        $t3, $a3, $t3
    ctx->pc = 0x11efecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x11eff0: 0x9d6d0010  lwu         $t5, 0x10($t3)
    ctx->pc = 0x11eff0u;
    SET_GPR_ZE32(ctx, 13, READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x11eff4: 0x9d6b0014  lwu         $t3, 0x14($t3)
    ctx->pc = 0x11eff4u;
    SET_GPR_ZE32(ctx, 11, READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x11eff8: 0x1ac6025  or          $t4, $t5, $t4
    ctx->pc = 0x11eff8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x11effc: 0xb583c  dsll32      $t3, $t3, 0
    ctx->pc = 0x11effcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 0));
    // 0x11f000: 0x18b5825  or          $t3, $t4, $t3
    ctx->pc = 0x11f000u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x11f004: 0xfcab0080  sd          $t3, 0x80($a1)
    ctx->pc = 0x11f004u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 128), GPR_U64(ctx, 11));
    // 0x11f008: 0x8f8b874c  lw          $t3, -0x78B4($gp)
    ctx->pc = 0x11f008u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11f00c: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x11f00cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x11f010: 0x8ce70010  lw          $a3, 0x10($a3)
    ctx->pc = 0x11f010u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x11f014: 0xe42025  or          $a0, $a3, $a0
    ctx->pc = 0x11f014u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
    // 0x11f018: 0xaca4008c  sw          $a0, 0x8C($a1)
    ctx->pc = 0x11f018u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 140), GPR_U32(ctx, 4));
    // 0x11f01c: 0x7ca00090  sq          $zero, 0x90($a1)
    ctx->pc = 0x11f01cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 144), GPR_VEC(ctx, 0));
    // 0x11f020: 0xfcaa0090  sd          $t2, 0x90($a1)
    ctx->pc = 0x11f020u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 144), GPR_U64(ctx, 10));
    // 0x11f024: 0xaca9009c  sw          $t1, 0x9C($a1)
    ctx->pc = 0x11f024u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 156), GPR_U32(ctx, 9));
    // 0x11f028: 0xfca800a0  sd          $t0, 0xA0($a1)
    ctx->pc = 0x11f028u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 160), GPR_U64(ctx, 8));
    // 0x11f02c: 0xfca300a8  sd          $v1, 0xA8($a1)
    ctx->pc = 0x11f02cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 168), GPR_U64(ctx, 3));
    // 0x11f030: 0xfca000b0  sd          $zero, 0xB0($a1)
    ctx->pc = 0x11f030u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 176), GPR_U64(ctx, 0));
    // 0x11f034: 0xfca600b8  sd          $a2, 0xB8($a1)
    ctx->pc = 0x11f034u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 184), GPR_U64(ctx, 6));
    // 0x11f038: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x11f038u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f03c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11f03cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f040: 0x3e00008  jr          $ra
    ctx->pc = 0x11F040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F040u;
        // 0x11f044: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F048u;
    // 0x11f048: 0x0  nop
    ctx->pc = 0x11f048u;
    // NOP
    // 0x11f04c: 0x0  nop
    ctx->pc = 0x11f04cu;
    // NOP
    ctx->pc = 0x11f050u;
}

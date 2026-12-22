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

// Function: sub_00155950
// Address: 0x155950 - 0x155e90
void sub_00155950_0x155950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155950_0x155950");
#endif

    switch (ctx->pc) {
        case 0x155a14u: goto label_155a14;
        case 0x155aa0u: goto label_155aa0;
        case 0x155b88u: goto label_155b88;
        case 0x155be8u: goto label_155be8;
        case 0x155c00u: goto label_155c00;
        case 0x155d50u: goto label_155d50;
        case 0x155d90u: goto label_155d90;
        case 0x155e10u: goto label_155e10;
        default: break;
    }

    ctx->pc = 0x155950u;

    // 0x155950: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x155950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x155954: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x155954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x155958: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x155958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15595c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15595cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x155960: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x155960u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x155964: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x155964u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x155968: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x155968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15596c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x15596cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155970: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x155970u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155974: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x155974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155978: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x155978u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15597c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x15597cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x155980: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155984: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x155984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155988: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x155988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15598c: 0xa046000a  sb          $a2, 0xA($v0)
    ctx->pc = 0x15598cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 6));
    // 0x155990: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155990u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155994: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155998: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15599c: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x15599cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1559a0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1559a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1559a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1559a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1559a8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1559a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1559ac: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1559acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1559b0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1559b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1559b4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1559b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1559b8: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x1559b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x1559bc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1559bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1559c0: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x1559c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x1559c4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1559c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1559c8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x1559c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1559cc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1559ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1559d0: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x1559d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1559d4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1559d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1559d8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1559d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1559dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1559dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1559e0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1559e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1559e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1559e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1559e8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1559e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1559ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1559ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1559f0: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x1559f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1559f4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1559f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1559f8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1559f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1559fc: 0x101903  sra         $v1, $s0, 4
    ctx->pc = 0x1559fcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 4));
    // 0x155a00: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x155a00u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x155a04: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x155a04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x155a08: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x155a08u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x155a0c: 0xc045a5e  jal         func_116978
    ctx->pc = 0x155A0Cu;
    SET_GPR_U32(ctx, 31, 0x155A14u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x155A0Cu, 0x155A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155A14u;
label_155a14:
    // 0x155a14: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x155a14u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x155a18: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x155a18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155a1c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x155a1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155a20: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x155a20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155a24: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x155a24u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155a28: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x155a28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x155a2c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x155a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x155a30: 0x24833fa0  addiu       $v1, $a0, 0x3FA0
    ctx->pc = 0x155a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16288));
    // 0x155a34: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x155a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x155a38: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x155a38u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155a3c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x155a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x155a40: 0x32380  sll         $a0, $v1, 14
    ctx->pc = 0x155a40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 14));
    // 0x155a44: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x155a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x155a48: 0x2463d7c0  addiu       $v1, $v1, -0x2840
    ctx->pc = 0x155a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956992));
    // 0x155a4c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x155a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155a50: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x155a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x155a54: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x155a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155a58: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155a58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155a5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155a60: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155a60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155a64: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155a68: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155a6c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155a70: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155a74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155a78: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x155a78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x155a7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x155a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155a80: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x155a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x155a84: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x155a84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x155a88: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x155a88u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155a8c: 0x24844008  addiu       $a0, $a0, 0x4008
    ctx->pc = 0x155a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16392));
    // 0x155a90: 0x24847ff8  addiu       $a0, $a0, 0x7FF8
    ctx->pc = 0x155a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32760));
    // 0x155a94: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x155a94u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x155a98: 0xc045a5e  jal         func_116978
    ctx->pc = 0x155A98u;
    SET_GPR_U32(ctx, 31, 0x155AA0u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x155A98u, 0x155AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155AA0u;
label_155aa0:
    // 0x155aa0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155aa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155aa4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155aa8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155aac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155aacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155ab0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155ab4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155ab8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155abc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155ac0: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x155ac0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x155ac4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155ac8: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x155ac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x155acc: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x155ACCu;
    {
        const bool branch_taken_0x155acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x155acc) {
            ctx->pc = 0x155BE8u;
            goto label_155be8;
        }
    }
    ctx->pc = 0x155AD4u;
    // 0x155ad4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155ad4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155ad8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155adc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155adcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155ae0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155ae4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155ae8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155aec: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155af0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155af4: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x155af4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x155af8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x155af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155afc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x155afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x155b00: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x155b00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x155b04: 0x221c0  sll         $a0, $v0, 7
    ctx->pc = 0x155b04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x155b08: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155b08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155b0c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155b10: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155b10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155b14: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155b18: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155b1c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155b20: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155b24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155b28: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x155b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x155b2c: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x155b2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x155b30: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155b30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155b34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155b38: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x155b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x155b3c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x155b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x155b40: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x155b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x155b44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155b48: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x155b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x155b4c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155b4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155b50: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155b54: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155b58: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155b5c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155b60: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155b64: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155b68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155b6c: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x155b6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x155b70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155b74: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x155b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x155b78: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x155b78u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155b7c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x155b7cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x155b80: 0xc045a5e  jal         func_116978
    ctx->pc = 0x155B80u;
    SET_GPR_U32(ctx, 31, 0x155B88u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x155B80u, 0x155B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155B88u;
label_155b88:
    // 0x155b88: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155b88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155b8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155b90: 0x21b80  sll         $v1, $v0, 14
    ctx->pc = 0x155b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x155b94: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x155b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x155b98: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x155b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
    // 0x155b9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155ba0: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x155ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x155ba4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155ba4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155ba8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155bac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155bb0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155bb4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155bb8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155bbc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155bc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155bc4: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x155bc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x155bc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155bcc: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x155bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x155bd0: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x155bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155bd4: 0x24844008  addiu       $a0, $a0, 0x4008
    ctx->pc = 0x155bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16392));
    // 0x155bd8: 0x24847ff8  addiu       $a0, $a0, 0x7FF8
    ctx->pc = 0x155bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32760));
    // 0x155bdc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x155bdcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x155be0: 0xc045a5e  jal         func_116978
    ctx->pc = 0x155BE0u;
    SET_GPR_U32(ctx, 31, 0x155BE8u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x155BE0u, 0x155BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155BE8u;
label_155be8:
    // 0x155be8: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155be8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155bec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155bf0: 0x244200cc  addiu       $v0, $v0, 0xCC
    ctx->pc = 0x155bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 204));
    // 0x155bf4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x155bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155bf8: 0xc047a78  jal         func_11E9E0
    ctx->pc = 0x155BF8u;
    SET_GPR_U32(ctx, 31, 0x155C00u);
    ctx->pc = 0x11E9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E9E0u, 0x155BF8u, 0x155C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155C00u;
label_155c00:
    // 0x155c00: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x155c00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155c04: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x155c04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155c08: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x155c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155c0c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x155c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155c10: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x155c10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155c14: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155c18: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x155c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155c1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x155c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155c20: 0x94630014  lhu         $v1, 0x14($v1)
    ctx->pc = 0x155c20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x155c24: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x155c24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x155c28: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x155c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x155c2c: 0x41903  sra         $v1, $a0, 4
    ctx->pc = 0x155c2cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 4));
    // 0x155c30: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x155c30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155c34: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x155c34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155c38: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x155c38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155c3c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x155c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155c40: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x155c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155c44: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x155c44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155c48: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155c4c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x155c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155c50: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x155c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155c54: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x155c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x155c58: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x155c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x155c5c: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x155c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x155c60: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x155c60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155c64: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x155c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155c68: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x155c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155c6c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x155c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155c70: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x155c70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155c74: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155c78: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x155c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155c7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x155c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155c80: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x155c80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x155c84: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x155c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155c88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x155c88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155c8c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x155c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155c90: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x155c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155c94: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x155c94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155c98: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155c9c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x155c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155ca0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x155ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155ca4: 0x94630014  lhu         $v1, 0x14($v1)
    ctx->pc = 0x155ca4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x155ca8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x155ca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x155cac: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x155cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x155cb0: 0x41903  sra         $v1, $a0, 4
    ctx->pc = 0x155cb0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 4));
    // 0x155cb4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x155cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155cb8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x155cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x155cbc: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x155cbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x155cc0: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x155CC0u;
    {
        const bool branch_taken_0x155cc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x155cc0) {
            ctx->pc = 0x155D44u;
            goto label_155d44;
        }
    }
    ctx->pc = 0x155CC8u;
    // 0x155cc8: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x155cc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155ccc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x155cccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155cd0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x155cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155cd4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x155cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155cd8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x155cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155cdc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155ce0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x155ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155ce4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x155ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155ce8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x155ce8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x155cec: 0x3063fffb  andi        $v1, $v1, 0xFFFB
    ctx->pc = 0x155cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65531);
    // 0x155cf0: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x155cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x155cf4: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x155cf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155cf8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x155cf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155cfc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x155cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155d00: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x155d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155d04: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x155d04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155d08: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155d0c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x155d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155d10: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x155d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155d14: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x155d14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x155d18: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x155d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x155d1c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x155d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x155d20: 0x93a60038  lbu         $a2, 0x38($sp)
    ctx->pc = 0x155d20u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155d24: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x155d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x155d28: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x155d28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155d2c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x155d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x155d30: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x155d30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155d34: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x155d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x155d38: 0x24833fa0  addiu       $v1, $a0, 0x3FA0
    ctx->pc = 0x155d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16288));
    // 0x155d3c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x155d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x155d40: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x155d40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
label_155d44:
    // 0x155d44: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x155d44u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x155d48: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x155D48u;
    {
        const bool branch_taken_0x155d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155d48) {
            ctx->pc = 0x155E18u;
            goto label_155e18;
        }
    }
    ctx->pc = 0x155D50u;
label_155d50:
    // 0x155d50: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155d50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155d54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155d58: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155d5c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x155d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x155d60: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x155d60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155d64: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155d68: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x155d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155d6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x155d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x155d70: 0x9044000f  lbu         $a0, 0xF($v0)
    ctx->pc = 0x155d70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x155d74: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x155D74u;
    {
        const bool branch_taken_0x155d74 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x155d74) {
            ctx->pc = 0x155D90u;
            goto label_155d90;
        }
    }
    ctx->pc = 0x155D7Cu;
    // 0x155d7c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x155d7cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x155d80: 0x0  nop
    ctx->pc = 0x155d80u;
    // NOP
    // 0x155d84: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x155d84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x155d88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x155D88u;
    {
        const bool branch_taken_0x155d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155d88) {
            ctx->pc = 0x155DACu;
            goto label_155dac;
        }
    }
    ctx->pc = 0x155D90u;
label_155d90:
    // 0x155d90: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x155d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x155d94: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x155d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x155d98: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x155d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x155d9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x155d9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x155da0: 0x0  nop
    ctx->pc = 0x155da0u;
    // NOP
    // 0x155da4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x155da4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x155da8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x155da8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_155dac:
    // 0x155dac: 0x3c0341c0  lui         $v1, 0x41C0
    ctx->pc = 0x155dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16832 << 16));
    // 0x155db0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x155db0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x155db4: 0x0  nop
    ctx->pc = 0x155db4u;
    // NOP
    // 0x155db8: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x155db8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x155dbc: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x155dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x155dc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x155dc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x155dc4: 0x0  nop
    ctx->pc = 0x155dc4u;
    // NOP
    // 0x155dc8: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x155dc8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x155dcc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x155dccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x155dd0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x155dd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155dd4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155dd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155dd8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155ddc: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x155ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155de0: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x155de0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155de4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155de8: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x155de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155dec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x155decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x155df0: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x155df0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x155df4: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x155df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x155df8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x155df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x155dfc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x155dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155e00: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x155e00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x155e04: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x155e04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x155e08: 0xc05703c  jal         func_15C0F0
    ctx->pc = 0x155E08u;
    SET_GPR_U32(ctx, 31, 0x155E10u);
    ctx->pc = 0x15C0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C0F0u, 0x155E08u, 0x155E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E10u;
label_155e10:
    // 0x155e10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x155e10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x155e14: 0x0  nop
    ctx->pc = 0x155e14u;
    // NOP
label_155e18:
    // 0x155e18: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x155e18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155e1c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x155e1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155e20: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x155e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x155e24: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x155e24u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x155e28: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x155e28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x155e2c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155e30: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x155e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155e34: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x155e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x155e38: 0x90830012  lbu         $v1, 0x12($a0)
    ctx->pc = 0x155e38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x155e3c: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x155e3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155e40: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x155e40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155e44: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x155e44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x155e48: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x155e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155e4c: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x155e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155e50: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x155e50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x155e54: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155e58: 0x24643fa0  addiu       $a0, $v1, 0x3FA0
    ctx->pc = 0x155e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155e5c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x155e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x155e60: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x155e60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x155e64: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x155e64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155e68: 0xe41818  mult        $v1, $a3, $a0
    ctx->pc = 0x155e68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x155e6c: 0x203202a  slt         $a0, $s0, $v1
    ctx->pc = 0x155e6cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x155e70: 0x1480ffb7  bnez        $a0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x155E70u;
    {
        const bool branch_taken_0x155e70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x155e70) {
            ctx->pc = 0x155D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155d50;
        }
    }
    ctx->pc = 0x155E78u;
    // 0x155e78: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x155e78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x155e7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x155e7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x155e80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x155e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x155e84: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x155e84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x155e88: 0x3e00008  jr          $ra
    ctx->pc = 0x155E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155E90u;
}

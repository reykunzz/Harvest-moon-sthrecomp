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

// Function: sub_00144AB0
// Address: 0x144ab0 - 0x145690
void sub_00144AB0_0x144ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144AB0_0x144ab0");
#endif

    switch (ctx->pc) {
        case 0x144b14u: goto label_144b14;
        case 0x144b6cu: goto label_144b6c;
        case 0x144c44u: goto label_144c44;
        case 0x144dacu: goto label_144dac;
        case 0x144de4u: goto label_144de4;
        case 0x144e24u: goto label_144e24;
        case 0x144e90u: goto label_144e90;
        case 0x144eb8u: goto label_144eb8;
        case 0x144eecu: goto label_144eec;
        case 0x144f10u: goto label_144f10;
        case 0x144f24u: goto label_144f24;
        case 0x144f48u: goto label_144f48;
        case 0x144f70u: goto label_144f70;
        case 0x144fc0u: goto label_144fc0;
        case 0x144fd0u: goto label_144fd0;
        case 0x145008u: goto label_145008;
        case 0x145070u: goto label_145070;
        case 0x14509cu: goto label_14509c;
        case 0x1450b0u: goto label_1450b0;
        case 0x1450bcu: goto label_1450bc;
        case 0x145160u: goto label_145160;
        case 0x14518cu: goto label_14518c;
        case 0x1451e0u: goto label_1451e0;
        case 0x145254u: goto label_145254;
        case 0x145260u: goto label_145260;
        case 0x14528cu: goto label_14528c;
        case 0x1452b4u: goto label_1452b4;
        case 0x1452c4u: goto label_1452c4;
        case 0x1452d0u: goto label_1452d0;
        case 0x145324u: goto label_145324;
        case 0x145330u: goto label_145330;
        case 0x14536cu: goto label_14536c;
        case 0x145380u: goto label_145380;
        case 0x1453b0u: goto label_1453b0;
        case 0x1453f4u: goto label_1453f4;
        case 0x145458u: goto label_145458;
        case 0x145484u: goto label_145484;
        case 0x145490u: goto label_145490;
        case 0x14549cu: goto label_14549c;
        case 0x1454ccu: goto label_1454cc;
        case 0x14551cu: goto label_14551c;
        case 0x145550u: goto label_145550;
        case 0x14562cu: goto label_14562c;
        default: break;
    }

    ctx->pc = 0x144ab0u;

    // 0x144ab0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x144ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x144ab4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x144ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x144ab8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x144ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x144abc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x144abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x144ac0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x144ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x144ac4: 0xa3a40088  sb          $a0, 0x88($sp)
    ctx->pc = 0x144ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 4));
    // 0x144ac8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x144ac8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x144acc: 0x0  nop
    ctx->pc = 0x144accu;
    // NOP
    // 0x144ad0: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x144ad0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x144ad4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x144ad4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x144ad8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x144ad8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x144adc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x144adcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x144ae0: 0x0  nop
    ctx->pc = 0x144ae0u;
    // NOP
    // 0x144ae4: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x144ae4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x144ae8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x144ae8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x144aec: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x144aecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144af0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x144af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x144af4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x144af4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144af8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144afc: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x144afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144b00: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x144b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x144b04: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x144b04u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x144b08: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x144b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x144b0c: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x144B0Cu;
    SET_GPR_U32(ctx, 31, 0x144B14u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x144B0Cu, 0x144B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B14u;
label_144b14:
    // 0x144b14: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x144b14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144b18: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144b18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144b1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144b20: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x144b20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144b24: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x144b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x144b28: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x144b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x144b2c: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x144b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x144b30: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x144b30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x144b34: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144b34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144b38: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144b3c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x144b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144b40: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144b44: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144b48: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x144b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144b4c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x144b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x144b50: 0x44838000  mtc1        $v1, $f16
    ctx->pc = 0x144b50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x144b54: 0x94c40008  lhu         $a0, 0x8($a2)
    ctx->pc = 0x144b54u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x144b58: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x144b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144b5c: 0xc7ae0058  lwc1        $f14, 0x58($sp)
    ctx->pc = 0x144b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x144b60: 0xc4af0040  lwc1        $f15, 0x40($a1)
    ctx->pc = 0x144b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x144b64: 0xc04917c  jal         func_1245F0
    ctx->pc = 0x144B64u;
    SET_GPR_U32(ctx, 31, 0x144B6Cu);
    ctx->pc = 0x1245F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1245F0u, 0x144B64u, 0x144B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B6Cu;
label_144b6c:
    // 0x144b6c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x144b6cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144b70: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144b70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144b74: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x144b74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144b78: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x144b78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x144b7c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144b80: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x144b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144b84: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x144b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x144b88: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x144b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x144b8c: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x144b8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x144b90: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x144b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x144b94: 0x1483002b  bne         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x144B94u;
    {
        const bool branch_taken_0x144b94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x144b94) {
            ctx->pc = 0x144C44u;
            goto label_144c44;
        }
    }
    ctx->pc = 0x144B9Cu;
    // 0x144b9c: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144b9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144ba0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x144ba0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144ba4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x144ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x144ba8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144bac: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x144bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144bb0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x144bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x144bb4: 0xc4810044  lwc1        $f1, 0x44($a0)
    ctx->pc = 0x144bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144bb8: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144bb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144bbc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144bc0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x144bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144bc4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144bc8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144bcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x144bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144bd0: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x144bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144bd4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x144bd4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x144bd8: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x144bd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144bdc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x144bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x144be0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x144be0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144be4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144be8: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x144be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144bec: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x144becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x144bf0: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x144bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144bf4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x144bf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x144bf8: 0x93a60088  lbu         $a2, 0x88($sp)
    ctx->pc = 0x144bf8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144bfc: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x144bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x144c00: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x144c00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144c04: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x144c04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x144c08: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x144c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x144c0c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x144c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x144c10: 0xe4600040  swc1        $f0, 0x40($v1)
    ctx->pc = 0x144c10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x144c14: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144c14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144c18: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x144c18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144c1c: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x144c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x144c20: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144c20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144c24: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144c28: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x144c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144c2c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x144c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x144c30: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x144c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x144c34: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x144c34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x144c38: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x144c38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x144c3c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x144C3Cu;
    {
        const bool branch_taken_0x144c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144c3c) {
            ctx->pc = 0x144C7Cu;
            goto label_144c7c;
        }
    }
    ctx->pc = 0x144C44u;
label_144c44:
    // 0x144c44: 0x93a50088  lbu         $a1, 0x88($sp)
    ctx->pc = 0x144c44u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144c48: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x144c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x144c4c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x144c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144c50: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144c54: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x144c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144c58: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x144c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x144c5c: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x144c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144c60: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144c60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144c64: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144c68: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x144c68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144c6c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x144c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x144c70: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x144c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x144c74: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x144c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x144c78: 0xe4600040  swc1        $f0, 0x40($v1)
    ctx->pc = 0x144c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
label_144c7c:
    // 0x144c7c: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144c7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144c80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144c84: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x144c84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144c88: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144c88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144c8c: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x144c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144c90: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x144c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x144c94: 0x84630058  lh          $v1, 0x58($v1)
    ctx->pc = 0x144c94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x144c98: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x144c98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x144c9c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x144c9cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x144ca0: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x144ca0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144ca4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x144ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x144ca8: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x144ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144cac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144cacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144cb0: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x144cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144cb4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x144cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x144cb8: 0x84a30058  lh          $v1, 0x58($a1)
    ctx->pc = 0x144cb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x144cbc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x144cbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x144cc0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x144cc0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x144cc4: 0xc43018  mult        $a2, $a2, $a0
    ctx->pc = 0x144cc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x144cc8: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x144cc8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x144ccc: 0x0  nop
    ctx->pc = 0x144cccu;
    // NOP
    // 0x144cd0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x144cd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x144cd4: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144cd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144cd8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x144cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144cdc: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x144cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x144ce0: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x144ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x144ce4: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x144ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x144ce8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x144ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144cec: 0x3c044080  lui         $a0, 0x4080
    ctx->pc = 0x144cecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16512 << 16));
    // 0x144cf0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x144cf0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144cf4: 0xc460005c  lwc1        $f0, 0x5C($v1)
    ctx->pc = 0x144cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144cf8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x144cf8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x144cfc: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x144cfcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x144d00: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x144d00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x144d04: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144d04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144d08: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144d0c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x144d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144d10: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144d14: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144d18: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x144d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144d1c: 0xc4810060  lwc1        $f1, 0x60($a0)
    ctx->pc = 0x144d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144d20: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x144d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144d24: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x144d24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x144d28: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x144d28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x144d2c: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144d2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144d30: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144d34: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x144d34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144d38: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x144d38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x144d3c: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x144d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x144d40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x144d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x144d44: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x144d44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x144d48: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x144d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x144d4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x144d4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x144d50: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x144D50u;
    {
        const bool branch_taken_0x144d50 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x144d50) {
            ctx->pc = 0x144D64u;
            goto label_144d64;
        }
    }
    ctx->pc = 0x144D58u;
    // 0x144d58: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x144d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144d5c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x144d5cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x144d60: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x144d60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
label_144d64:
    // 0x144d64: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x144d64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144d68: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x144d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144d6c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x144d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144d70: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144d74: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144d78: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x144d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144d7c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x144d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x144d80: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x144d80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x144d84: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x144d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x144d88: 0x148301e4  bne         $a0, $v1, . + 4 + (0x1E4 << 2)
    ctx->pc = 0x144D88u;
    {
        const bool branch_taken_0x144d88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x144d88) {
            ctx->pc = 0x14551Cu;
            goto label_14551c;
        }
    }
    ctx->pc = 0x144D90u;
    // 0x144d90: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x144d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x144d94: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x144d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x144d98: 0x78830000  lq          $v1, 0x0($a0)
    ctx->pc = 0x144d98u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x144d9c: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x144d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x144da0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x144da0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x144da4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x144DA4u;
    {
        const bool branch_taken_0x144da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144da4) {
            ctx->pc = 0x144E58u;
            goto label_144e58;
        }
    }
    ctx->pc = 0x144DACu;
label_144dac:
    // 0x144dac: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x144dacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144db0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x144db0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x144db4: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x144db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x144db8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144db8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144dbc: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x144dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144dc0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x144dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x144dc4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x144dc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x144dc8: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x144dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144dcc: 0x46000387  neg.s       $f14, $f0
    ctx->pc = 0x144dccu;
    ctx->f[14] = FPU_NEG_S(ctx->f[0]);
    // 0x144dd0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x144dd0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x144dd4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x144dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x144dd8: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x144dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144ddc: 0xc049364  jal         func_124D90
    ctx->pc = 0x144DDCu;
    SET_GPR_U32(ctx, 31, 0x144DE4u);
    ctx->pc = 0x124D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124D90u, 0x144DDCu, 0x144DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144DE4u;
label_144de4:
    // 0x144de4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x144de4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x144de8: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x144DE8u;
    {
        const bool branch_taken_0x144de8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x144de8) {
            ctx->pc = 0x144E28u;
            goto label_144e28;
        }
    }
    ctx->pc = 0x144DF0u;
    // 0x144df0: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x144df0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144df4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x144df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x144df8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x144df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x144dfc: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x144dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x144e00: 0x24864050  addiu       $a2, $a0, 0x4050
    ctx->pc = 0x144e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x144e04: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x144e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x144e08: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x144e08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x144e0c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x144e0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x144e10: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x144e10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x144e14: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x144e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x144e18: 0xc7ad007c  lwc1        $f13, 0x7C($sp)
    ctx->pc = 0x144e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144e1c: 0xc049364  jal         func_124D90
    ctx->pc = 0x144E1Cu;
    SET_GPR_U32(ctx, 31, 0x144E24u);
    ctx->pc = 0x124D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124D90u, 0x144E1Cu, 0x144E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E24u;
label_144e24:
    // 0x144e24: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x144e24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_144e28:
    // 0x144e28: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x144E28u;
    {
        const bool branch_taken_0x144e28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x144e28) {
            ctx->pc = 0x144E68u;
            goto label_144e68;
        }
    }
    ctx->pc = 0x144E30u;
    // 0x144e30: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x144e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144e34: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x144e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144e38: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x144e38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x144e3c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x144e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x144e40: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x144e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144e44: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x144e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144e48: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x144e48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x144e4c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x144e4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x144e50: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x144e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x144e54: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x144e54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_144e58:
    // 0x144e58: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x144e58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x144e5c: 0x2883000a  slti        $v1, $a0, 0xA
    ctx->pc = 0x144e5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x144e60: 0x1460ffd2  bnez        $v1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x144E60u;
    {
        const bool branch_taken_0x144e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x144e60) {
            ctx->pc = 0x144DACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144dac;
        }
    }
    ctx->pc = 0x144E68u;
label_144e68:
    // 0x144e68: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x144E68u;
    {
        const bool branch_taken_0x144e68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x144e68) {
            ctx->pc = 0x144F10u;
            goto label_144f10;
        }
    }
    ctx->pc = 0x144E70u;
    // 0x144e70: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x144e70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x144e74: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x144e74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144e78: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x144e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x144e7c: 0x14830024  bne         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x144E7Cu;
    {
        const bool branch_taken_0x144e7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x144e7c) {
            ctx->pc = 0x144F10u;
            goto label_144f10;
        }
    }
    ctx->pc = 0x144E84u;
    // 0x144e84: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x144e84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144e88: 0xc050620  jal         func_141880
    ctx->pc = 0x144E88u;
    SET_GPR_U32(ctx, 31, 0x144E90u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x144E88u, 0x144E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E90u;
label_144e90:
    // 0x144e90: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x144e90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x144e94: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x144e94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x144e98: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x144e98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x144e9c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x144e9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144ea0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x144ea0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144ea4: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x144ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144ea8: 0xc7af0078  lwc1        $f15, 0x78($sp)
    ctx->pc = 0x144ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x144eac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x144eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x144eb0: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x144EB0u;
    SET_GPR_U32(ctx, 31, 0x144EB8u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x144EB0u, 0x144EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144EB8u;
label_144eb8:
    // 0x144eb8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x144eb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x144ebc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x144ebcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x144ec0: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x144ec0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144ec4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x144ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x144ec8: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x144ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144ecc: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x144eccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x144ed0: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x144ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x144ed4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x144ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x144ed8: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x144ed8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x144edc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x144edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x144ee0: 0xc7ad007c  lwc1        $f13, 0x7C($sp)
    ctx->pc = 0x144ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144ee4: 0xc049364  jal         func_124D90
    ctx->pc = 0x144EE4u;
    SET_GPR_U32(ctx, 31, 0x144EECu);
    ctx->pc = 0x124D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124D90u, 0x144EE4u, 0x144EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144EECu;
label_144eec:
    // 0x144eec: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x144eecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x144ef0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x144ef0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x144ef4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x144ef4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x144ef8: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x144ef8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144efc: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x144efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144f00: 0xc7af0078  lwc1        $f15, 0x78($sp)
    ctx->pc = 0x144f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x144f04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x144f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x144f08: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x144F08u;
    SET_GPR_U32(ctx, 31, 0x144F10u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x144F08u, 0x144F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F10u;
label_144f10:
    // 0x144f10: 0x1240006a  beqz        $s2, . + 4 + (0x6A << 2)
    ctx->pc = 0x144F10u;
    {
        const bool branch_taken_0x144f10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x144f10) {
            ctx->pc = 0x1450BCu;
            goto label_1450bc;
        }
    }
    ctx->pc = 0x144F18u;
    // 0x144f18: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x144f18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144f1c: 0xc050620  jal         func_141880
    ctx->pc = 0x144F1Cu;
    SET_GPR_U32(ctx, 31, 0x144F24u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x144F1Cu, 0x144F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F24u;
label_144f24:
    // 0x144f24: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x144f24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x144f28: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x144f28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x144f2c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x144f2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x144f30: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x144f30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144f34: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x144f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144f38: 0xc7af0078  lwc1        $f15, 0x78($sp)
    ctx->pc = 0x144f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x144f3c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x144f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x144f40: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x144F40u;
    SET_GPR_U32(ctx, 31, 0x144F48u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x144F40u, 0x144F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F48u;
label_144f48:
    // 0x144f48: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x144f48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144f4c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x144f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x144f50: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x144f50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x144f54: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x144f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x144f58: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x144f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x144f5c: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x144f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x144f60: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x144f60u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x144f64: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x144f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x144f68: 0xc049060  jal         func_124180
    ctx->pc = 0x144F68u;
    SET_GPR_U32(ctx, 31, 0x144F70u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x144F68u, 0x144F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F70u;
label_144f70:
    // 0x144f70: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x144f70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144f74: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x144f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x144f78: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x144f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x144f7c: 0x44837800  mtc1        $v1, $f15
    ctx->pc = 0x144f7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x144f80: 0x93a50088  lbu         $a1, 0x88($sp)
    ctx->pc = 0x144f80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144f84: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x144f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x144f88: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x144f88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x144f8c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144f90: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x144f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144f94: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x144f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x144f98: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x144f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x144f9c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x144f9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144fa0: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x144fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144fa4: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x144fa4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x144fa8: 0x94a40008  lhu         $a0, 0x8($a1)
    ctx->pc = 0x144fa8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x144fac: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x144facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x144fb0: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x144fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144fb4: 0xc7ae0058  lwc1        $f14, 0x58($sp)
    ctx->pc = 0x144fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x144fb8: 0xc049330  jal         func_124CC0
    ctx->pc = 0x144FB8u;
    SET_GPR_U32(ctx, 31, 0x144FC0u);
    ctx->pc = 0x124CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124CC0u, 0x144FB8u, 0x144FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144FC0u;
label_144fc0:
    // 0x144fc0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x144fc0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144fc4: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x144fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x144fc8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x144FC8u;
    SET_GPR_U32(ctx, 31, 0x144FD0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x144FC8u, 0x144FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144FD0u;
label_144fd0:
    // 0x144fd0: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x144fd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x144fd4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x144fd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x144fd8: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x144fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x144fdc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x144fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x144fe0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x144fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x144fe4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x144fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x144fe8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x144fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x144fec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x144fecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x144ff0: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x144ff0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x144ff4: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x144ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144ff8: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x144ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144ffc: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x144ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x145000: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x145000u;
    SET_GPR_U32(ctx, 31, 0x145008u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x145000u, 0x145008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145008u;
label_145008:
    // 0x145008: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x145008u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14500c: 0x93a50088  lbu         $a1, 0x88($sp)
    ctx->pc = 0x14500cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145010: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x145010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x145014: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x145014u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145018: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14501c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14501cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145020: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x145020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x145024: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x145024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x145028: 0x2403f7ff  addiu       $v1, $zero, -0x801
    ctx->pc = 0x145028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x14502c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x14502cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x145030: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x145030u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x145034: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x145034u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145038: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14503c: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x14503cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145040: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x145040u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x145044: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x145044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x145048: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x145048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x14504c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x14504cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x145050: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x145050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x145054: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x145054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x145058: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x145058u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x14505c: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x14505cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145060: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x145060u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x145064: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x145064u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x145068: 0xc04e988  jal         func_13A620
    ctx->pc = 0x145068u;
    SET_GPR_U32(ctx, 31, 0x145070u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x145068u, 0x145070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145070u;
label_145070:
    // 0x145070: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x145070u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x145074: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x145074u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145078: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x145078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14507c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x14507cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145080: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x145084: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x145084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145088: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x145088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14508c: 0x94a40008  lhu         $a0, 0x8($a1)
    ctx->pc = 0x14508cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x145090: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x145090u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x145094: 0xc048978  jal         func_1225E0
    ctx->pc = 0x145094u;
    SET_GPR_U32(ctx, 31, 0x14509Cu);
    ctx->pc = 0x1225E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1225E0u, 0x145094u, 0x14509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14509Cu;
label_14509c:
    // 0x14509c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x14509cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1450a0: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x1450a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1450a4: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1450a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1450a8: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1450A8u;
    SET_GPR_U32(ctx, 31, 0x1450B0u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1450A8u, 0x1450B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1450B0u;
label_1450b0:
    // 0x1450b0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1450b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1450b4: 0x1000016f  b           . + 4 + (0x16F << 2)
    ctx->pc = 0x1450B4u;
    {
        const bool branch_taken_0x1450b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1450b4) {
            ctx->pc = 0x145674u;
            goto label_145674;
        }
    }
    ctx->pc = 0x1450BCu;
label_1450bc:
    // 0x1450bc: 0x1200009c  beqz        $s0, . + 4 + (0x9C << 2)
    ctx->pc = 0x1450BCu;
    {
        const bool branch_taken_0x1450bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1450bc) {
            ctx->pc = 0x145330u;
            goto label_145330;
        }
    }
    ctx->pc = 0x1450C4u;
    // 0x1450c4: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1450c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1450c8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1450c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1450cc: 0x24060027  addiu       $a2, $zero, 0x27
    ctx->pc = 0x1450ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1450d0: 0x14660168  bne         $v1, $a2, . + 4 + (0x168 << 2)
    ctx->pc = 0x1450D0u;
    {
        const bool branch_taken_0x1450d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x1450d0) {
            ctx->pc = 0x145674u;
            goto label_145674;
        }
    }
    ctx->pc = 0x1450D8u;
    // 0x1450d8: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x1450d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1450dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1450dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1450e0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1450e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1450e4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1450e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1450e8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1450e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1450ec: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1450ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1450f0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1450f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1450f4: 0x2404f7ff  addiu       $a0, $zero, -0x801
    ctx->pc = 0x1450f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x1450f8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1450f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1450fc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1450fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x145100: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x145100u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145104: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x145104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145108: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x145108u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x14510c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14510cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x145110: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x145110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145114: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x145114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x145118: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x145118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14511c: 0x34641000  ori         $a0, $v1, 0x1000
    ctx->pc = 0x14511cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x145120: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x145120u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x145124: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x145124u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145128: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14512c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x14512cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145130: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x145130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x145134: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x145134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x145138: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x145138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x14513c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x14513cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x145140: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x145140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x145144: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x145144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x145148: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x145148u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x14514c: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x14514cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145150: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x145150u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x145154: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x145154u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x145158: 0xc04e988  jal         func_13A620
    ctx->pc = 0x145158u;
    SET_GPR_U32(ctx, 31, 0x145160u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x145158u, 0x145160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145160u;
label_145160:
    // 0x145160: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x145160u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x145164: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x145164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145168: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14516c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14516cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145170: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x145174: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x145174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145178: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x145178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x14517c: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x14517cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x145180: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x145180u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x145184: 0xc048978  jal         func_1225E0
    ctx->pc = 0x145184u;
    SET_GPR_U32(ctx, 31, 0x14518Cu);
    ctx->pc = 0x1225E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1225E0u, 0x145184u, 0x14518Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14518Cu;
label_14518c:
    // 0x14518c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x14518cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x145190: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x145190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x145194: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x145194u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145198: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x145198u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14519c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x14519cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1451a0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1451a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1451a4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1451a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1451a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1451a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1451ac: 0xa4660048  sh          $a2, 0x48($v1)
    ctx->pc = 0x1451acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 6));
    // 0x1451b0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1451b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1451b4: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1451b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1451b8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1451b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1451bc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1451bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1451c0: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1451c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1451c4: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x1451c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1451c8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1451c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1451cc: 0xa4660058  sh          $a2, 0x58($v1)
    ctx->pc = 0x1451ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 6));
    // 0x1451d0: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1451d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1451d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1451d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1451d8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1451D8u;
    SET_GPR_U32(ctx, 31, 0x1451E0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1451D8u, 0x1451E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1451E0u;
label_1451e0:
    // 0x1451e0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1451e0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1451e4: 0x93a50088  lbu         $a1, 0x88($sp)
    ctx->pc = 0x1451e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1451e8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1451e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1451ec: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1451ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1451f0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1451f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1451f4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1451f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1451f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1451f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1451fc: 0x94650004  lhu         $a1, 0x4($v1)
    ctx->pc = 0x1451fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x145200: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x145200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x145204: 0x2403006b  addiu       $v1, $zero, 0x6B
    ctx->pc = 0x145204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x145208: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x145208u;
    {
        const bool branch_taken_0x145208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x145208) {
            ctx->pc = 0x1452D0u;
            goto label_1452d0;
        }
    }
    ctx->pc = 0x145210u;
    // 0x145210: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x145210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x145214: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x145214u;
    {
        const bool branch_taken_0x145214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x145214) {
            ctx->pc = 0x1452D0u;
            goto label_1452d0;
        }
    }
    ctx->pc = 0x14521Cu;
    // 0x14521c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14521cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x145220: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x145220u;
    {
        const bool branch_taken_0x145220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x145220) {
            ctx->pc = 0x1452D0u;
            goto label_1452d0;
        }
    }
    ctx->pc = 0x145228u;
    // 0x145228: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x145228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14522c: 0x10830028  beq         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x14522Cu;
    {
        const bool branch_taken_0x14522c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14522c) {
            ctx->pc = 0x1452D0u;
            goto label_1452d0;
        }
    }
    ctx->pc = 0x145234u;
    // 0x145234: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x145234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x145238: 0x10850025  beq         $a0, $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x145238u;
    {
        const bool branch_taken_0x145238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x145238) {
            ctx->pc = 0x1452D0u;
            goto label_1452d0;
        }
    }
    ctx->pc = 0x145240u;
    // 0x145240: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x145240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x145244: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x145244u;
    {
        const bool branch_taken_0x145244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x145244) {
            ctx->pc = 0x145254u;
            goto label_145254;
        }
    }
    ctx->pc = 0x14524Cu;
    // 0x14524c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x14524Cu;
    {
        const bool branch_taken_0x14524c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14524c) {
            ctx->pc = 0x145318u;
            goto label_145318;
        }
    }
    ctx->pc = 0x145254u;
label_145254:
    // 0x145254: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x145254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x145258: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x145258u;
    SET_GPR_U32(ctx, 31, 0x145260u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x145258u, 0x145260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145260u;
label_145260:
    // 0x145260: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x145260u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x145264: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x145264u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145268: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x145268u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14526c: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x14526cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x145270: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x145274: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x145274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145278: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x145278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x14527c: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x14527cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x145280: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x145280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x145284: 0xc049060  jal         func_124180
    ctx->pc = 0x145284u;
    SET_GPR_U32(ctx, 31, 0x14528Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x145284u, 0x14528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14528Cu;
label_14528c:
    // 0x14528c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x14528cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x145290: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x145290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x145294: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x145294u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x145298: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x145298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14529c: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x14529cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x1452a0: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x1452a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1452a4: 0xc7ad0054  lwc1        $f13, 0x54($sp)
    ctx->pc = 0x1452a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1452a8: 0xc7ae0058  lwc1        $f14, 0x58($sp)
    ctx->pc = 0x1452a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1452ac: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1452ACu;
    SET_GPR_U32(ctx, 31, 0x1452B4u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1452ACu, 0x1452B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1452B4u;
label_1452b4:
    // 0x1452b4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1452b4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1452b8: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1452b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1452bc: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1452BCu;
    SET_GPR_U32(ctx, 31, 0x1452C4u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1452BCu, 0x1452C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1452C4u;
label_1452c4:
    // 0x1452c4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1452c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1452c8: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x1452C8u;
    {
        const bool branch_taken_0x1452c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1452c8) {
            ctx->pc = 0x145674u;
            goto label_145674;
        }
    }
    ctx->pc = 0x1452D0u;
label_1452d0:
    // 0x1452d0: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1452d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1452d4: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x1452d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1452d8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1452d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1452dc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1452dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1452e0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1452e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1452e4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1452e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1452e8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1452e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1452ec: 0xa4850052  sh          $a1, 0x52($a0)
    ctx->pc = 0x1452ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 5));
    // 0x1452f0: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x1452f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1452f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1452f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1452f8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1452f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1452fc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1452fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x145300: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x145300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145304: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x145304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x145308: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x145308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14530c: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x14530cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x145310: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x145310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x145314: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x145314u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_145318:
    // 0x145318: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x145318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x14531c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x14531Cu;
    SET_GPR_U32(ctx, 31, 0x145324u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x14531Cu, 0x145324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145324u;
label_145324:
    // 0x145324: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x145324u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x145328: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x145328u;
    {
        const bool branch_taken_0x145328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145328) {
            ctx->pc = 0x145674u;
            goto label_145674;
        }
    }
    ctx->pc = 0x145330u;
label_145330:
    // 0x145330: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x145330u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x145334: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145338: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x145338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14533c: 0x14640057  bne         $v1, $a0, . + 4 + (0x57 << 2)
    ctx->pc = 0x14533Cu;
    {
        const bool branch_taken_0x14533c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x14533c) {
            ctx->pc = 0x14549Cu;
            goto label_14549c;
        }
    }
    ctx->pc = 0x145344u;
    // 0x145344: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x145344u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145348: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14534c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x14534cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145350: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x145354: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x145354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145358: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x145358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14535c: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x14535cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x145360: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x145360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x145364: 0xc049060  jal         func_124180
    ctx->pc = 0x145364u;
    SET_GPR_U32(ctx, 31, 0x14536Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x145364u, 0x14536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14536Cu;
label_14536c:
    // 0x14536c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x14536cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x145370: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x145370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x145374: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x145374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x145378: 0xc049060  jal         func_124180
    ctx->pc = 0x145378u;
    SET_GPR_U32(ctx, 31, 0x145380u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x145378u, 0x145380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145380u;
label_145380:
    // 0x145380: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x145380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x145384: 0x3c03c30c  lui         $v1, 0xC30C
    ctx->pc = 0x145384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49932 << 16));
    // 0x145388: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x145388u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14538c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x14538cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145390: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x145390u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x145394: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x145394u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145398: 0x0  nop
    ctx->pc = 0x145398u;
    // NOP
    // 0x14539c: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x14539Cu;
    {
        const bool branch_taken_0x14539c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14539c) {
            ctx->pc = 0x14549Cu;
            goto label_14549c;
        }
    }
    ctx->pc = 0x1453A4u;
    // 0x1453a4: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1453a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1453a8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1453A8u;
    SET_GPR_U32(ctx, 31, 0x1453B0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1453A8u, 0x1453B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1453B0u;
label_1453b0:
    // 0x1453b0: 0x3c04c30c  lui         $a0, 0xC30C
    ctx->pc = 0x1453b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49932 << 16));
    // 0x1453b4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1453b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1453b8: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1453b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1453bc: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x1453bcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1453c0: 0x93a50088  lbu         $a1, 0x88($sp)
    ctx->pc = 0x1453c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1453c4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1453c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1453c8: 0x28200  sll         $s0, $v0, 8
    ctx->pc = 0x1453c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1453cc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1453ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1453d0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1453d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1453d4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1453d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1453d8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1453d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1453dc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1453dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1453e0: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x1453e0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1453e4: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x1453e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1453e8: 0xc7ae0058  lwc1        $f14, 0x58($sp)
    ctx->pc = 0x1453e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1453ec: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1453ECu;
    SET_GPR_U32(ctx, 31, 0x1453F4u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1453ECu, 0x1453F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1453F4u;
label_1453f4:
    // 0x1453f4: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1453f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1453f8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1453f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1453fc: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x1453fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x145400: 0x3c100083  lui         $s0, 0x83
    ctx->pc = 0x145400u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)131 << 16));
    // 0x145404: 0x26034050  addiu       $v1, $s0, 0x4050
    ctx->pc = 0x145404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16464));
    // 0x145408: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x145408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14540c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x14540cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x145410: 0x2403f7ff  addiu       $v1, $zero, -0x801
    ctx->pc = 0x145410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x145414: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x145414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x145418: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x145418u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x14541c: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x14541cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145420: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x145420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x145424: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x145424u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145428: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14542c: 0x24454050  addiu       $a1, $v0, 0x4050
    ctx->pc = 0x14542cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145430: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x145430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x145434: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x145434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x145438: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x145438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x14543c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x14543cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x145440: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x145440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x145444: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x145444u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145448: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x145448u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14544c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x14544cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x145450: 0xc04e988  jal         func_13A620
    ctx->pc = 0x145450u;
    SET_GPR_U32(ctx, 31, 0x145458u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x145450u, 0x145458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145458u;
label_145458:
    // 0x145458: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x145458u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x14545c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14545cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145460: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x145460u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x145464: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145468: 0x24524050  addiu       $s2, $v0, 0x4050
    ctx->pc = 0x145468u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14546c: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x14546cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x145470: 0x94850008  lhu         $a1, 0x8($a0)
    ctx->pc = 0x145470u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x145474: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x145474u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x145478: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x145478u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14547c: 0xc048978  jal         func_1225E0
    ctx->pc = 0x14547Cu;
    SET_GPR_U32(ctx, 31, 0x145484u);
    ctx->pc = 0x1225E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1225E0u, 0x14547Cu, 0x145484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145484u;
label_145484:
    // 0x145484: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x145484u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145488: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x145488u;
    SET_GPR_U32(ctx, 31, 0x145490u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x145488u, 0x145490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145490u;
label_145490:
    // 0x145490: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x145490u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x145494: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x145494u;
    {
        const bool branch_taken_0x145494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145494) {
            ctx->pc = 0x145674u;
            goto label_145674;
        }
    }
    ctx->pc = 0x14549Cu;
label_14549c:
    // 0x14549c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14549cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1454a0: 0x93a50088  lbu         $a1, 0x88($sp)
    ctx->pc = 0x1454a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1454a4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1454a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1454a8: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x1454a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1454ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1454acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1454b0: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x1454b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1454b4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1454b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1454b8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1454b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1454bc: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1454bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1454c0: 0xc7ad007c  lwc1        $f13, 0x7C($sp)
    ctx->pc = 0x1454c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1454c4: 0xc049048  jal         func_124120
    ctx->pc = 0x1454C4u;
    SET_GPR_U32(ctx, 31, 0x1454CCu);
    ctx->pc = 0x124120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124120u, 0x1454C4u, 0x1454CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1454CCu;
label_1454cc:
    // 0x1454cc: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1454ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1454d0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1454d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1454d4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1454d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1454d8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1454d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1454dc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1454dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1454e0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1454e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1454e4: 0x94a30048  lhu         $v1, 0x48($a1)
    ctx->pc = 0x1454e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x1454e8: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1454e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1454ec: 0xa4a40048  sh          $a0, 0x48($a1)
    ctx->pc = 0x1454ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x1454f0: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x1454f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1454f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1454f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1454f8: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1454f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1454fc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1454fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x145500: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x145500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145504: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x145504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x145508: 0x84a30058  lh          $v1, 0x58($a1)
    ctx->pc = 0x145508u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x14550c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x14550cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x145510: 0xa4a40058  sh          $a0, 0x58($a1)
    ctx->pc = 0x145510u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x145514: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x145514u;
    {
        const bool branch_taken_0x145514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145514) {
            ctx->pc = 0x145674u;
            goto label_145674;
        }
    }
    ctx->pc = 0x14551Cu;
label_14551c:
    // 0x14551c: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x14551cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145520: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145524: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x145524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145528: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14552c: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x14552cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145530: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x145530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x145534: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x145534u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x145538: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x145538u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14553c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x14553cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145540: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x145540u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x145544: 0xc7ad007c  lwc1        $f13, 0x7C($sp)
    ctx->pc = 0x145544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x145548: 0xc049048  jal         func_124120
    ctx->pc = 0x145548u;
    SET_GPR_U32(ctx, 31, 0x145550u);
    ctx->pc = 0x124120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124120u, 0x145548u, 0x145550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145550u;
label_145550:
    // 0x145550: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x145550u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x145554: 0x93a60088  lbu         $a2, 0x88($sp)
    ctx->pc = 0x145554u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145558: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x145558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x14555c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x14555cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145560: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x145564: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x145564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145568: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x145568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14556c: 0x94630048  lhu         $v1, 0x48($v1)
    ctx->pc = 0x14556cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x145570: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x145570u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x145574: 0x14a0002d  bnez        $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x145574u;
    {
        const bool branch_taken_0x145574 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x145574) {
            ctx->pc = 0x14562Cu;
            goto label_14562c;
        }
    }
    ctx->pc = 0x14557Cu;
    // 0x14557c: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x14557cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145580: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x145580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x145584: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x145584u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145588: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14558c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14558cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145590: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x145590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x145594: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x145594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x145598: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x145598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x14559c: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x14559cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1455a0: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1455a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1455a4: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1455a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1455a8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1455a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1455ac: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1455acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1455b0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1455b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1455b4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1455b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1455b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1455b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1455bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1455bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1455c0: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1455c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1455c4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1455c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1455c8: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1455c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1455cc: 0x14830029  bne         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1455CCu;
    {
        const bool branch_taken_0x1455cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1455cc) {
            ctx->pc = 0x145674u;
            goto label_145674;
        }
    }
    ctx->pc = 0x1455D4u;
    // 0x1455d4: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1455d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1455d8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1455d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1455dc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1455dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1455e0: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1455E0u;
    {
        const bool branch_taken_0x1455e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1455e0) {
            ctx->pc = 0x1455FCu;
            goto label_1455fc;
        }
    }
    ctx->pc = 0x1455E8u;
    // 0x1455e8: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x1455e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1455ec: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1455ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1455f0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1455f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1455f4: 0x14a3001f  bne         $a1, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1455F4u;
    {
        const bool branch_taken_0x1455f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1455f4) {
            ctx->pc = 0x145674u;
            goto label_145674;
        }
    }
    ctx->pc = 0x1455FCu;
label_1455fc:
    // 0x1455fc: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1455fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145600: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x145600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x145604: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x145604u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x145608: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14560c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14560cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145610: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x145610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x145614: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x145614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x145618: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x145618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x14561c: 0x833025  or          $a2, $a0, $v1
    ctx->pc = 0x14561cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x145620: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x145620u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x145624: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x145624u;
    {
        const bool branch_taken_0x145624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145624) {
            ctx->pc = 0x145674u;
            goto label_145674;
        }
    }
    ctx->pc = 0x14562Cu;
label_14562c:
    // 0x14562c: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x14562cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145630: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145634: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x145634u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x145638: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x145638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14563c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14563cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x145640: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x145640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x145644: 0x94a30048  lhu         $v1, 0x48($a1)
    ctx->pc = 0x145644u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x145648: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x145648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x14564c: 0xa4a40048  sh          $a0, 0x48($a1)
    ctx->pc = 0x14564cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x145650: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x145650u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145654: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x145654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x145658: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x145658u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14565c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x14565cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x145660: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x145660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x145664: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x145664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x145668: 0x84850058  lh          $a1, 0x58($a0)
    ctx->pc = 0x145668u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14566c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x14566cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x145670: 0xa4830058  sh          $v1, 0x58($a0)
    ctx->pc = 0x145670u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 88), (uint16_t)GPR_U32(ctx, 3));
label_145674:
    // 0x145674: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x145674u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x145678: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x145678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14567c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14567cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145680: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145684: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x145684u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x145688: 0x3e00008  jr          $ra
    ctx->pc = 0x145688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145690u;
}

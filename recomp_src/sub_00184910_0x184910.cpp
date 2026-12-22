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

// Function: sub_00184910
// Address: 0x184910 - 0x184b40
void sub_00184910_0x184910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184910_0x184910");
#endif

    switch (ctx->pc) {
        case 0x1849c0u: goto label_1849c0;
        case 0x1849d4u: goto label_1849d4;
        case 0x184a8cu: goto label_184a8c;
        case 0x184a94u: goto label_184a94;
        case 0x184ab8u: goto label_184ab8;
        case 0x184ac4u: goto label_184ac4;
        case 0x184ae4u: goto label_184ae4;
        case 0x184b00u: goto label_184b00;
        case 0x184b08u: goto label_184b08;
        case 0x184b28u: goto label_184b28;
        default: break;
    }

    ctx->pc = 0x184910u;

    // 0x184910: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x184910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x184914: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x184914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x184918: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x184918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x18491c: 0xa3a50040  sb          $a1, 0x40($sp)
    ctx->pc = 0x18491cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 5));
    // 0x184920: 0xa3a60048  sb          $a2, 0x48($sp)
    ctx->pc = 0x184920u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 6));
    // 0x184924: 0xa3a70050  sb          $a3, 0x50($sp)
    ctx->pc = 0x184924u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 7));
    // 0x184928: 0xa3a80058  sb          $t0, 0x58($sp)
    ctx->pc = 0x184928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 8));
    // 0x18492c: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x18492cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x184930: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184934: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184938: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18493c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x18493cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184940: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184944: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x184944u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x184948: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18494c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18494cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x184950: 0x1083006d  beq         $a0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x184950u;
    {
        const bool branch_taken_0x184950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x184950) {
            ctx->pc = 0x184B08u;
            goto label_184b08;
        }
    }
    ctx->pc = 0x184958u;
    // 0x184958: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x184958u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18495c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18495cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184960: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184964: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184968: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x184968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18496c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18496cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184970: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x184970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x184974: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184978: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x184978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x18497c: 0x10830062  beq         $a0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x18497Cu;
    {
        const bool branch_taken_0x18497c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18497c) {
            ctx->pc = 0x184B08u;
            goto label_184b08;
        }
    }
    ctx->pc = 0x184984u;
    // 0x184984: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x184984u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x184988: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18498c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x18498cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184990: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184994: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x184994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184998: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18499c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x18499cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1849a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1849a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1849a4: 0x10600060  beqz        $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x1849A4u;
    {
        const bool branch_taken_0x1849a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1849a4) {
            ctx->pc = 0x184B28u;
            goto label_184b28;
        }
    }
    ctx->pc = 0x1849ACu;
    // 0x1849ac: 0x93a40050  lbu         $a0, 0x50($sp)
    ctx->pc = 0x1849acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1849b0: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1849b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1849b4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1849b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1849b8: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1849B8u;
    SET_GPR_U32(ctx, 31, 0x1849C0u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1849B8u, 0x1849C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1849C0u;
label_1849c0:
    // 0x1849c0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1849c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1849c4: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1849c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1849c8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1849c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1849cc: 0xc049060  jal         func_124180
    ctx->pc = 0x1849CCu;
    SET_GPR_U32(ctx, 31, 0x1849D4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1849CCu, 0x1849D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1849D4u;
label_1849d4:
    // 0x1849d4: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1849d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1849d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1849d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1849dc: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1849dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1849e0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1849e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1849e4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1849e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1849e8: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1849e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1849ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1849ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1849f0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1849f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1849f4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1849f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1849f8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1849f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1849fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1849fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184a00: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x184a00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x184a04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184a08: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x184a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x184a0c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x184A0Cu;
    {
        const bool branch_taken_0x184a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x184a0c) {
            ctx->pc = 0x184A68u;
            goto label_184a68;
        }
    }
    ctx->pc = 0x184A14u;
    // 0x184a14: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x184a14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x184a18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184a1c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x184a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x184a20: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x184A20u;
    {
        const bool branch_taken_0x184a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x184a20) {
            ctx->pc = 0x184A94u;
            goto label_184a94;
        }
    }
    ctx->pc = 0x184A28u;
    // 0x184a28: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x184a28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x184a2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184a30: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x184a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x184a34: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x184A34u;
    {
        const bool branch_taken_0x184a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x184a34) {
            ctx->pc = 0x184A94u;
            goto label_184a94;
        }
    }
    ctx->pc = 0x184A3Cu;
    // 0x184a3c: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x184a3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x184a40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184a44: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x184a44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x184a48: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x184a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184a4c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x184a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184a50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184a54: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x184a54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x184a58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184a5c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x184a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x184a60: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x184A60u;
    {
        const bool branch_taken_0x184a60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x184a60) {
            ctx->pc = 0x184A94u;
            goto label_184a94;
        }
    }
    ctx->pc = 0x184A68u;
label_184a68:
    // 0x184a68: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x184a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184a6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x184a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184a70: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x184a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x184a74: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x184a74u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x184a78: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x184a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x184a7c: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x184a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x184a80: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x184a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x184a84: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x184A84u;
    SET_GPR_U32(ctx, 31, 0x184A8Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x184A84u, 0x184A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184A8Cu;
label_184a8c:
    // 0x184a8c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x184A8Cu;
    {
        const bool branch_taken_0x184a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184a8c) {
            ctx->pc = 0x184AB8u;
            goto label_184ab8;
        }
    }
    ctx->pc = 0x184A94u;
label_184a94:
    // 0x184a94: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x184a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184a98: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x184a98u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184a9c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x184a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x184aa0: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x184aa0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x184aa4: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x184aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x184aa8: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x184aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x184aac: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x184aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x184ab0: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x184AB0u;
    SET_GPR_U32(ctx, 31, 0x184AB8u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x184AB0u, 0x184AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184AB8u;
label_184ab8:
    // 0x184ab8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x184ab8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184abc: 0xc05e300  jal         func_178C00
    ctx->pc = 0x184ABCu;
    SET_GPR_U32(ctx, 31, 0x184AC4u);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x184ABCu, 0x184AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184AC4u;
label_184ac4:
    // 0x184ac4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x184ac4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184ac8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x184ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x184acc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x184accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x184ad0: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x184ad0u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184ad4: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x184ad4u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184ad8: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x184ad8u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184adc: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x184ADCu;
    SET_GPR_U32(ctx, 31, 0x184AE4u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x184ADCu, 0x184AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184AE4u;
label_184ae4:
    // 0x184ae4: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x184ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184ae8: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x184ae8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x184aec: 0x93a60048  lbu         $a2, 0x48($sp)
    ctx->pc = 0x184aecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x184af0: 0x93a70050  lbu         $a3, 0x50($sp)
    ctx->pc = 0x184af0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x184af4: 0x93a80058  lbu         $t0, 0x58($sp)
    ctx->pc = 0x184af4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x184af8: 0xc060248  jal         func_180920
    ctx->pc = 0x184AF8u;
    SET_GPR_U32(ctx, 31, 0x184B00u);
    ctx->pc = 0x180920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180920u, 0x184AF8u, 0x184B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184B00u;
label_184b00:
    // 0x184b00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x184B00u;
    {
        const bool branch_taken_0x184b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184b00) {
            ctx->pc = 0x184B28u;
            goto label_184b28;
        }
    }
    ctx->pc = 0x184B08u;
label_184b08:
    // 0x184b08: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x184b08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184b0c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x184b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x184b10: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x184b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x184b14: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x184b14u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184b18: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x184b18u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184b1c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x184b1cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184b20: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x184B20u;
    SET_GPR_U32(ctx, 31, 0x184B28u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x184B20u, 0x184B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184B28u;
label_184b28:
    // 0x184b28: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x184b28u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184b2c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x184b2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x184b30: 0x3e00008  jr          $ra
    ctx->pc = 0x184B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184B38u;
    // 0x184b38: 0x0  nop
    ctx->pc = 0x184b38u;
    // NOP
    // 0x184b3c: 0x0  nop
    ctx->pc = 0x184b3cu;
    // NOP
    ctx->pc = 0x184b40u;
}

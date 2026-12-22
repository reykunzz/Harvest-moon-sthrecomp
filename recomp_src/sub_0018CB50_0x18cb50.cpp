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

// Function: sub_0018CB50
// Address: 0x18cb50 - 0x18cfc0
void sub_0018CB50_0x18cb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CB50_0x18cb50");
#endif

    switch (ctx->pc) {
        case 0x18cb84u: goto label_18cb84;
        case 0x18cbecu: goto label_18cbec;
        case 0x18cc70u: goto label_18cc70;
        case 0x18cc80u: goto label_18cc80;
        case 0x18ccb0u: goto label_18ccb0;
        case 0x18ccd8u: goto label_18ccd8;
        case 0x18cce8u: goto label_18cce8;
        case 0x18cd18u: goto label_18cd18;
        case 0x18cd40u: goto label_18cd40;
        case 0x18cd50u: goto label_18cd50;
        case 0x18cd6cu: goto label_18cd6c;
        case 0x18cd7cu: goto label_18cd7c;
        case 0x18cd88u: goto label_18cd88;
        case 0x18cdb8u: goto label_18cdb8;
        case 0x18cde8u: goto label_18cde8;
        case 0x18ce18u: goto label_18ce18;
        case 0x18ce28u: goto label_18ce28;
        case 0x18ce34u: goto label_18ce34;
        case 0x18ce74u: goto label_18ce74;
        case 0x18ce98u: goto label_18ce98;
        case 0x18cea0u: goto label_18cea0;
        case 0x18ceb8u: goto label_18ceb8;
        case 0x18cee0u: goto label_18cee0;
        case 0x18cf04u: goto label_18cf04;
        case 0x18cf0cu: goto label_18cf0c;
        case 0x18cf74u: goto label_18cf74;
        case 0x18cf84u: goto label_18cf84;
        case 0x18cf9cu: goto label_18cf9c;
        default: break;
    }

    ctx->pc = 0x18cb50u;

    // 0x18cb50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x18cb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18cb54: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x18cb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x18cb58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18cb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18cb5c: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x18cb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x18cb60: 0xafa50078  sw          $a1, 0x78($sp)
    ctx->pc = 0x18cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 5));
    // 0x18cb64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18cb64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18cb68: 0x0  nop
    ctx->pc = 0x18cb68u;
    // NOP
    // 0x18cb6c: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18cb6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x18cb70: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x18cb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x18cb74: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x18cb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x18cb78: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18cb78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18cb7c: 0xc0499bc  jal         func_1266F0
    ctx->pc = 0x18CB7Cu;
    SET_GPR_U32(ctx, 31, 0x18CB84u);
    ctx->pc = 0x1266F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266F0u, 0x18CB7Cu, 0x18CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB84u;
label_18cb84:
    // 0x18cb84: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18cb84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18cb88: 0x94224058  lhu         $v0, 0x4058($at)
    ctx->pc = 0x18cb88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834058u));
    // 0x18cb8c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18cb8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18cb90: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18cb90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18cb94: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x18cb94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x18cb98: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x18cb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x18cb9c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x18cb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x18cba0: 0x146200a4  bne         $v1, $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x18CBA0u;
    {
        const bool branch_taken_0x18cba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18cba0) {
            ctx->pc = 0x18CE34u;
            goto label_18ce34;
        }
    }
    ctx->pc = 0x18CBA8u;
    // 0x18cba8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18cba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18cbac: 0x94225158  lhu         $v0, 0x5158($at)
    ctx->pc = 0x18cbacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x835158u));
    // 0x18cbb0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18cbb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18cbb4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18cbb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18cbb8: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x18cbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x18cbbc: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x18cbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x18cbc0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18cbc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x18cbc4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x18cbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18cbc8: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x18cbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18cbcc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x18cbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18cbd0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18cbd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18cbd4: 0x94255158  lhu         $a1, 0x5158($at)
    ctx->pc = 0x18cbd4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x835158u));
    // 0x18cbd8: 0xc46c0000  lwc1        $f12, 0x0($v1)
    ctx->pc = 0x18cbd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18cbdc: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x18cbdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x18cbe0: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x18cbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x18cbe4: 0xc049204  jal         func_124810
    ctx->pc = 0x18CBE4u;
    SET_GPR_U32(ctx, 31, 0x18CBECu);
    ctx->pc = 0x124810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124810u, 0x18CBE4u, 0x18CBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CBECu;
label_18cbec:
    // 0x18cbec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18cbecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18cbf0: 0x90225156  lbu         $v0, 0x5156($at)
    ctx->pc = 0x18cbf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835156u));
    // 0x18cbf4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18cbf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cbf8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18cbfc: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x18CBFCu;
    {
        const bool branch_taken_0x18cbfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18cbfc) {
            ctx->pc = 0x18CD88u;
            goto label_18cd88;
        }
    }
    ctx->pc = 0x18CC04u;
    // 0x18cc04: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18cc04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18cc08: 0x90225156  lbu         $v0, 0x5156($at)
    ctx->pc = 0x18cc08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835156u));
    // 0x18cc0c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18cc0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cc10: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18cc14: 0x1062005c  beq         $v1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x18CC14u;
    {
        const bool branch_taken_0x18cc14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18cc14) {
            ctx->pc = 0x18CD88u;
            goto label_18cd88;
        }
    }
    ctx->pc = 0x18CC1Cu;
    // 0x18cc1c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18cc1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18cc20: 0x90225156  lbu         $v0, 0x5156($at)
    ctx->pc = 0x18cc20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835156u));
    // 0x18cc24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18cc24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cc28: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18cc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18cc2c: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x18CC2Cu;
    {
        const bool branch_taken_0x18cc2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18cc2c) {
            ctx->pc = 0x18CD88u;
            goto label_18cd88;
        }
    }
    ctx->pc = 0x18CC34u;
    // 0x18cc34: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x18cc34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x18cc38: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18cc38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18cc3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18cc3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18cc40: 0x0  nop
    ctx->pc = 0x18cc40u;
    // NOP
    // 0x18cc44: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18cc44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x18cc48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cc48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cc4c: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x18cc4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x18cc50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18cc50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cc54: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x18cc54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x18cc58: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x18CC58u;
    {
        const bool branch_taken_0x18cc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cc58) {
            ctx->pc = 0x18CCB0u;
            goto label_18ccb0;
        }
    }
    ctx->pc = 0x18CC60u;
    // 0x18cc60: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18cc60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18cc64: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x18cc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x18cc68: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CC68u;
    SET_GPR_U32(ctx, 31, 0x18CC70u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CC68u, 0x18CC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CC70u;
label_18cc70:
    // 0x18cc70: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18cc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18cc74: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x18cc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18cc78: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CC78u;
    SET_GPR_U32(ctx, 31, 0x18CC80u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CC78u, 0x18CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CC80u;
label_18cc80:
    // 0x18cc80: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cc80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cc84: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x18cc84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x18cc88: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x18cc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x18cc8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cc8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cc90: 0xa0229962  sb          $v0, -0x669E($at)
    ctx->pc = 0x18cc90u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x18cc94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cc94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cc98: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x18cc98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x18cc9c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x18cc9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x18cca0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cca4: 0xa0229962  sb          $v0, -0x669E($at)
    ctx->pc = 0x18cca4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x18cca8: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x18CCA8u;
    {
        const bool branch_taken_0x18cca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cca8) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CCB0u;
label_18ccb0:
    // 0x18ccb0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18ccb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18ccb4: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x18ccb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x18ccb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18ccb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18ccbc: 0x2842008c  slti        $v0, $v0, 0x8C
    ctx->pc = 0x18ccbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x18ccc0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x18CCC0u;
    {
        const bool branch_taken_0x18ccc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ccc0) {
            ctx->pc = 0x18CD18u;
            goto label_18cd18;
        }
    }
    ctx->pc = 0x18CCC8u;
    // 0x18ccc8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ccc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18cccc: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x18ccccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x18ccd0: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CCD0u;
    SET_GPR_U32(ctx, 31, 0x18CCD8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CCD0u, 0x18CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CCD8u;
label_18ccd8:
    // 0x18ccd8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18ccd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18ccdc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x18ccdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18cce0: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CCE0u;
    SET_GPR_U32(ctx, 31, 0x18CCE8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CCE0u, 0x18CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CCE8u;
label_18cce8:
    // 0x18cce8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18ccec: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x18ccecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x18ccf0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x18ccf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x18ccf4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18ccf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18ccf8: 0xa0229962  sb          $v0, -0x669E($at)
    ctx->pc = 0x18ccf8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x18ccfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18ccfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cd00: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x18cd00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x18cd04: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x18cd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x18cd08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cd08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cd0c: 0xa0229962  sb          $v0, -0x669E($at)
    ctx->pc = 0x18cd0cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x18cd10: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x18CD10u;
    {
        const bool branch_taken_0x18cd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cd10) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CD18u;
label_18cd18:
    // 0x18cd18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cd18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cd1c: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x18cd1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x18cd20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18cd20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cd24: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x18cd24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x18cd28: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18CD28u;
    {
        const bool branch_taken_0x18cd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cd28) {
            ctx->pc = 0x18CD6Cu;
            goto label_18cd6c;
        }
    }
    ctx->pc = 0x18CD30u;
    // 0x18cd30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18cd30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18cd34: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x18cd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x18cd38: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CD38u;
    SET_GPR_U32(ctx, 31, 0x18CD40u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CD38u, 0x18CD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CD40u;
label_18cd40:
    // 0x18cd40: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18cd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18cd44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18cd44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18cd48: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CD48u;
    SET_GPR_U32(ctx, 31, 0x18CD50u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CD48u, 0x18CD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CD50u;
label_18cd50:
    // 0x18cd50: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cd50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cd54: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x18cd54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x18cd58: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x18cd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x18cd5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cd5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cd60: 0xa0229962  sb          $v0, -0x669E($at)
    ctx->pc = 0x18cd60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x18cd64: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x18CD64u;
    {
        const bool branch_taken_0x18cd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cd64) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CD6Cu;
label_18cd6c:
    // 0x18cd6c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x18cd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18cd70: 0x8fa50078  lw          $a1, 0x78($sp)
    ctx->pc = 0x18cd70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x18cd74: 0xc063238  jal         func_18C8E0
    ctx->pc = 0x18CD74u;
    SET_GPR_U32(ctx, 31, 0x18CD7Cu);
    ctx->pc = 0x18C8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C8E0u, 0x18CD74u, 0x18CD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CD7Cu;
label_18cd7c:
    // 0x18cd7c: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18cd7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x18cd80: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x18CD80u;
    {
        const bool branch_taken_0x18cd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cd80) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CD88u;
label_18cd88:
    // 0x18cd88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cd88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cd8c: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x18cd8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x18cd90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18cd90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cd94: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x18cd94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x18cd98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18CD98u;
    {
        const bool branch_taken_0x18cd98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cd98) {
            ctx->pc = 0x18CDB8u;
            goto label_18cdb8;
        }
    }
    ctx->pc = 0x18CDA0u;
    // 0x18cda0: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x18cda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x18cda4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18cda4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18cda8: 0x0  nop
    ctx->pc = 0x18cda8u;
    // NOP
    // 0x18cdac: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18cdacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x18cdb0: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x18CDB0u;
    {
        const bool branch_taken_0x18cdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cdb0) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CDB8u;
label_18cdb8:
    // 0x18cdb8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cdb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cdbc: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x18cdbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x18cdc0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18cdc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cdc4: 0x2842008c  slti        $v0, $v0, 0x8C
    ctx->pc = 0x18cdc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x18cdc8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18CDC8u;
    {
        const bool branch_taken_0x18cdc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cdc8) {
            ctx->pc = 0x18CDE8u;
            goto label_18cde8;
        }
    }
    ctx->pc = 0x18CDD0u;
    // 0x18cdd0: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x18cdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x18cdd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18cdd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18cdd8: 0x0  nop
    ctx->pc = 0x18cdd8u;
    // NOP
    // 0x18cddc: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18cddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x18cde0: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x18CDE0u;
    {
        const bool branch_taken_0x18cde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cde0) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CDE8u;
label_18cde8:
    // 0x18cde8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18cde8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18cdec: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x18cdecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x18cdf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18cdf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cdf4: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x18cdf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x18cdf8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18CDF8u;
    {
        const bool branch_taken_0x18cdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cdf8) {
            ctx->pc = 0x18CE18u;
            goto label_18ce18;
        }
    }
    ctx->pc = 0x18CE00u;
    // 0x18ce00: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x18ce00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x18ce04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ce04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ce08: 0x0  nop
    ctx->pc = 0x18ce08u;
    // NOP
    // 0x18ce0c: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18ce0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x18ce10: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x18CE10u;
    {
        const bool branch_taken_0x18ce10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ce10) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CE18u;
label_18ce18:
    // 0x18ce18: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x18ce18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18ce1c: 0x8fa50078  lw          $a1, 0x78($sp)
    ctx->pc = 0x18ce1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x18ce20: 0xc063238  jal         func_18C8E0
    ctx->pc = 0x18CE20u;
    SET_GPR_U32(ctx, 31, 0x18CE28u);
    ctx->pc = 0x18C8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C8E0u, 0x18CE20u, 0x18CE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CE28u;
label_18ce28:
    // 0x18ce28: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18ce28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x18ce2c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x18CE2Cu;
    {
        const bool branch_taken_0x18ce2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ce2c) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CE34u;
label_18ce34:
    // 0x18ce34: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ce34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18ce38: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x18ce38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x18ce3c: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x18ce3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x18ce40: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x18ce40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x18ce44: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x18CE44u;
    {
        const bool branch_taken_0x18ce44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18ce44) {
            ctx->pc = 0x18CEB8u;
            goto label_18ceb8;
        }
    }
    ctx->pc = 0x18CE4Cu;
    // 0x18ce4c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ce4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18ce50: 0x90224056  lbu         $v0, 0x4056($at)
    ctx->pc = 0x18ce50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x834056u));
    // 0x18ce54: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18ce54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18ce58: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x18ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x18ce5c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18CE5Cu;
    {
        const bool branch_taken_0x18ce5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18ce5c) {
            ctx->pc = 0x18CEA0u;
            goto label_18cea0;
        }
    }
    ctx->pc = 0x18CE64u;
    // 0x18ce64: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ce64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ce68: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x18ce68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x18ce6c: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CE6Cu;
    SET_GPR_U32(ctx, 31, 0x18CE74u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CE6Cu, 0x18CE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CE74u;
label_18ce74:
    // 0x18ce74: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x18ce74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x18ce78: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18ce78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18ce7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ce7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ce80: 0x0  nop
    ctx->pc = 0x18ce80u;
    // NOP
    // 0x18ce84: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18ce84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x18ce88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ce88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ce8c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x18ce8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x18ce90: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x18CE90u;
    SET_GPR_U32(ctx, 31, 0x18CE98u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x18CE90u, 0x18CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CE98u;
label_18ce98:
    // 0x18ce98: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x18CE98u;
    {
        const bool branch_taken_0x18ce98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ce98) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CEA0u;
label_18cea0:
    // 0x18cea0: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x18cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x18cea4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18cea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18cea8: 0x0  nop
    ctx->pc = 0x18cea8u;
    // NOP
    // 0x18ceac: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18ceacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x18ceb0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x18CEB0u;
    {
        const bool branch_taken_0x18ceb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ceb0) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CEB8u;
label_18ceb8:
    // 0x18ceb8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ceb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18cebc: 0x90224056  lbu         $v0, 0x4056($at)
    ctx->pc = 0x18cebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x834056u));
    // 0x18cec0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18cec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cec4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18cec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18cec8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18CEC8u;
    {
        const bool branch_taken_0x18cec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18cec8) {
            ctx->pc = 0x18CF0Cu;
            goto label_18cf0c;
        }
    }
    ctx->pc = 0x18CED0u;
    // 0x18ced0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ced0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18ced4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18ced4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18ced8: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CED8u;
    SET_GPR_U32(ctx, 31, 0x18CEE0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CED8u, 0x18CEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CEE0u;
label_18cee0:
    // 0x18cee0: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x18cee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x18cee4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18cee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18cee8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18cee8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ceec: 0x0  nop
    ctx->pc = 0x18ceecu;
    // NOP
    // 0x18cef0: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18cef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x18cef4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18cef4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18cef8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x18cef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x18cefc: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x18CEFCu;
    SET_GPR_U32(ctx, 31, 0x18CF04u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x18CEFCu, 0x18CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF04u;
label_18cf04:
    // 0x18cf04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18CF04u;
    {
        const bool branch_taken_0x18cf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cf04) {
            ctx->pc = 0x18CF1Cu;
            goto label_18cf1c;
        }
    }
    ctx->pc = 0x18CF0Cu;
label_18cf0c:
    // 0x18cf0c: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x18cf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x18cf10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18cf10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18cf14: 0x0  nop
    ctx->pc = 0x18cf14u;
    // NOP
    // 0x18cf18: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18cf18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
label_18cf1c:
    // 0x18cf1c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18cf1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18cf20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18cf20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cf24: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18CF24u;
    {
        const bool branch_taken_0x18cf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cf24) {
            ctx->pc = 0x18CF68u;
            goto label_18cf68;
        }
    }
    ctx->pc = 0x18CF2Cu;
    // 0x18cf2c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18cf2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18cf30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18cf30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cf34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18cf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18cf38: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x18CF38u;
    {
        const bool branch_taken_0x18cf38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18cf38) {
            ctx->pc = 0x18CF68u;
            goto label_18cf68;
        }
    }
    ctx->pc = 0x18CF40u;
    // 0x18cf40: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18cf40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18cf44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18cf44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cf48: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x18cf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x18cf4c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18CF4Cu;
    {
        const bool branch_taken_0x18cf4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18cf4c) {
            ctx->pc = 0x18CF68u;
            goto label_18cf68;
        }
    }
    ctx->pc = 0x18CF54u;
    // 0x18cf54: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18cf54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18cf58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18cf58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cf5c: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x18cf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x18cf60: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18CF60u;
    {
        const bool branch_taken_0x18cf60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18cf60) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CF68u;
label_18cf68:
    // 0x18cf68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18cf68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18cf6c: 0xc07092c  jal         func_1C24B0
    ctx->pc = 0x18CF6Cu;
    SET_GPR_U32(ctx, 31, 0x18CF74u);
    ctx->pc = 0x1C24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C24B0u, 0x18CF6Cu, 0x18CF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF74u;
label_18cf74:
    // 0x18cf74: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CF74u;
    {
        const bool branch_taken_0x18cf74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cf74) {
            ctx->pc = 0x18CF8Cu;
            goto label_18cf8c;
        }
    }
    ctx->pc = 0x18CF7Cu;
    // 0x18cf7c: 0xc07087c  jal         func_1C21F0
    ctx->pc = 0x18CF7Cu;
    SET_GPR_U32(ctx, 31, 0x18CF84u);
    ctx->pc = 0x1C21F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C21F0u, 0x18CF7Cu, 0x18CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF84u;
label_18cf84:
    // 0x18cf84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CF84u;
    {
        const bool branch_taken_0x18cf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cf84) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CF8Cu;
label_18cf8c:
    // 0x18cf8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18cf8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18cf90: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x18cf90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x18cf94: 0xc04e648  jal         func_139920
    ctx->pc = 0x18CF94u;
    SET_GPR_U32(ctx, 31, 0x18CF9Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18CF94u, 0x18CF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF9Cu;
label_18cf9c:
    // 0x18cf9c: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x18cf9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18cfa0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x18cfa0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18cfa4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18cfa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cfa8: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x18cfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x18cfac: 0x3e00008  jr          $ra
    ctx->pc = 0x18CFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CFB4u;
    // 0x18cfb4: 0x0  nop
    ctx->pc = 0x18cfb4u;
    // NOP
    // 0x18cfb8: 0x0  nop
    ctx->pc = 0x18cfb8u;
    // NOP
    // 0x18cfbc: 0x0  nop
    ctx->pc = 0x18cfbcu;
    // NOP
    ctx->pc = 0x18cfc0u;
}

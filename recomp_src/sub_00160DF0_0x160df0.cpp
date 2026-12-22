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

// Function: sub_00160DF0
// Address: 0x160df0 - 0x161110
void sub_00160DF0_0x160df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160DF0_0x160df0");
#endif

    switch (ctx->pc) {
        case 0x160e0cu: goto label_160e0c;
        case 0x160e24u: goto label_160e24;
        case 0x160e38u: goto label_160e38;
        case 0x160e84u: goto label_160e84;
        case 0x160eb8u: goto label_160eb8;
        case 0x160ec8u: goto label_160ec8;
        case 0x160ee0u: goto label_160ee0;
        case 0x160ef4u: goto label_160ef4;
        case 0x160f70u: goto label_160f70;
        case 0x160fa4u: goto label_160fa4;
        case 0x161024u: goto label_161024;
        case 0x161038u: goto label_161038;
        case 0x161040u: goto label_161040;
        case 0x161050u: goto label_161050;
        case 0x161064u: goto label_161064;
        case 0x16106cu: goto label_16106c;
        case 0x16107cu: goto label_16107c;
        case 0x161090u: goto label_161090;
        case 0x161098u: goto label_161098;
        case 0x1610e0u: goto label_1610e0;
        case 0x1610f4u: goto label_1610f4;
        default: break;
    }

    ctx->pc = 0x160df0u;

    // 0x160df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160df4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x160df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x160df8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x160df8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x160dfc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x160dfcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160e00: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x160e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x160e04: 0xc04b884  jal         func_12E210
    ctx->pc = 0x160E04u;
    SET_GPR_U32(ctx, 31, 0x160E0Cu);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x160E04u, 0x160E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E0Cu;
label_160e0c:
    // 0x160e0c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x160E0Cu;
    {
        const bool branch_taken_0x160e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160e0c) {
            ctx->pc = 0x160E2Cu;
            goto label_160e2c;
        }
    }
    ctx->pc = 0x160E14u;
    // 0x160e14: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x160e14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160e18: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x160e18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x160e1c: 0xc04b884  jal         func_12E210
    ctx->pc = 0x160E1Cu;
    SET_GPR_U32(ctx, 31, 0x160E24u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x160E1Cu, 0x160E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E24u;
label_160e24:
    // 0x160e24: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x160E24u;
    {
        const bool branch_taken_0x160e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x160e24) {
            ctx->pc = 0x160EB8u;
            goto label_160eb8;
        }
    }
    ctx->pc = 0x160E2Cu;
label_160e2c:
    // 0x160e2c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x160e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x160e30: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x160E30u;
    SET_GPR_U32(ctx, 31, 0x160E38u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x160E30u, 0x160E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E38u;
label_160e38:
    // 0x160e38: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x160e38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160e3c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160e3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160e40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160e44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160e48: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160e48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160e4c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160e50: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160e54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160e58: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x160e58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x160e5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x160e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160e60: 0x18600013  blez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x160E60u;
    {
        const bool branch_taken_0x160e60 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x160e60) {
            ctx->pc = 0x160EB0u;
            goto label_160eb0;
        }
    }
    ctx->pc = 0x160E68u;
    // 0x160e68: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x160e68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x160e6c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x160e6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x160e70: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x160e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x160e74: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x160e74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x160e78: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x160e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x160e7c: 0xc0573cc  jal         func_15CF30
    ctx->pc = 0x160E7Cu;
    SET_GPR_U32(ctx, 31, 0x160E84u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x160E7Cu, 0x160E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E84u;
label_160e84:
    // 0x160e84: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x160e84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160e88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160e88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160e8c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160e90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160e94: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160e94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160e98: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160e9c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160ea0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x160ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160ea4: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x160ea4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x160ea8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x160ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x160eac: 0xa0830008  sb          $v1, 0x8($a0)
    ctx->pc = 0x160eacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 3));
label_160eb0:
    // 0x160eb0: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x160EB0u;
    {
        const bool branch_taken_0x160eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160eb0) {
            ctx->pc = 0x1610F4u;
            goto label_1610f4;
        }
    }
    ctx->pc = 0x160EB8u;
label_160eb8:
    // 0x160eb8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x160eb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160ebc: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x160ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x160ec0: 0xc04b884  jal         func_12E210
    ctx->pc = 0x160EC0u;
    SET_GPR_U32(ctx, 31, 0x160EC8u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x160EC0u, 0x160EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160EC8u;
label_160ec8:
    // 0x160ec8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x160EC8u;
    {
        const bool branch_taken_0x160ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160ec8) {
            ctx->pc = 0x160EE8u;
            goto label_160ee8;
        }
    }
    ctx->pc = 0x160ED0u;
    // 0x160ed0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x160ed0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160ed4: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x160ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x160ed8: 0xc04b884  jal         func_12E210
    ctx->pc = 0x160ED8u;
    SET_GPR_U32(ctx, 31, 0x160EE0u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x160ED8u, 0x160EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160EE0u;
label_160ee0:
    // 0x160ee0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x160EE0u;
    {
        const bool branch_taken_0x160ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x160ee0) {
            ctx->pc = 0x160FA4u;
            goto label_160fa4;
        }
    }
    ctx->pc = 0x160EE8u;
label_160ee8:
    // 0x160ee8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x160ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x160eec: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x160EECu;
    SET_GPR_U32(ctx, 31, 0x160EF4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x160EECu, 0x160EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160EF4u;
label_160ef4:
    // 0x160ef4: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x160ef4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160ef8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160ef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160efc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160efcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160f00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160f04: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160f04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160f08: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160f0c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160f10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160f14: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x160f14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x160f18: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x160f18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160f1c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x160f1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160f20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160f20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160f24: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160f28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160f2c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160f30: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160f34: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160f38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160f3c: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x160f3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x160f40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x160f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160f44: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x160f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x160f48: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x160f48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x160f4c: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x160F4Cu;
    {
        const bool branch_taken_0x160f4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x160f4c) {
            ctx->pc = 0x160F9Cu;
            goto label_160f9c;
        }
    }
    ctx->pc = 0x160F54u;
    // 0x160f54: 0x3c02c1c0  lui         $v0, 0xC1C0
    ctx->pc = 0x160f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49600 << 16));
    // 0x160f58: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x160f58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x160f5c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x160f5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x160f60: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x160f60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x160f64: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x160f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x160f68: 0xc0573cc  jal         func_15CF30
    ctx->pc = 0x160F68u;
    SET_GPR_U32(ctx, 31, 0x160F70u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x160F68u, 0x160F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160F70u;
label_160f70:
    // 0x160f70: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x160f70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160f74: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160f74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160f78: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160f7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160f80: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160f80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160f84: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160f88: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160f8c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x160f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160f90: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x160f90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x160f94: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x160f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x160f98: 0xa0830008  sb          $v1, 0x8($a0)
    ctx->pc = 0x160f98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 3));
label_160f9c:
    // 0x160f9c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x160F9Cu;
    {
        const bool branch_taken_0x160f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160f9c) {
            ctx->pc = 0x1610F4u;
            goto label_1610f4;
        }
    }
    ctx->pc = 0x160FA4u;
label_160fa4:
    // 0x160fa4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x160fa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160fa8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160fa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160fac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160facu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160fb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160fb4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160fb8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160fbc: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160fc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160fc4: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x160fc4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x160fc8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x160fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x160fcc: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x160fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x160fd0: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x160fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x160fd4: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x160FD4u;
    {
        const bool branch_taken_0x160fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x160fd4) {
            ctx->pc = 0x16106Cu;
            goto label_16106c;
        }
    }
    ctx->pc = 0x160FDCu;
    // 0x160fdc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x160fdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160fe0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160fe4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160fe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160fec: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160ff0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160ff4: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160ff8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160ffc: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x160ffcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x161000: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x161000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x161004: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x161004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x161008: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x161008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16100c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16100Cu;
    {
        const bool branch_taken_0x16100c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16100c) {
            ctx->pc = 0x161040u;
            goto label_161040;
        }
    }
    ctx->pc = 0x161014u;
    // 0x161014: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x161014u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x161018: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x161018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16101c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x16101Cu;
    SET_GPR_U32(ctx, 31, 0x161024u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x16101Cu, 0x161024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161024u;
label_161024:
    // 0x161024: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161024u;
    {
        const bool branch_taken_0x161024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161024) {
            ctx->pc = 0x161040u;
            goto label_161040;
        }
    }
    ctx->pc = 0x16102Cu;
    // 0x16102c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x16102cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161030: 0xc058470  jal         func_1611C0
    ctx->pc = 0x161030u;
    SET_GPR_U32(ctx, 31, 0x161038u);
    ctx->pc = 0x1611C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1611C0u, 0x161030u, 0x161038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161038u;
label_161038:
    // 0x161038: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x161038u;
    {
        const bool branch_taken_0x161038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161038) {
            ctx->pc = 0x1610F4u;
            goto label_1610f4;
        }
    }
    ctx->pc = 0x161040u;
label_161040:
    // 0x161040: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x161040u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x161044: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x161044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x161048: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x161048u;
    SET_GPR_U32(ctx, 31, 0x161050u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x161048u, 0x161050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161050u;
label_161050:
    // 0x161050: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x161050u;
    {
        const bool branch_taken_0x161050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161050) {
            ctx->pc = 0x1610F4u;
            goto label_1610f4;
        }
    }
    ctx->pc = 0x161058u;
    // 0x161058: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x161058u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16105c: 0xc058444  jal         func_161110
    ctx->pc = 0x16105Cu;
    SET_GPR_U32(ctx, 31, 0x161064u);
    ctx->pc = 0x161110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161110u, 0x16105Cu, 0x161064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161064u;
label_161064:
    // 0x161064: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x161064u;
    {
        const bool branch_taken_0x161064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161064) {
            ctx->pc = 0x1610F4u;
            goto label_1610f4;
        }
    }
    ctx->pc = 0x16106Cu;
label_16106c:
    // 0x16106c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16106cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x161070: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x161070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x161074: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x161074u;
    SET_GPR_U32(ctx, 31, 0x16107Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x161074u, 0x16107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16107Cu;
label_16107c:
    // 0x16107c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16107Cu;
    {
        const bool branch_taken_0x16107c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16107c) {
            ctx->pc = 0x161098u;
            goto label_161098;
        }
    }
    ctx->pc = 0x161084u;
    // 0x161084: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x161084u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161088: 0xc058444  jal         func_161110
    ctx->pc = 0x161088u;
    SET_GPR_U32(ctx, 31, 0x161090u);
    ctx->pc = 0x161110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161110u, 0x161088u, 0x161090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161090u;
label_161090:
    // 0x161090: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x161090u;
    {
        const bool branch_taken_0x161090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161090) {
            ctx->pc = 0x1610F4u;
            goto label_1610f4;
        }
    }
    ctx->pc = 0x161098u;
label_161098:
    // 0x161098: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x161098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16109c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16109cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1610a0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1610a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1610a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1610a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1610a8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1610a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1610ac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1610acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1610b0: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x1610b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x1610b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1610b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1610b8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1610b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1610bc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1610bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1610c0: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1610c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1610c4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1610c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1610c8: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1610C8u;
    {
        const bool branch_taken_0x1610c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1610c8) {
            ctx->pc = 0x1610F4u;
            goto label_1610f4;
        }
    }
    ctx->pc = 0x1610D0u;
    // 0x1610d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1610d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1610d4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1610d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1610d8: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1610D8u;
    SET_GPR_U32(ctx, 31, 0x1610E0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1610D8u, 0x1610E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610E0u;
label_1610e0:
    // 0x1610e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1610E0u;
    {
        const bool branch_taken_0x1610e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1610e0) {
            ctx->pc = 0x1610F4u;
            goto label_1610f4;
        }
    }
    ctx->pc = 0x1610E8u;
    // 0x1610e8: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1610e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1610ec: 0xc058470  jal         func_1611C0
    ctx->pc = 0x1610ECu;
    SET_GPR_U32(ctx, 31, 0x1610F4u);
    ctx->pc = 0x1611C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1611C0u, 0x1610ECu, 0x1610F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610F4u;
label_1610f4:
    // 0x1610f4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1610f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1610f8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1610f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1610fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1610FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1610FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161104u;
    // 0x161104: 0x0  nop
    ctx->pc = 0x161104u;
    // NOP
    // 0x161108: 0x0  nop
    ctx->pc = 0x161108u;
    // NOP
    // 0x16110c: 0x0  nop
    ctx->pc = 0x16110cu;
    // NOP
    ctx->pc = 0x161110u;
}

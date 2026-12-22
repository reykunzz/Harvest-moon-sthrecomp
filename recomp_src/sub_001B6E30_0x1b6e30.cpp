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

// Function: sub_001B6E30
// Address: 0x1b6e30 - 0x1b6fc0
void sub_001B6E30_0x1b6e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6E30_0x1b6e30");
#endif

    switch (ctx->pc) {
        case 0x1b6e84u: goto label_1b6e84;
        case 0x1b6e9cu: goto label_1b6e9c;
        case 0x1b6edcu: goto label_1b6edc;
        case 0x1b6ef0u: goto label_1b6ef0;
        case 0x1b6f0cu: goto label_1b6f0c;
        case 0x1b6f28u: goto label_1b6f28;
        case 0x1b6f68u: goto label_1b6f68;
        default: break;
    }

    ctx->pc = 0x1b6e30u;

    // 0x1b6e30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b6e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b6e34: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1b6e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1b6e38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6e3c: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x1b6e3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b6e40: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x1b6e40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b6e44: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b6e44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6e48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b6e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6e4c: 0x2463006f  addiu       $v1, $v1, 0x6F
    ctx->pc = 0x1b6e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 111));
    // 0x1b6e50: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b6e50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b6e54: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b6e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b6e58: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b6e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b6e5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b6e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6e60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b6e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b6e64: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1b6e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b6e68: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b6e68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b6e6c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1b6e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b6e70: 0x1083004e  beq         $a0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x1B6E70u;
    {
        const bool branch_taken_0x1b6e70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6e70) {
            ctx->pc = 0x1B6FACu;
            goto label_1b6fac;
        }
    }
    ctx->pc = 0x1B6E78u;
    // 0x1b6e78: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x1b6e78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b6e7c: 0xc05e300  jal         func_178C00
    ctx->pc = 0x1B6E7Cu;
    SET_GPR_U32(ctx, 31, 0x1B6E84u);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x1B6E7Cu, 0x1B6E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6E84u;
label_1b6e84:
    // 0x1b6e84: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b6e84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6e88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6e8c: 0x2442006f  addiu       $v0, $v0, 0x6F
    ctx->pc = 0x1b6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 111));
    // 0x1b6e90: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b6e90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6e94: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1B6E94u;
    SET_GPR_U32(ctx, 31, 0x1B6E9Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B6E94u, 0x1B6E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6E9Cu;
label_1b6e9c:
    // 0x1b6e9c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b6e9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b6ea0: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1b6ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1b6ea4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b6ea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b6ea8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b6ea8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b6eac: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b6eacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6eb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6eb4: 0x2442006f  addiu       $v0, $v0, 0x6F
    ctx->pc = 0x1b6eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 111));
    // 0x1b6eb8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1b6eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1b6ebc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1b6ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1b6ec0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1b6ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1b6ec4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6ec8: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b6ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b6ecc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1b6eccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b6ed0: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x1b6ed0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b6ed4: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1B6ED4u;
    SET_GPR_U32(ctx, 31, 0x1B6EDCu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1B6ED4u, 0x1B6EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6EDCu;
label_1b6edc:
    // 0x1b6edc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b6edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b6ee0: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1b6ee0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1b6ee4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b6ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6ee8: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1B6EE8u;
    SET_GPR_U32(ctx, 31, 0x1B6EF0u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1B6EE8u, 0x1B6EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6EF0u;
label_1b6ef0:
    // 0x1b6ef0: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b6ef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6ef4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6ef8: 0x2442006f  addiu       $v0, $v0, 0x6F
    ctx->pc = 0x1b6ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 111));
    // 0x1b6efc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b6efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6f00: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b6f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6f04: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1B6F04u;
    SET_GPR_U32(ctx, 31, 0x1B6F0Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1B6F04u, 0x1B6F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F0Cu;
label_1b6f0c:
    // 0x1b6f0c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b6f0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6f10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b6f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6f14: 0x2442006f  addiu       $v0, $v0, 0x6F
    ctx->pc = 0x1b6f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 111));
    // 0x1b6f18: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b6f18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b6f1c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1b6f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b6f20: 0xc04e150  jal         func_138540
    ctx->pc = 0x1B6F20u;
    SET_GPR_U32(ctx, 31, 0x1B6F28u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x1B6F20u, 0x1B6F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F28u;
label_1b6f28:
    // 0x1b6f28: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b6f28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6f2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b6f2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6f30: 0x27838930  addiu       $v1, $gp, -0x76D0
    ctx->pc = 0x1b6f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x1b6f34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b6f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6f38: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1b6f38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b6f3c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b6f3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6f40: 0x2470ffec  addiu       $s0, $v1, -0x14
    ctx->pc = 0x1b6f40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x1b6f44: 0x6010008  bgez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B6F44u;
    {
        const bool branch_taken_0x1b6f44 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1b6f44) {
            ctx->pc = 0x1B6F68u;
            goto label_1b6f68;
        }
    }
    ctx->pc = 0x1B6F4Cu;
    // 0x1b6f4c: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b6f4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6f50: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b6f50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6f54: 0x27838930  addiu       $v1, $gp, -0x76D0
    ctx->pc = 0x1b6f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x1b6f58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b6f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6f5c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b6f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b6f60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B6F60u;
    {
        const bool branch_taken_0x1b6f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6f60) {
            ctx->pc = 0x1B6F80u;
            goto label_1b6f80;
        }
    }
    ctx->pc = 0x1B6F68u;
label_1b6f68:
    // 0x1b6f68: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b6f68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b6f6c: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b6f6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6f70: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b6f70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6f74: 0x27838930  addiu       $v1, $gp, -0x76D0
    ctx->pc = 0x1b6f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x1b6f78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b6f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6f7c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1b6f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1b6f80:
    // 0x1b6f80: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b6f80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6f84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b6f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6f88: 0x2463006f  addiu       $v1, $v1, 0x6F
    ctx->pc = 0x1b6f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 111));
    // 0x1b6f8c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1b6f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1b6f90: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1b6f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1b6f94: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1b6f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1b6f98: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b6f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6f9c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b6f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b6fa0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1b6fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b6fa4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1b6fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b6fa8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b6fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_1b6fac:
    // 0x1b6fac: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1b6facu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6fb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6fb4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1b6fb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b6fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6FC0u;
}

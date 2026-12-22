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

// Function: sub_001A5E30
// Address: 0x1a5e30 - 0x1a5f90
void sub_001A5E30_0x1a5e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5E30_0x1a5e30");
#endif

    switch (ctx->pc) {
        case 0x1a5e7cu: goto label_1a5e7c;
        case 0x1a5e98u: goto label_1a5e98;
        case 0x1a5eb4u: goto label_1a5eb4;
        case 0x1a5ec8u: goto label_1a5ec8;
        case 0x1a5eecu: goto label_1a5eec;
        case 0x1a5f40u: goto label_1a5f40;
        case 0x1a5f48u: goto label_1a5f48;
        case 0x1a5f64u: goto label_1a5f64;
        case 0x1a5f78u: goto label_1a5f78;
        default: break;
    }

    ctx->pc = 0x1a5e30u;

    // 0x1a5e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a5e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a5e34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1a5e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1a5e38: 0x93838a88  lbu         $v1, -0x7578($gp)
    ctx->pc = 0x1a5e38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a5e3c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a5e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a5e40: 0x14600041  bnez        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1A5E40u;
    {
        const bool branch_taken_0x1a5e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5e40) {
            ctx->pc = 0x1A5F48u;
            goto label_1a5f48;
        }
    }
    ctx->pc = 0x1A5E48u;
    // 0x1a5e48: 0x97838a80  lhu         $v1, -0x7580($gp)
    ctx->pc = 0x1a5e48u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a5e4c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a5e4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a5e50: 0x97838a7c  lhu         $v1, -0x7584($gp)
    ctx->pc = 0x1a5e50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a5e54: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a5e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a5e58: 0x10830047  beq         $a0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x1A5E58u;
    {
        const bool branch_taken_0x1a5e58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5e58) {
            ctx->pc = 0x1A5F78u;
            goto label_1a5f78;
        }
    }
    ctx->pc = 0x1A5E60u;
    // 0x1a5e60: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a5e60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a5e64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a5e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a5e68: 0xa7828a80  sh          $v0, -0x7580($gp)
    ctx->pc = 0x1a5e68u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937216), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a5e6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5e6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a5e70: 0x97858a80  lhu         $a1, -0x7580($gp)
    ctx->pc = 0x1a5e70u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a5e74: 0xc0692bc  jal         func_1A4AF0
    ctx->pc = 0x1A5E74u;
    SET_GPR_U32(ctx, 31, 0x1A5E7Cu);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A5E74u, 0x1A5E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5E7Cu;
label_1a5e7c:
    // 0x1a5e7c: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a5e7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a5e80: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a5e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a5e84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a5e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a5e88: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a5e88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a5e8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a5e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5e90: 0xc0692bc  jal         func_1A4AF0
    ctx->pc = 0x1A5E90u;
    SET_GPR_U32(ctx, 31, 0x1A5E98u);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A5E90u, 0x1A5E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5E98u;
label_1a5e98:
    // 0x1a5e98: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a5e98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a5e9c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a5e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a5ea0: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1a5ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1a5ea4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a5ea4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a5ea8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a5ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a5eac: 0xc0692bc  jal         func_1A4AF0
    ctx->pc = 0x1A5EACu;
    SET_GPR_U32(ctx, 31, 0x1A5EB4u);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A5EACu, 0x1A5EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5EB4u;
label_1a5eb4:
    // 0x1a5eb4: 0x93828a84  lbu         $v0, -0x757C($gp)
    ctx->pc = 0x1a5eb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937220)));
    // 0x1a5eb8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a5eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a5ebc: 0xa3828a84  sb          $v0, -0x757C($gp)
    ctx->pc = 0x1a5ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937220), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a5ec0: 0xc0693a4  jal         func_1A4E90
    ctx->pc = 0x1A5EC0u;
    SET_GPR_U32(ctx, 31, 0x1A5EC8u);
    ctx->pc = 0x1A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4E90u, 0x1A5EC0u, 0x1A5EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5EC8u;
label_1a5ec8:
    // 0x1a5ec8: 0x97838a80  lhu         $v1, -0x7580($gp)
    ctx->pc = 0x1a5ec8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a5ecc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a5eccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a5ed0: 0x97838a7c  lhu         $v1, -0x7584($gp)
    ctx->pc = 0x1a5ed0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a5ed4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a5ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a5ed8: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5ED8u;
    {
        const bool branch_taken_0x1a5ed8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5ed8) {
            ctx->pc = 0x1A5EECu;
            goto label_1a5eec;
        }
    }
    ctx->pc = 0x1A5EE0u;
    // 0x1a5ee0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a5ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a5ee4: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1A5EE4u;
    SET_GPR_U32(ctx, 31, 0x1A5EECu);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A5EE4u, 0x1A5EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5EECu;
label_1a5eec:
    // 0x1a5eec: 0x97838a80  lhu         $v1, -0x7580($gp)
    ctx->pc = 0x1a5eecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a5ef0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a5ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a5ef4: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x1a5ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1a5ef8: 0x97838a7c  lhu         $v1, -0x7584($gp)
    ctx->pc = 0x1a5ef8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a5efc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a5efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a5f00: 0x93838a90  lbu         $v1, -0x7570($gp)
    ctx->pc = 0x1a5f00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937232)));
    // 0x1a5f04: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a5f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a5f08: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a5f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a5f0c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a5f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a5f10: 0x10a30019  beq         $a1, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A5F10u;
    {
        const bool branch_taken_0x1a5f10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5f10) {
            ctx->pc = 0x1A5F78u;
            goto label_1a5f78;
        }
    }
    ctx->pc = 0x1A5F18u;
    // 0x1a5f18: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a5f18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a5f1c: 0x90233d30  lbu         $v1, 0x3D30($at)
    ctx->pc = 0x1a5f1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x833D30u));
    // 0x1a5f20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a5f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a5f24: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1a5f24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1a5f28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a5f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5f2c: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A5F2Cu;
    {
        const bool branch_taken_0x1a5f2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5f2c) {
            ctx->pc = 0x1A5F78u;
            goto label_1a5f78;
        }
    }
    ctx->pc = 0x1A5F34u;
    // 0x1a5f34: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a5f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a5f38: 0xc057154  jal         func_15C550
    ctx->pc = 0x1A5F38u;
    SET_GPR_U32(ctx, 31, 0x1A5F40u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A5F38u, 0x1A5F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5F40u;
label_1a5f40:
    // 0x1a5f40: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1A5F40u;
    {
        const bool branch_taken_0x1a5f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5f40) {
            ctx->pc = 0x1A5F78u;
            goto label_1a5f78;
        }
    }
    ctx->pc = 0x1A5F48u;
label_1a5f48:
    // 0x1a5f48: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a5f48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a5f4c: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1a5f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1a5f50: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a5f50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a5f54: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a5f54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a5f58: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a5f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a5f5c: 0xc0573cc  jal         func_15CF30
    ctx->pc = 0x1A5F5Cu;
    SET_GPR_U32(ctx, 31, 0x1A5F64u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x1A5F5Cu, 0x1A5F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5F64u;
label_1a5f64:
    // 0x1a5f64: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a5f64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a5f68: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a5f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a5f6c: 0xa3828a88  sb          $v0, -0x7578($gp)
    ctx->pc = 0x1a5f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937224), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a5f70: 0xc0693a4  jal         func_1A4E90
    ctx->pc = 0x1A5F70u;
    SET_GPR_U32(ctx, 31, 0x1A5F78u);
    ctx->pc = 0x1A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4E90u, 0x1A5F70u, 0x1A5F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5F78u;
label_1a5f78:
    // 0x1a5f78: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a5f78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5f7c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1a5f7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a5f80: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5F88u;
    // 0x1a5f88: 0x0  nop
    ctx->pc = 0x1a5f88u;
    // NOP
    // 0x1a5f8c: 0x0  nop
    ctx->pc = 0x1a5f8cu;
    // NOP
    ctx->pc = 0x1a5f90u;
}

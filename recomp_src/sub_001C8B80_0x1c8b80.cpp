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

// Function: sub_001C8B80
// Address: 0x1c8b80 - 0x1c8e90
void sub_001C8B80_0x1c8b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8B80_0x1c8b80");
#endif

    switch (ctx->pc) {
        case 0x1c8ba8u: goto label_1c8ba8;
        case 0x1c8c00u: goto label_1c8c00;
        case 0x1c8c08u: goto label_1c8c08;
        case 0x1c8ca0u: goto label_1c8ca0;
        case 0x1c8cb8u: goto label_1c8cb8;
        case 0x1c8ce4u: goto label_1c8ce4;
        case 0x1c8d28u: goto label_1c8d28;
        case 0x1c8d68u: goto label_1c8d68;
        case 0x1c8d70u: goto label_1c8d70;
        case 0x1c8d88u: goto label_1c8d88;
        case 0x1c8da4u: goto label_1c8da4;
        case 0x1c8e0cu: goto label_1c8e0c;
        case 0x1c8e14u: goto label_1c8e14;
        case 0x1c8e44u: goto label_1c8e44;
        case 0x1c8e6cu: goto label_1c8e6c;
        default: break;
    }

    ctx->pc = 0x1c8b80u;

    // 0x1c8b80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c8b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c8b84: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1c8b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1c8b88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c8b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c8b8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c8b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c8b90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c8b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c8b94: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c8b94u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8b98: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8b9c: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1c8b9cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c8ba0: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1C8BA0u;
    SET_GPR_U32(ctx, 31, 0x1C8BA8u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1C8BA0u, 0x1C8BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8BA8u;
label_1c8ba8:
    // 0x1c8ba8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c8ba8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8bac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c8bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8bb0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c8bb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8bb4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8bb8: 0x90225056  lbu         $v0, 0x5056($at)
    ctx->pc = 0x1c8bb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c8bbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c8bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8bc0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1c8bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c8bc4: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C8BC4u;
    {
        const bool branch_taken_0x1c8bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8bc4) {
            ctx->pc = 0x1C8C08u;
            goto label_1c8c08;
        }
    }
    ctx->pc = 0x1C8BCCu;
    // 0x1c8bcc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8bd0: 0x94225098  lhu         $v0, 0x5098($at)
    ctx->pc = 0x1c8bd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x835098u));
    // 0x1c8bd4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1c8bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8bd8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8bdc: 0x902250aa  lbu         $v0, 0x50AA($at)
    ctx->pc = 0x1c8bdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x8350AAu));
    // 0x1c8be0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8be4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c8be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c8be8: 0x146200a1  bne         $v1, $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1C8BE8u;
    {
        const bool branch_taken_0x1c8be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8be8) {
            ctx->pc = 0x1C8E70u;
            goto label_1c8e70;
        }
    }
    ctx->pc = 0x1C8BF0u;
    // 0x1c8bf0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8bf4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c8bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c8bf8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C8BF8u;
    SET_GPR_U32(ctx, 31, 0x1C8C00u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C8BF8u, 0x1C8C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C00u;
label_1c8c00:
    // 0x1c8c00: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x1C8C00u;
    {
        const bool branch_taken_0x1c8c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8c00) {
            ctx->pc = 0x1C8E70u;
            goto label_1c8e70;
        }
    }
    ctx->pc = 0x1C8C08u;
label_1c8c08:
    // 0x1c8c08: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8c0c: 0x90225056  lbu         $v0, 0x5056($at)
    ctx->pc = 0x1c8c0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c8c10: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c8c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8c14: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1c8c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c8c18: 0x14620094  bne         $v1, $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x1C8C18u;
    {
        const bool branch_taken_0x1c8c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8c18) {
            ctx->pc = 0x1C8E6Cu;
            goto label_1c8e6c;
        }
    }
    ctx->pc = 0x1C8C20u;
    // 0x1c8c20: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8c24: 0x94225098  lhu         $v0, 0x5098($at)
    ctx->pc = 0x1c8c24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x835098u));
    // 0x1c8c28: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8c2c: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1C8C2Cu;
    {
        const bool branch_taken_0x1c8c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8c2c) {
            ctx->pc = 0x1C8D8Cu;
            goto label_1c8d8c;
        }
    }
    ctx->pc = 0x1C8C34u;
    // 0x1c8c34: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8c38: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c8c38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c8c3c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x1c8c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x1c8c40: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c8c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8c44: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x1c8c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x1c8c48: 0x14620050  bne         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1C8C48u;
    {
        const bool branch_taken_0x1c8c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8c48) {
            ctx->pc = 0x1C8D8Cu;
            goto label_1c8d8c;
        }
    }
    ctx->pc = 0x1C8C50u;
    // 0x1c8c50: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8c50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8c54: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8c54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8c58: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1c8c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1c8c5c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c8c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8c60: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1c8c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1c8c64: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C8C64u;
    {
        const bool branch_taken_0x1c8c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c8c64) {
            ctx->pc = 0x1C8CE4u;
            goto label_1c8ce4;
        }
    }
    ctx->pc = 0x1C8C6Cu;
    // 0x1c8c6c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8c70: 0x94225058  lhu         $v0, 0x5058($at)
    ctx->pc = 0x1c8c70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c8c74: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1c8c74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8c78: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1c8c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1c8c7c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c8c7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c8c80: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c8c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c8c84: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c8c84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c8c88: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8c8c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1c8c8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1c8c90: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8c94: 0x94255058  lhu         $a1, 0x5058($at)
    ctx->pc = 0x1c8c94u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c8c98: 0xc0492f8  jal         func_124BE0
    ctx->pc = 0x1C8C98u;
    SET_GPR_U32(ctx, 31, 0x1C8CA0u);
    ctx->pc = 0x124BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BE0u, 0x1C8C98u, 0x1C8CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8CA0u;
label_1c8ca0:
    // 0x1c8ca0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c8ca4: 0x1642000f  bne         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C8CA4u;
    {
        const bool branch_taken_0x1c8ca4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8ca4) {
            ctx->pc = 0x1C8CE4u;
            goto label_1c8ce4;
        }
    }
    ctx->pc = 0x1C8CACu;
    // 0x1c8cac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8cb0: 0xc06e5c8  jal         func_1B9720
    ctx->pc = 0x1C8CB0u;
    SET_GPR_U32(ctx, 31, 0x1C8CB8u);
    ctx->pc = 0x1B9720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9720u, 0x1C8CB0u, 0x1C8CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8CB8u;
label_1c8cb8:
    // 0x1c8cb8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8cb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8cbc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8cc0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c8cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c8cc4: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1c8cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x1c8cc8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c8cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8ccc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8cd0: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c8cd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c8cd4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8cd8: 0xa42050a6  sh          $zero, 0x50A6($at)
    ctx->pc = 0x1c8cd8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8350A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8350A6u, _value); } while (0);
    // 0x1c8cdc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1C8CDCu;
    {
        const bool branch_taken_0x1c8cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8cdc) {
            ctx->pc = 0x1C8D8Cu;
            goto label_1c8d8c;
        }
    }
    ctx->pc = 0x1C8CE4u;
label_1c8ce4:
    // 0x1c8ce4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8ce8: 0x8c225050  lw          $v0, 0x5050($at)
    ctx->pc = 0x1c8ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x835050u));
    // 0x1c8cec: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1c8cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1c8cf0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8cf4: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1c8cf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c8cf8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8cfc: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c8cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c8d00: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1c8d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1c8d04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c8d08: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c8d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8d0c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8d0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8d10: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1c8d10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c8d14: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8d18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c8d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8d1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c8d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8d20: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1C8D20u;
    SET_GPR_U32(ctx, 31, 0x1C8D28u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1C8D20u, 0x1C8D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D28u;
label_1c8d28:
    // 0x1c8d28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8d28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8d2c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8d30: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1c8d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1c8d34: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c8d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8d38: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1c8d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1c8d3c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8D3Cu;
    {
        const bool branch_taken_0x1c8d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c8d3c) {
            ctx->pc = 0x1C8D5Cu;
            goto label_1c8d5c;
        }
    }
    ctx->pc = 0x1C8D44u;
    // 0x1c8d44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8d48: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1c8d48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8d4c: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x1c8d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1c8d50: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1c8d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c8d54: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C8D54u;
    {
        const bool branch_taken_0x1c8d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8d54) {
            ctx->pc = 0x1C8D70u;
            goto label_1c8d70;
        }
    }
    ctx->pc = 0x1C8D5Cu;
label_1c8d5c:
    // 0x1c8d5c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8d60: 0xc051af0  jal         func_146BC0
    ctx->pc = 0x1C8D60u;
    SET_GPR_U32(ctx, 31, 0x1C8D68u);
    ctx->pc = 0x146BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146BC0u, 0x1C8D60u, 0x1C8D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D68u;
label_1c8d68:
    // 0x1c8d68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8D68u;
    {
        const bool branch_taken_0x1c8d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8d68) {
            ctx->pc = 0x1C8D88u;
            goto label_1c8d88;
        }
    }
    ctx->pc = 0x1C8D70u;
label_1c8d70:
    // 0x1c8d70: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8d74: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1c8d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c8d78: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c8d78u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8d7c: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1c8d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c8d80: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1C8D80u;
    SET_GPR_U32(ctx, 31, 0x1C8D88u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1C8D80u, 0x1C8D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D88u;
label_1c8d88:
    // 0x1c8d88: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c8d88u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c8d8c:
    // 0x1c8d8c: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C8D8Cu;
    {
        const bool branch_taken_0x1c8d8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8d8c) {
            ctx->pc = 0x1C8E14u;
            goto label_1c8e14;
        }
    }
    ctx->pc = 0x1C8D94u;
    // 0x1c8d94: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8d98: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1c8d98u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c8d9c: 0xc048f44  jal         func_123D10
    ctx->pc = 0x1C8D9Cu;
    SET_GPR_U32(ctx, 31, 0x1C8DA4u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1C8D9Cu, 0x1C8DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8DA4u;
label_1c8da4:
    // 0x1c8da4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1C8DA4u;
    {
        const bool branch_taken_0x1c8da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8da4) {
            ctx->pc = 0x1C8E70u;
            goto label_1c8e70;
        }
    }
    ctx->pc = 0x1C8DACu;
    // 0x1c8dac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8dacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8db0: 0x8c225050  lw          $v0, 0x5050($at)
    ctx->pc = 0x1c8db0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x835050u));
    // 0x1c8db4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1c8db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1c8db8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8dbc: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1c8dbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c8dc0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8dc4: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c8dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c8dc8: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1c8dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1c8dcc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c8dd0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c8dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8dd4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8dd8: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1c8dd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c8ddc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8de0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8de0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8de4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c8de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c8de8: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1c8de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x1c8dec: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c8decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8df0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8df4: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c8df4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c8df8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8dfc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c8dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8e00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c8e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8e04: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1C8E04u;
    SET_GPR_U32(ctx, 31, 0x1C8E0Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1C8E04u, 0x1C8E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8E0Cu;
label_1c8e0c:
    // 0x1c8e0c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C8E0Cu;
    {
        const bool branch_taken_0x1c8e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8e0c) {
            ctx->pc = 0x1C8E70u;
            goto label_1c8e70;
        }
    }
    ctx->pc = 0x1C8E14u;
label_1c8e14:
    // 0x1c8e14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8e18: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8e18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8e1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c8e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c8e20: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1c8e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x1c8e24: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c8e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8e28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8e2c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c8e2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c8e30: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8e34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c8e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8e38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c8e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8e3c: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1C8E3Cu;
    SET_GPR_U32(ctx, 31, 0x1C8E44u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1C8E3Cu, 0x1C8E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8E44u;
label_1c8e44:
    // 0x1c8e44: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8e48: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c8e48u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c8e4c: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1c8e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1c8e50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c8e54: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c8e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8e58: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8e5c: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1c8e5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c8e60: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c8e60u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8e64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8E64u;
    {
        const bool branch_taken_0x1c8e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8e64) {
            ctx->pc = 0x1C8E70u;
            goto label_1c8e70;
        }
    }
    ctx->pc = 0x1C8E6Cu;
label_1c8e6c:
    // 0x1c8e6c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c8e6cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c8e70:
    // 0x1c8e70: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1c8e70u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c8e74: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1c8e74u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c8e78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c8e78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c8e7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c8e7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c8e80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c8e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8e84: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c8e84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c8e88: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8E90u;
}

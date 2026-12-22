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

// Function: sub_001C9E00
// Address: 0x1c9e00 - 0x1ca230
void sub_001C9E00_0x1c9e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9E00_0x1c9e00");
#endif

    switch (ctx->pc) {
        case 0x1c9ef8u: goto label_1c9ef8;
        case 0x1c9f90u: goto label_1c9f90;
        case 0x1ca028u: goto label_1ca028;
        case 0x1ca0ccu: goto label_1ca0cc;
        case 0x1ca0d8u: goto label_1ca0d8;
        case 0x1ca0f0u: goto label_1ca0f0;
        case 0x1ca160u: goto label_1ca160;
        default: break;
    }

    ctx->pc = 0x1c9e00u;

    // 0x1c9e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c9e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c9e04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c9e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c9e08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9e0c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c9e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9e10: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1c9e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1c9e14: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9e18: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c9e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c9e1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9e20: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c9e20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9e24: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9e28: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c9e28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9e2c: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x1c9e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x1c9e30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9e34: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c9e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c9e38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9e3c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c9e3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9e40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9e44: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c9e44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9e48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c9e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9e4c: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1c9e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x1c9e50: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c9e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c9e54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9e58: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c9e58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9e5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9e60: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c9e60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9e64: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1c9e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1c9e68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9e6c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c9e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c9e70: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9e74: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c9e74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9e78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9e7c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c9e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9e80: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1c9e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1c9e84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9e88: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c9e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c9e8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9e90: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c9e90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c9e94: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c9e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c9e98: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c9e98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c9e9c: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1c9e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1c9ea0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9ea4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c9ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c9ea8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c9ea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c9eac: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1c9eacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c9eb0: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1c9eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c9eb4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9eb8: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1c9eb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9ebc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9ec0: 0x2842001f  slti        $v0, $v0, 0x1F
    ctx->pc = 0x1c9ec0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1c9ec4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C9EC4u;
    {
        const bool branch_taken_0x1c9ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9ec4) {
            ctx->pc = 0x1C9EF8u;
            goto label_1c9ef8;
        }
    }
    ctx->pc = 0x1C9ECCu;
    // 0x1c9ecc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9ed0: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1c9ed0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9ed4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9ed8: 0x28410051  slti        $at, $v0, 0x51
    ctx->pc = 0x1c9ed8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x1c9edc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9EDCu;
    {
        const bool branch_taken_0x1c9edc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9edc) {
            ctx->pc = 0x1C9EF8u;
            goto label_1c9ef8;
        }
    }
    ctx->pc = 0x1C9EE4u;
    // 0x1c9ee4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1c9ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c9ee8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c9ee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c9eec: 0xa42250a6  sh          $v0, 0x50A6($at)
    ctx->pc = 0x1c9eecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8350A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8350A6u, _value); } while (0);
    // 0x1c9ef0: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1C9EF0u;
    {
        const bool branch_taken_0x1c9ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9ef0) {
            ctx->pc = 0x1CA0B8u;
            goto label_1ca0b8;
        }
    }
    ctx->pc = 0x1C9EF8u;
label_1c9ef8:
    // 0x1c9ef8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9efc: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1c9efcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9f00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9f04: 0x28420051  slti        $v0, $v0, 0x51
    ctx->pc = 0x1c9f04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x1c9f08: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C9F08u;
    {
        const bool branch_taken_0x1c9f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9f08) {
            ctx->pc = 0x1C9F90u;
            goto label_1c9f90;
        }
    }
    ctx->pc = 0x1C9F10u;
    // 0x1c9f10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9f14: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1c9f14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9f18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9f1c: 0x2841008d  slti        $at, $v0, 0x8D
    ctx->pc = 0x1c9f1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)141) ? 1 : 0);
    // 0x1c9f20: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C9F20u;
    {
        const bool branch_taken_0x1c9f20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9f20) {
            ctx->pc = 0x1C9F90u;
            goto label_1c9f90;
        }
    }
    ctx->pc = 0x1C9F28u;
    // 0x1c9f28: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1c9f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1c9f2c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c9f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c9f30: 0xa42250a6  sh          $v0, 0x50A6($at)
    ctx->pc = 0x1c9f30u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8350A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8350A6u, _value); } while (0);
    // 0x1c9f34: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9f38: 0x90229fe4  lbu         $v0, -0x601C($at)
    ctx->pc = 0x1c9f38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c9f3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9f40: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1c9f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1c9f44: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c9f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c9f48: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C9F48u;
    {
        const bool branch_taken_0x1c9f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9f48) {
            ctx->pc = 0x1C9F78u;
            goto label_1c9f78;
        }
    }
    ctx->pc = 0x1C9F50u;
    // 0x1c9f50: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1c9f50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c9f54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9f58: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x1c9f58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1c9f5c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9F5Cu;
    {
        const bool branch_taken_0x1c9f5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9f5c) {
            ctx->pc = 0x1C9F78u;
            goto label_1c9f78;
        }
    }
    ctx->pc = 0x1C9F64u;
    // 0x1c9f64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9f64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9f68: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1c9f68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c9f6c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1c9f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1c9f70: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9f74: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c9f74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1c9f78:
    // 0x1c9f78: 0x3c024607  lui         $v0, 0x4607
    ctx->pc = 0x1c9f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17927 << 16));
    // 0x1c9f7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9f7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9f80: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9f84: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1c9f84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
    // 0x1c9f88: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1C9F88u;
    {
        const bool branch_taken_0x1c9f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9f88) {
            ctx->pc = 0x1CA0B8u;
            goto label_1ca0b8;
        }
    }
    ctx->pc = 0x1C9F90u;
label_1c9f90:
    // 0x1c9f90: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9f94: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1c9f94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9f98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9f9c: 0x2842008d  slti        $v0, $v0, 0x8D
    ctx->pc = 0x1c9f9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)141) ? 1 : 0);
    // 0x1c9fa0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C9FA0u;
    {
        const bool branch_taken_0x1c9fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9fa0) {
            ctx->pc = 0x1CA028u;
            goto label_1ca028;
        }
    }
    ctx->pc = 0x1C9FA8u;
    // 0x1c9fa8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9fac: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1c9facu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c9fb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9fb4: 0x284100c9  slti        $at, $v0, 0xC9
    ctx->pc = 0x1c9fb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x1c9fb8: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C9FB8u;
    {
        const bool branch_taken_0x1c9fb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9fb8) {
            ctx->pc = 0x1CA028u;
            goto label_1ca028;
        }
    }
    ctx->pc = 0x1C9FC0u;
    // 0x1c9fc0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1c9fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1c9fc4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c9fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c9fc8: 0xa42250a6  sh          $v0, 0x50A6($at)
    ctx->pc = 0x1c9fc8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8350A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8350A6u, _value); } while (0);
    // 0x1c9fcc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9fccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9fd0: 0x90229fe4  lbu         $v0, -0x601C($at)
    ctx->pc = 0x1c9fd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c9fd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9fd8: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1c9fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1c9fdc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c9fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c9fe0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C9FE0u;
    {
        const bool branch_taken_0x1c9fe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9fe0) {
            ctx->pc = 0x1CA010u;
            goto label_1ca010;
        }
    }
    ctx->pc = 0x1C9FE8u;
    // 0x1c9fe8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1c9fe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c9fec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c9fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c9ff0: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x1c9ff0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1c9ff4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9FF4u;
    {
        const bool branch_taken_0x1c9ff4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9ff4) {
            ctx->pc = 0x1CA010u;
            goto label_1ca010;
        }
    }
    ctx->pc = 0x1C9FFCu;
    // 0x1c9ffc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9ffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca000: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1ca000u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1ca004: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1ca004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1ca008: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca00c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1ca00cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1ca010:
    // 0x1ca010: 0x3c024687  lui         $v0, 0x4687
    ctx->pc = 0x1ca010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18055 << 16));
    // 0x1ca014: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca014u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca018: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca01c: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1ca01cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
    // 0x1ca020: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1CA020u;
    {
        const bool branch_taken_0x1ca020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca020) {
            ctx->pc = 0x1CA0B8u;
            goto label_1ca0b8;
        }
    }
    ctx->pc = 0x1CA028u;
label_1ca028:
    // 0x1ca028: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca02c: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1ca02cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1ca030: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ca030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ca034: 0x284200c9  slti        $v0, $v0, 0xC9
    ctx->pc = 0x1ca034u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x1ca038: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CA038u;
    {
        const bool branch_taken_0x1ca038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca038) {
            ctx->pc = 0x1CA0B8u;
            goto label_1ca0b8;
        }
    }
    ctx->pc = 0x1CA040u;
    // 0x1ca040: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca044: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1ca044u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1ca048: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ca048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ca04c: 0x28410100  slti        $at, $v0, 0x100
    ctx->pc = 0x1ca04cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1ca050: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CA050u;
    {
        const bool branch_taken_0x1ca050 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca050) {
            ctx->pc = 0x1CA0B8u;
            goto label_1ca0b8;
        }
    }
    ctx->pc = 0x1CA058u;
    // 0x1ca058: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1ca058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1ca05c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ca05cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ca060: 0xa42250a6  sh          $v0, 0x50A6($at)
    ctx->pc = 0x1ca060u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8350A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8350A6u, _value); } while (0);
    // 0x1ca064: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca068: 0x90229fe4  lbu         $v0, -0x601C($at)
    ctx->pc = 0x1ca068u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1ca06c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ca06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ca070: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1ca070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1ca074: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ca074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ca078: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CA078u;
    {
        const bool branch_taken_0x1ca078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ca078) {
            ctx->pc = 0x1CA0A8u;
            goto label_1ca0a8;
        }
    }
    ctx->pc = 0x1CA080u;
    // 0x1ca080: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1ca080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1ca084: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ca084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ca088: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x1ca088u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1ca08c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CA08Cu;
    {
        const bool branch_taken_0x1ca08c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca08c) {
            ctx->pc = 0x1CA0A8u;
            goto label_1ca0a8;
        }
    }
    ctx->pc = 0x1CA094u;
    // 0x1ca094: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca098: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1ca098u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1ca09c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1ca09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1ca0a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca0a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca0a4: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1ca0a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1ca0a8:
    // 0x1ca0a8: 0x3c024707  lui         $v0, 0x4707
    ctx->pc = 0x1ca0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18183 << 16));
    // 0x1ca0ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca0acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca0b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca0b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca0b4: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1ca0b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
label_1ca0b8:
    // 0x1ca0b8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ca0b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ca0bc: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1ca0bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1ca0c0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ca0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ca0c4: 0xc049060  jal         func_124180
    ctx->pc = 0x1CA0C4u;
    SET_GPR_U32(ctx, 31, 0x1CA0CCu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1CA0C4u, 0x1CA0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA0CCu;
label_1ca0cc:
    // 0x1ca0cc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ca0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ca0d0: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1CA0D0u;
    SET_GPR_U32(ctx, 31, 0x1CA0D8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1CA0D0u, 0x1CA0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA0D8u;
label_1ca0d8:
    // 0x1ca0d8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ca0d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ca0dc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ca0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ca0e0: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1ca0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ca0e4: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1ca0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1ca0e8: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x1CA0E8u;
    SET_GPR_U32(ctx, 31, 0x1CA0F0u);
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x1CA0E8u, 0x1CA0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA0F0u;
label_1ca0f0:
    // 0x1ca0f0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ca0f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ca0f4: 0x8c245050  lw          $a0, 0x5050($at)
    ctx->pc = 0x1ca0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835050u));
    // 0x1ca0f8: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1ca0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1ca0fc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1ca0fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ca100: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ca100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ca104: 0xac235050  sw          $v1, 0x5050($at)
    ctx->pc = 0x1ca104u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1ca108: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca10c: 0x90239fff  lbu         $v1, -0x6001($at)
    ctx->pc = 0x1ca10cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFFu));
    // 0x1ca110: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ca110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ca114: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1ca114u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1ca118: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CA118u;
    {
        const bool branch_taken_0x1ca118 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca118) {
            ctx->pc = 0x1CA134u;
            goto label_1ca134;
        }
    }
    ctx->pc = 0x1CA120u;
    // 0x1ca120: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca124: 0x90239fff  lbu         $v1, -0x6001($at)
    ctx->pc = 0x1ca124u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFFu));
    // 0x1ca128: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ca128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ca12c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca12cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca130: 0xa0239fff  sb          $v1, -0x6001($at)
    ctx->pc = 0x1ca130u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFFu, _value); } while (0);
label_1ca134:
    // 0x1ca134: 0x9383898c  lbu         $v1, -0x7674($gp)
    ctx->pc = 0x1ca134u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936972)));
    // 0x1ca138: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ca138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ca13c: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1ca13cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1ca140: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1ca140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ca144: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CA144u;
    {
        const bool branch_taken_0x1ca144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ca144) {
            ctx->pc = 0x1CA16Cu;
            goto label_1ca16c;
        }
    }
    ctx->pc = 0x1CA14Cu;
    // 0x1ca14c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ca14cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ca150: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1ca150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1ca154: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1ca154u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ca158: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1CA158u;
    SET_GPR_U32(ctx, 31, 0x1CA160u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1CA158u, 0x1CA160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA160u;
label_1ca160:
    // 0x1ca160: 0x9383898c  lbu         $v1, -0x7674($gp)
    ctx->pc = 0x1ca160u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936972)));
    // 0x1ca164: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1ca164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1ca168: 0xa383898c  sb          $v1, -0x7674($gp)
    ctx->pc = 0x1ca168u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936972), (uint8_t)GPR_U32(ctx, 3));
label_1ca16c:
    // 0x1ca16c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca16cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca170: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ca170u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1ca174: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x1ca174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x1ca178: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ca178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ca17c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1ca17cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1ca180: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca184: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ca184u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1ca188: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca18c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ca18cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1ca190: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x1ca190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
    // 0x1ca194: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ca194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ca198: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1ca198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1ca19c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca19cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca1a0: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ca1a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1ca1a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca1a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca1a8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ca1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1ca1ac: 0x3c03feff  lui         $v1, 0xFEFF
    ctx->pc = 0x1ca1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65279 << 16));
    // 0x1ca1b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ca1b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ca1b4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1ca1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1ca1b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca1b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca1bc: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ca1bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1ca1c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca1c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca1c4: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ca1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1ca1c8: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x1ca1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
    // 0x1ca1cc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ca1ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ca1d0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1ca1d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1ca1d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca1d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca1d8: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ca1d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1ca1dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca1dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca1e0: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ca1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1ca1e4: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x1ca1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x1ca1e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ca1e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ca1ec: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1ca1ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1ca1f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca1f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca1f4: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ca1f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1ca1f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca1fc: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ca1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1ca200: 0x3c03ff7f  lui         $v1, 0xFF7F
    ctx->pc = 0x1ca200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65407 << 16));
    // 0x1ca204: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ca204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ca208: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1ca208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1ca20c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ca20cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ca210: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ca210u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1ca214: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ca214u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca218: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ca218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ca21c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA224u;
    // 0x1ca224: 0x0  nop
    ctx->pc = 0x1ca224u;
    // NOP
    // 0x1ca228: 0x0  nop
    ctx->pc = 0x1ca228u;
    // NOP
    // 0x1ca22c: 0x0  nop
    ctx->pc = 0x1ca22cu;
    // NOP
    ctx->pc = 0x1ca230u;
}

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

// Function: sub_001BFA20
// Address: 0x1bfa20 - 0x1bfd60
void sub_001BFA20_0x1bfa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFA20_0x1bfa20");
#endif

    switch (ctx->pc) {
        case 0x1bfb74u: goto label_1bfb74;
        case 0x1bfbe0u: goto label_1bfbe0;
        case 0x1bfcd8u: goto label_1bfcd8;
        case 0x1bfd1cu: goto label_1bfd1c;
        default: break;
    }

    ctx->pc = 0x1bfa20u;

    // 0x1bfa20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bfa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bfa24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1bfa24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1bfa28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfa28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfa2c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfa30: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1bfa30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1bfa34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bfa34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfa38: 0x148300c3  bne         $a0, $v1, . + 4 + (0xC3 << 2)
    ctx->pc = 0x1BFA38u;
    {
        const bool branch_taken_0x1bfa38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfa38) {
            ctx->pc = 0x1BFD48u;
            goto label_1bfd48;
        }
    }
    ctx->pc = 0x1BFA40u;
    // 0x1bfa40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfa40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfa44: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfa44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfa48: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1bfa48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1bfa4c: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1bfa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bfa50: 0x108300bd  beq         $a0, $v1, . + 4 + (0xBD << 2)
    ctx->pc = 0x1BFA50u;
    {
        const bool branch_taken_0x1bfa50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfa50) {
            ctx->pc = 0x1BFD48u;
            goto label_1bfd48;
        }
    }
    ctx->pc = 0x1BFA58u;
    // 0x1bfa58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfa58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfa5c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfa60: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1bfa60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1bfa64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bfa64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bfa68: 0x108300b7  beq         $a0, $v1, . + 4 + (0xB7 << 2)
    ctx->pc = 0x1BFA68u;
    {
        const bool branch_taken_0x1bfa68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfa68) {
            ctx->pc = 0x1BFD48u;
            goto label_1bfd48;
        }
    }
    ctx->pc = 0x1BFA70u;
    // 0x1bfa70: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bfa70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bfa74: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1bfa74u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1bfa78: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1bfa78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1bfa7c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1bfa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bfa80: 0x108300b1  beq         $a0, $v1, . + 4 + (0xB1 << 2)
    ctx->pc = 0x1BFA80u;
    {
        const bool branch_taken_0x1bfa80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfa80) {
            ctx->pc = 0x1BFD48u;
            goto label_1bfd48;
        }
    }
    ctx->pc = 0x1BFA88u;
    // 0x1bfa88: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1bfa88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1bfa8c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bfa8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfa90: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1bfa90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bfa94: 0x108300ac  beq         $a0, $v1, . + 4 + (0xAC << 2)
    ctx->pc = 0x1BFA94u;
    {
        const bool branch_taken_0x1bfa94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfa94) {
            ctx->pc = 0x1BFD48u;
            goto label_1bfd48;
        }
    }
    ctx->pc = 0x1BFA9Cu;
    // 0x1bfa9c: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1bfa9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
    // 0x1bfaa0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bfaa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfaa4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1bfaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bfaa8: 0x108300a7  beq         $a0, $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1BFAA8u;
    {
        const bool branch_taken_0x1bfaa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfaa8) {
            ctx->pc = 0x1BFD48u;
            goto label_1bfd48;
        }
    }
    ctx->pc = 0x1BFAB0u;
    // 0x1bfab0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfab4: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1bfab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1bfab8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bfab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfabc: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1bfabcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1bfac0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bfac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfac4: 0x148300a0  bne         $a0, $v1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1BFAC4u;
    {
        const bool branch_taken_0x1bfac4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfac4) {
            ctx->pc = 0x1BFD48u;
            goto label_1bfd48;
        }
    }
    ctx->pc = 0x1BFACCu;
    // 0x1bfacc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfaccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfad0: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1bfad0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1bfad4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bfad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfad8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1bfad8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1bfadc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bfadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bfae0: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BFAE0u;
    {
        const bool branch_taken_0x1bfae0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfae0) {
            ctx->pc = 0x1BFB48u;
            goto label_1bfb48;
        }
    }
    ctx->pc = 0x1BFAE8u;
    // 0x1bfae8: 0x93838aac  lbu         $v1, -0x7554($gp)
    ctx->pc = 0x1bfae8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1bfaec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bfaecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfaf0: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1bfaf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1bfaf4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bfaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bfaf8: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BFAF8u;
    {
        const bool branch_taken_0x1bfaf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfaf8) {
            ctx->pc = 0x1BFB48u;
            goto label_1bfb48;
        }
    }
    ctx->pc = 0x1BFB00u;
    // 0x1bfb00: 0x93838aac  lbu         $v1, -0x7554($gp)
    ctx->pc = 0x1bfb00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937260)));
    // 0x1bfb04: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1bfb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1bfb08: 0xa3838aac  sb          $v1, -0x7554($gp)
    ctx->pc = 0x1bfb08u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937260), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bfb0c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfb0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfb10: 0x90239ff5  lbu         $v1, -0x600B($at)
    ctx->pc = 0x1bfb10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FF5u));
    // 0x1bfb14: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bfb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bfb18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfb18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfb1c: 0xa0239ff5  sb          $v1, -0x600B($at)
    ctx->pc = 0x1bfb1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FF5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FF5u, _value); } while (0);
    // 0x1bfb20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bfb20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfb24: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bfb24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfb28: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1bfb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bfb2c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BFB2Cu;
    {
        const bool branch_taken_0x1bfb2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfb2c) {
            ctx->pc = 0x1BFB48u;
            goto label_1bfb48;
        }
    }
    ctx->pc = 0x1BFB34u;
    // 0x1bfb34: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfb34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfb38: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1bfb38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1bfb3c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1bfb3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1bfb40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfb40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfb44: 0xa0239fe4  sb          $v1, -0x601C($at)
    ctx->pc = 0x1bfb44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE4u, _value); } while (0);
label_1bfb48:
    // 0x1bfb48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfb48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfb4c: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1bfb4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1bfb50: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bfb50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfb54: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1bfb54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1bfb58: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bfb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bfb5c: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1BFB5Cu;
    {
        const bool branch_taken_0x1bfb5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfb5c) {
            ctx->pc = 0x1BFB98u;
            goto label_1bfb98;
        }
    }
    ctx->pc = 0x1BFB64u;
    // 0x1bfb64: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1bfb64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bfb68: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1bfb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1bfb6c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1BFB6Cu;
    SET_GPR_U32(ctx, 31, 0x1BFB74u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1BFB6Cu, 0x1BFB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFB74u;
label_1bfb74:
    // 0x1bfb74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfb74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfb78: 0x90239ff5  lbu         $v1, -0x600B($at)
    ctx->pc = 0x1bfb78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FF5u));
    // 0x1bfb7c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bfb7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfb80: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1bfb80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1bfb84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bfb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bfb88: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1bfb88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1bfb8c: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x1bfb8cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1bfb90: 0x1020006d  beqz        $at, . + 4 + (0x6D << 2)
    ctx->pc = 0x1BFB90u;
    {
        const bool branch_taken_0x1bfb90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfb90) {
            ctx->pc = 0x1BFD48u;
            goto label_1bfd48;
        }
    }
    ctx->pc = 0x1BFB98u;
label_1bfb98:
    // 0x1bfb98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfb98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfb9c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bfb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfba0: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1bfba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1bfba4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bfba4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bfba8: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1bfba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x1bfbac: 0x10830066  beq         $a0, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x1BFBACu;
    {
        const bool branch_taken_0x1bfbac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bfbac) {
            ctx->pc = 0x1BFD48u;
            goto label_1bfd48;
        }
    }
    ctx->pc = 0x1BFBB4u;
    // 0x1bfbb4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfbb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfbb8: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1bfbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfbbc: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x1bfbbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1bfbc0: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1bfbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1bfbc4: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BFBC4u;
    {
        const bool branch_taken_0x1bfbc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bfbc4) {
            ctx->pc = 0x1BFC0Cu;
            goto label_1bfc0c;
        }
    }
    ctx->pc = 0x1BFBCCu;
    // 0x1bfbcc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bfbccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bfbd0: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1bfbd0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1bfbd4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1bfbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bfbd8: 0xc049060  jal         func_124180
    ctx->pc = 0x1BFBD8u;
    SET_GPR_U32(ctx, 31, 0x1BFBE0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BFBD8u, 0x1BFBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFBE0u;
label_1bfbe0:
    // 0x1bfbe0: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1bfbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bfbe4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bfbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bfbe8: 0x2442a010  addiu       $v0, $v0, -0x5FF0
    ctx->pc = 0x1bfbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942736));
    // 0x1bfbec: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1bfbecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1bfbf0: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1bfbf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1bfbf4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1bfbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bfbf8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1bfbf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bfbfc: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1bfbfcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1bfc00: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1bfc00u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1bfc04: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1bfc04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1bfc08: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1bfc08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A01Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A01Cu, _value); } while (0); }
label_1bfc0c:
    // 0x1bfc0c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfc0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfc10: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfc10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfc14: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1bfc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1bfc18: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bfc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bfc1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfc1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfc20: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bfc20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bfc24: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfc24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfc28: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfc28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfc2c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bfc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bfc30: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1bfc30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x1bfc34: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bfc34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bfc38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfc38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfc3c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bfc3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bfc40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfc40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfc44: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfc44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfc48: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1bfc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1bfc4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bfc50: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bfc50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bfc54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfc54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfc58: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bfc58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bfc5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfc5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfc60: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfc60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfc64: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x1bfc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
    // 0x1bfc68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bfc6c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bfc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bfc70: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfc70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfc74: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bfc74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bfc78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfc78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfc7c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfc80: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1bfc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1bfc84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bfc88: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bfc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bfc8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfc8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfc90: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bfc90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bfc94: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bfc94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bfc98: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1bfc98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1bfc9c: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1bfc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1bfca0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bfca4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bfca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bfca8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bfca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bfcac: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x1bfcacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1bfcb0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfcb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfcb4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bfcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfcb8: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1bfcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1bfcbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfcbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bfcc0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bfcc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bfcc4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfcc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfcc8: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bfcc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bfccc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bfcccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bfcd0: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BFCD0u;
    SET_GPR_U32(ctx, 31, 0x1BFCD8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BFCD0u, 0x1BFCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFCD8u;
label_1bfcd8:
    // 0x1bfcd8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfcd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfcdc: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bfcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bfce0: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1bfce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1bfce4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bfce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bfce8: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1bfce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1bfcec: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BFCECu;
    {
        const bool branch_taken_0x1bfcec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfcec) {
            ctx->pc = 0x1BFD0Cu;
            goto label_1bfd0c;
        }
    }
    ctx->pc = 0x1BFCF4u;
    // 0x1bfcf4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bfcf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bfcf8: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1bfcf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1bfcfc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bfcfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfd00: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x1bfd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1bfd04: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BFD04u;
    {
        const bool branch_taken_0x1bfd04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfd04) {
            ctx->pc = 0x1BFD1Cu;
            goto label_1bfd1c;
        }
    }
    ctx->pc = 0x1BFD0Cu;
label_1bfd0c:
    // 0x1bfd0c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bfd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bfd10: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1bfd10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bfd14: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BFD14u;
    SET_GPR_U32(ctx, 31, 0x1BFD1Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BFD14u, 0x1BFD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFD1Cu;
label_1bfd1c:
    // 0x1bfd1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfd1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfd20: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1bfd20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1bfd24: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bfd24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bfd28: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1bfd28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1bfd2c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BFD2Cu;
    {
        const bool branch_taken_0x1bfd2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfd2c) {
            ctx->pc = 0x1BFD48u;
            goto label_1bfd48;
        }
    }
    ctx->pc = 0x1BFD34u;
    // 0x1bfd34: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfd34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfd38: 0x90239ffd  lbu         $v1, -0x6003($at)
    ctx->pc = 0x1bfd38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFDu));
    // 0x1bfd3c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bfd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bfd40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bfd40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bfd44: 0xa0239ffd  sb          $v1, -0x6003($at)
    ctx->pc = 0x1bfd44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFDu, _value); } while (0);
label_1bfd48:
    // 0x1bfd48: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1bfd48u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfd4c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1bfd4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bfd50: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFD58u;
    // 0x1bfd58: 0x0  nop
    ctx->pc = 0x1bfd58u;
    // NOP
    // 0x1bfd5c: 0x0  nop
    ctx->pc = 0x1bfd5cu;
    // NOP
    ctx->pc = 0x1bfd60u;
}

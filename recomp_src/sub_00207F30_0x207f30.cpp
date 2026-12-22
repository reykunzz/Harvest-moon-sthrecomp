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

// Function: sub_00207F30
// Address: 0x207f30 - 0x208240
void sub_00207F30_0x207f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207F30_0x207f30");
#endif

    switch (ctx->pc) {
        case 0x207f4cu: goto label_207f4c;
        case 0x207f5cu: goto label_207f5c;
        case 0x208094u: goto label_208094;
        case 0x2080d0u: goto label_2080d0;
        case 0x208114u: goto label_208114;
        case 0x20813cu: goto label_20813c;
        case 0x20818cu: goto label_20818c;
        case 0x2081d4u: goto label_2081d4;
        default: break;
    }

    ctx->pc = 0x207f30u;

    // 0x207f30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x207f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x207f34: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x207f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x207f38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x207f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x207f3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207f40: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x207f40u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x207f44: 0xc05b3b8  jal         func_16CEE0
    ctx->pc = 0x207F44u;
    SET_GPR_U32(ctx, 31, 0x207F4Cu);
    ctx->pc = 0x16CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CEE0u, 0x207F44u, 0x207F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207F4Cu;
label_207f4c:
    // 0x207f4c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x207f4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207f50: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x207f50u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x207f54: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x207F54u;
    {
        const bool branch_taken_0x207f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207f54) {
            ctx->pc = 0x208210u;
            goto label_208210;
        }
    }
    ctx->pc = 0x207F5Cu;
label_207f5c:
    // 0x207f5c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x207f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x207f60: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x207f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x207f64: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207f64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207f68: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207f6c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207f70: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x207f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207f74: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x207f74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207f78: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x207f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x207f7c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x207f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x207f80: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x207f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x207f84: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x207f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x207f88: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207f88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207f8c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207f90: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207f94: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x207f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207f98: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x207f98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207f9c: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x207f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x207fa0: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x207fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x207fa4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x207fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x207fa8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x207fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x207fac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207facu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207fb0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207fb4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207fb8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x207fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207fbc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x207fbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207fc0: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x207fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x207fc4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x207fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x207fc8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x207fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x207fcc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x207fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x207fd0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207fd4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207fd8: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x207fdc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x207fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207fe0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x207fe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x207fe4: 0x306300ef  andi        $v1, $v1, 0xEF
    ctx->pc = 0x207fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
    // 0x207fe8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x207fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x207fec: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x207fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x207ff0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x207ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x207ff4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207ff8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x207ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x207ffc: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x207ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x208000: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x208000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208004: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x208004u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x208008: 0x306300df  andi        $v1, $v1, 0xDF
    ctx->pc = 0x208008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)223);
    // 0x20800c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x20800cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x208010: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x208010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x208014: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x208014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208018: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x208018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20801c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20801cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208020: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x208020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x208024: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x208024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x208028: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20802c: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x20802cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x208030: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x208030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x208034: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x208034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208038: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x208038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20803c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20803cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208040: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x208040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x208044: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x208044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x208048: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20804c: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x20804cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x208050: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x208050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x208054: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x208054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208058: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x208058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20805c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20805cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208060: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x208060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x208064: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x208064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x208068: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20806c: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x20806cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x208070: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x208070u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x208074: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x208074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208078: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x208078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20807c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20807Cu;
    {
        const bool branch_taken_0x20807c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20807c) {
            ctx->pc = 0x208094u;
            goto label_208094;
        }
    }
    ctx->pc = 0x208084u;
    // 0x208084: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208084u;
    {
        const bool branch_taken_0x208084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208084) {
            ctx->pc = 0x208094u;
            goto label_208094;
        }
    }
    ctx->pc = 0x20808Cu;
    // 0x20808c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x20808Cu;
    {
        const bool branch_taken_0x20808c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20808c) {
            ctx->pc = 0x2081D4u;
            goto label_2081d4;
        }
    }
    ctx->pc = 0x208094u;
label_208094:
    // 0x208094: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208098: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x208098u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x20809c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x20809cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x2080a0: 0x24420290  addiu       $v0, $v0, 0x290
    ctx->pc = 0x2080a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 656));
    // 0x2080a4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2080a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2080a8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2080a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2080ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2080acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2080b0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2080b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2080b4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2080b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2080b8: 0x2442f340  addiu       $v0, $v0, -0xCC0
    ctx->pc = 0x2080b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964032));
    // 0x2080bc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2080bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2080c0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x2080c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2080c4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2080c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2080c8: 0xc083ffc  jal         func_20FFF0
    ctx->pc = 0x2080C8u;
    SET_GPR_U32(ctx, 31, 0x2080D0u);
    ctx->pc = 0x20FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FFF0u, 0x2080C8u, 0x2080D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2080D0u;
label_2080d0:
    // 0x2080d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2080d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2080d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2080d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2080d8: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2080D8u;
    {
        const bool branch_taken_0x2080d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2080d8) {
            ctx->pc = 0x208130u;
            goto label_208130;
        }
    }
    ctx->pc = 0x2080E0u;
    // 0x2080e0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x2080e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2080e4: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2080e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2080e8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2080e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x2080ec: 0x24420210  addiu       $v0, $v0, 0x210
    ctx->pc = 0x2080ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 528));
    // 0x2080f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2080f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2080f4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2080f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2080f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2080f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2080fc: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2080FCu;
    {
        const bool branch_taken_0x2080fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2080fc) {
            ctx->pc = 0x208130u;
            goto label_208130;
        }
    }
    ctx->pc = 0x208104u;
    // 0x208104: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x208104u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208108: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x208108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20810c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x20810Cu;
    SET_GPR_U32(ctx, 31, 0x208114u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x20810Cu, 0x208114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208114u;
label_208114:
    // 0x208114: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x208114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208118: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x208118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x20811c: 0x2442f340  addiu       $v0, $v0, -0xCC0
    ctx->pc = 0x20811cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964032));
    // 0x208120: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x208120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208124: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x208124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208128: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x208128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20812c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x20812cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_208130:
    // 0x208130: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x208130u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208134: 0xc083ffc  jal         func_20FFF0
    ctx->pc = 0x208134u;
    SET_GPR_U32(ctx, 31, 0x20813Cu);
    ctx->pc = 0x20FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FFF0u, 0x208134u, 0x20813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20813Cu;
label_20813c:
    // 0x20813c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x20813cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208140: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x208140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x208144: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x208144u;
    {
        const bool branch_taken_0x208144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x208144) {
            ctx->pc = 0x208180u;
            goto label_208180;
        }
    }
    ctx->pc = 0x20814Cu;
    // 0x20814c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x20814cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x208150: 0x9022996d  lbu         $v0, -0x6693($at)
    ctx->pc = 0x208150u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Du));
    // 0x208154: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x208154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208158: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x208158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x20815c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x20815cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x208160: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x208160u;
    {
        const bool branch_taken_0x208160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x208160) {
            ctx->pc = 0x208180u;
            goto label_208180;
        }
    }
    ctx->pc = 0x208168u;
    // 0x208168: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20816c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x20816cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x208170: 0x2442f340  addiu       $v0, $v0, -0xCC0
    ctx->pc = 0x208170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964032));
    // 0x208174: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208178: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x208178u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20817c: 0x0  nop
    ctx->pc = 0x20817cu;
    // NOP
label_208180:
    // 0x208180: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x208180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208184: 0xc083ffc  jal         func_20FFF0
    ctx->pc = 0x208184u;
    SET_GPR_U32(ctx, 31, 0x20818Cu);
    ctx->pc = 0x20FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FFF0u, 0x208184u, 0x20818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20818Cu;
label_20818c:
    // 0x20818c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x20818cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208190: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x208190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208194: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x208194u;
    {
        const bool branch_taken_0x208194 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x208194) {
            ctx->pc = 0x208208u;
            goto label_208208;
        }
    }
    ctx->pc = 0x20819Cu;
    // 0x20819c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x20819cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x2081a0: 0x9023996d  lbu         $v1, -0x6693($at)
    ctx->pc = 0x2081a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85996Du));
    // 0x2081a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2081a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2081a8: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x2081a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x2081ac: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2081acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2081b0: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2081B0u;
    {
        const bool branch_taken_0x2081b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2081b0) {
            ctx->pc = 0x208208u;
            goto label_208208;
        }
    }
    ctx->pc = 0x2081B8u;
    // 0x2081b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2081b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2081bc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2081bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2081c0: 0x2463f340  addiu       $v1, $v1, -0xCC0
    ctx->pc = 0x2081c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964032));
    // 0x2081c4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2081c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2081c8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2081c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2081cc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2081CCu;
    {
        const bool branch_taken_0x2081cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2081cc) {
            ctx->pc = 0x208208u;
            goto label_208208;
        }
    }
    ctx->pc = 0x2081D4u;
label_2081d4:
    // 0x2081d4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2081d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2081d8: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x2081d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2081dc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x2081dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x2081e0: 0x24630320  addiu       $v1, $v1, 0x320
    ctx->pc = 0x2081e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 800));
    // 0x2081e4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2081e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2081e8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2081e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2081ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2081ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2081f0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x2081f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2081f4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2081f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2081f8: 0x2463f340  addiu       $v1, $v1, -0xCC0
    ctx->pc = 0x2081f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964032));
    // 0x2081fc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2081fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x208200: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x208200u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x208204: 0x0  nop
    ctx->pc = 0x208204u;
    // NOP
label_208208:
    // 0x208208: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x208208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20820c: 0x0  nop
    ctx->pc = 0x20820cu;
    // NOP
label_208210:
    // 0x208210: 0x2a030012  slti        $v1, $s0, 0x12
    ctx->pc = 0x208210u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x208214: 0x1460ff51  bnez        $v1, . + 4 + (-0xAF << 2)
    ctx->pc = 0x208214u;
    {
        const bool branch_taken_0x208214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208214) {
            ctx->pc = 0x207F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207f5c;
        }
    }
    ctx->pc = 0x20821Cu;
    // 0x20821c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x20821cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x208220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208224: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x208224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208228: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x208228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20822c: 0x3e00008  jr          $ra
    ctx->pc = 0x20822Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20822Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208234u;
    // 0x208234: 0x0  nop
    ctx->pc = 0x208234u;
    // NOP
    // 0x208238: 0x0  nop
    ctx->pc = 0x208238u;
    // NOP
    // 0x20823c: 0x0  nop
    ctx->pc = 0x20823cu;
    // NOP
    ctx->pc = 0x208240u;
}

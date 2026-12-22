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

// Function: sub_001DB900
// Address: 0x1db900 - 0x1dbb00
void sub_001DB900_0x1db900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB900_0x1db900");
#endif

    switch (ctx->pc) {
        case 0x1db93cu: goto label_1db93c;
        case 0x1db96cu: goto label_1db96c;
        case 0x1db990u: goto label_1db990;
        case 0x1db9c0u: goto label_1db9c0;
        case 0x1dba6cu: goto label_1dba6c;
        case 0x1dba8cu: goto label_1dba8c;
        case 0x1dbabcu: goto label_1dbabc;
        default: break;
    }

    ctx->pc = 0x1db900u;

    // 0x1db900: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1db900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1db904: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1db904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1db908: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1db908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1db90c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1db90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1db910: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1db910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1db914: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1db914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1db918: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1db918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1db91c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db920: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db924: 0x80640005  lb          $a0, 0x5($v1)
    ctx->pc = 0x1db924u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1db928: 0x8045000a  lb          $a1, 0xA($v0)
    ctx->pc = 0x1db928u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1db92c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1db92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1db930: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x1db930u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1db934: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DB934u;
    SET_GPR_U32(ctx, 31, 0x1DB93Cu);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DB934u, 0x1DB93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB93Cu;
label_1db93c:
    // 0x1db93c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1db93cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db940: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db944: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1db944u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1db948: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1db948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db94c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1db94cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1db950: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db954: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1db954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db958: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1db958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1db95c: 0x90640012  lbu         $a0, 0x12($v1)
    ctx->pc = 0x1db95cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1db960: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1db960u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db964: 0xc077ec4  jal         func_1DFB10
    ctx->pc = 0x1DB964u;
    SET_GPR_U32(ctx, 31, 0x1DB96Cu);
    ctx->pc = 0x1DFB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFB10u, 0x1DB964u, 0x1DB96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB96Cu;
label_1db96c:
    // 0x1db96c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1db96cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1db970: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db974: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db978: 0x80640004  lb          $a0, 0x4($v1)
    ctx->pc = 0x1db978u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1db97c: 0x8045000b  lb          $a1, 0xB($v0)
    ctx->pc = 0x1db97cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1db980: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1db980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1db984: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x1db984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1db988: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DB988u;
    SET_GPR_U32(ctx, 31, 0x1DB990u);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DB988u, 0x1DB990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB990u;
label_1db990:
    // 0x1db990: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1db990u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db994: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db998: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1db998u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1db99c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1db99cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db9a0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1db9a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1db9a4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db9a8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1db9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db9ac: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1db9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1db9b0: 0x90640012  lbu         $a0, 0x12($v1)
    ctx->pc = 0x1db9b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1db9b4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1db9b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db9b8: 0xc077ec4  jal         func_1DFB10
    ctx->pc = 0x1DB9B8u;
    SET_GPR_U32(ctx, 31, 0x1DB9C0u);
    ctx->pc = 0x1DFB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFB10u, 0x1DB9B8u, 0x1DB9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB9C0u;
label_1db9c0:
    // 0x1db9c0: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1db9c0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1db9c4: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1db9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1db9c8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1db9c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db9cc: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1db9ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db9d0: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1db9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1db9d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1db9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db9d8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DB9D8u;
    {
        const bool branch_taken_0x1db9d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1db9d8) {
            ctx->pc = 0x1DB9E4u;
            goto label_1db9e4;
        }
    }
    ctx->pc = 0x1DB9E0u;
    // 0x1db9e0: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x1db9e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_1db9e4:
    // 0x1db9e4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db9e8: 0x80420029  lb          $v0, 0x29($v0)
    ctx->pc = 0x1db9e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1db9ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1db9ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db9f0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1db9f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1db9f4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1db9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db9f8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1db9f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db9fc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dba00: 0x80420029  lb          $v0, 0x29($v0)
    ctx->pc = 0x1dba00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1dba04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dba04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dba08: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1dba08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dba0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dba10: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1dba10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dba14: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1dba14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1dba18: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1dba18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dba1c: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1dba1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1dba20: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1dba20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dba24: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1dba24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dba28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dba28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dba2c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DBA2Cu;
    {
        const bool branch_taken_0x1dba2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dba2c) {
            ctx->pc = 0x1DBA40u;
            goto label_1dba40;
        }
    }
    ctx->pc = 0x1DBA34u;
    // 0x1dba34: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dba34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dba38: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1dba38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1dba3c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1dba3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1dba40:
    // 0x1dba40: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1dba40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1dba44: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dba44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dba48: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DBA48u;
    {
        const bool branch_taken_0x1dba48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dba48) {
            ctx->pc = 0x1DBA6Cu;
            goto label_1dba6c;
        }
    }
    ctx->pc = 0x1DBA50u;
    // 0x1dba50: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1dba50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dba54: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1dba54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1dba58: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1dba58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dba5c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1dba5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dba60: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1dba60u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1dba64: 0xc076fb4  jal         func_1DBED0
    ctx->pc = 0x1DBA64u;
    SET_GPR_U32(ctx, 31, 0x1DBA6Cu);
    ctx->pc = 0x1DBED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBED0u, 0x1DBA64u, 0x1DBA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBA6Cu;
label_1dba6c:
    // 0x1dba6c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dba70: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dba70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dba74: 0x80640004  lb          $a0, 0x4($v1)
    ctx->pc = 0x1dba74u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1dba78: 0x8045000b  lb          $a1, 0xB($v0)
    ctx->pc = 0x1dba78u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1dba7c: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1dba7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1dba80: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x1dba80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1dba84: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DBA84u;
    SET_GPR_U32(ctx, 31, 0x1DBA8Cu);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DBA84u, 0x1DBA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBA8Cu;
label_1dba8c:
    // 0x1dba8c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1dba8cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dba90: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x1dba90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1dba94: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dba94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dba98: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DBA98u;
    {
        const bool branch_taken_0x1dba98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1dba98) {
            ctx->pc = 0x1DBABCu;
            goto label_1dbabc;
        }
    }
    ctx->pc = 0x1DBAA0u;
    // 0x1dbaa0: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1dbaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1dbaa4: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1dbaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1dbaa8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1dbaa8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dbaac: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1dbaacu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dbab0: 0x72603628  paddub      $a2, $s3, $zero
    ctx->pc = 0x1dbab0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1dbab4: 0xc076f68  jal         func_1DBDA0
    ctx->pc = 0x1DBAB4u;
    SET_GPR_U32(ctx, 31, 0x1DBABCu);
    ctx->pc = 0x1DBDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBDA0u, 0x1DBAB4u, 0x1DBABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBABCu;
label_1dbabc:
    // 0x1dbabc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1dbabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dbac0: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dbac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dbac4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1dbac4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dbac8: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1dbac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1dbacc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1dbaccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1dbad0: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dbad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dbad4: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1dbad4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dbad8: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1dbad8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dbadc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1dbadcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dbae0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dbae0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dbae4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dbae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbae8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dbae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbaec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dbaecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbaf0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1dbaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1dbaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBAFCu;
    // 0x1dbafc: 0x0  nop
    ctx->pc = 0x1dbafcu;
    // NOP
    ctx->pc = 0x1dbb00u;
}

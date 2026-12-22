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

// Function: sub_001ED5D0
// Address: 0x1ed5d0 - 0x1edd50
void sub_001ED5D0_0x1ed5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED5D0_0x1ed5d0");
#endif

    switch (ctx->pc) {
        case 0x1ed600u: goto label_1ed600;
        case 0x1ed620u: goto label_1ed620;
        case 0x1ed644u: goto label_1ed644;
        case 0x1ed680u: goto label_1ed680;
        case 0x1ed6b8u: goto label_1ed6b8;
        case 0x1ed710u: goto label_1ed710;
        case 0x1ed760u: goto label_1ed760;
        case 0x1ed7b0u: goto label_1ed7b0;
        case 0x1ed7ecu: goto label_1ed7ec;
        case 0x1ed828u: goto label_1ed828;
        case 0x1ed85cu: goto label_1ed85c;
        case 0x1ed890u: goto label_1ed890;
        case 0x1ed8fcu: goto label_1ed8fc;
        case 0x1ed998u: goto label_1ed998;
        case 0x1ed9b0u: goto label_1ed9b0;
        case 0x1eda18u: goto label_1eda18;
        case 0x1eda30u: goto label_1eda30;
        case 0x1edab4u: goto label_1edab4;
        case 0x1edaccu: goto label_1edacc;
        case 0x1edb58u: goto label_1edb58;
        case 0x1edb70u: goto label_1edb70;
        case 0x1edbdcu: goto label_1edbdc;
        case 0x1edbf8u: goto label_1edbf8;
        case 0x1edc60u: goto label_1edc60;
        case 0x1edd0cu: goto label_1edd0c;
        case 0x1edd1cu: goto label_1edd1c;
        case 0x1edd28u: goto label_1edd28;
        default: break;
    }

    ctx->pc = 0x1ed5d0u;

    // 0x1ed5d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ed5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ed5d4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1ed5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1ed5d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ed5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ed5dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ed5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ed5e0: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ed5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed5e4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed5e8: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ed5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed5ec: 0x24640014  addiu       $a0, $v1, 0x14
    ctx->pc = 0x1ed5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x1ed5f0: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x1ed5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1ed5f4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1ed5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ed5f8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1ED5F8u;
    SET_GPR_U32(ctx, 31, 0x1ED600u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1ED5F8u, 0x1ED600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED600u;
label_1ed600:
    // 0x1ed600: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ed600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed604: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed608: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ed608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed60c: 0x2464001c  addiu       $a0, $v1, 0x1C
    ctx->pc = 0x1ed60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
    // 0x1ed610: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x1ed610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1ed614: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1ed614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ed618: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1ED618u;
    SET_GPR_U32(ctx, 31, 0x1ED620u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1ED618u, 0x1ED620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED620u;
label_1ed620:
    // 0x1ed620: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ed620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed624: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed628: 0x8c450084  lw          $a1, 0x84($v0)
    ctx->pc = 0x1ed628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed62c: 0x24640024  addiu       $a0, $v1, 0x24
    ctx->pc = 0x1ed62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x1ed630: 0x24a30018  addiu       $v1, $a1, 0x18
    ctx->pc = 0x1ed630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x1ed634: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1ed634u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1ed638: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1ed638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ed63c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1ED63Cu;
    SET_GPR_U32(ctx, 31, 0x1ED644u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1ED63Cu, 0x1ED644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED644u;
label_1ed644:
    // 0x1ed644: 0x3c0542e0  lui         $a1, 0x42E0
    ctx->pc = 0x1ed644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17120 << 16));
    // 0x1ed648: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1ed648u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ed64c: 0x3c064100  lui         $a2, 0x4100
    ctx->pc = 0x1ed64cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16640 << 16));
    // 0x1ed650: 0x44866800  mtc1        $a2, $f13
    ctx->pc = 0x1ed650u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ed654: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed658: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ed658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed65c: 0x905100db  lbu         $s1, 0xDB($v0)
    ctx->pc = 0x1ed65cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 219)));
    // 0x1ed660: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1ed660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ed664: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed668: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1ed668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ed66c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ed66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed670: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ed670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed674: 0x24470144  addiu       $a3, $v0, 0x144
    ctx->pc = 0x1ed674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 324));
    // 0x1ed678: 0xc073154  jal         func_1CC550
    ctx->pc = 0x1ED678u;
    SET_GPR_U32(ctx, 31, 0x1ED680u);
    ctx->pc = 0x1CC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC550u, 0x1ED678u, 0x1ED680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED680u;
label_1ed680:
    // 0x1ed680: 0x3c0442e0  lui         $a0, 0x42E0
    ctx->pc = 0x1ed680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17120 << 16));
    // 0x1ed684: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x1ed684u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ed688: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed68c: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x1ed68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed690: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed694: 0x8c50008c  lw          $s0, 0x8C($v0)
    ctx->pc = 0x1ed694u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ed698: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1ed698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1ed69c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ed69cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ed6a0: 0x8c6400d4  lw          $a0, 0xD4($v1)
    ctx->pc = 0x1ed6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
    // 0x1ed6a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1ed6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ed6a8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ed6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed6ac: 0x260701d4  addiu       $a3, $s0, 0x1D4
    ctx->pc = 0x1ed6acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 468));
    // 0x1ed6b0: 0xc073154  jal         func_1CC550
    ctx->pc = 0x1ED6B0u;
    SET_GPR_U32(ctx, 31, 0x1ED6B8u);
    ctx->pc = 0x1CC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC550u, 0x1ED6B0u, 0x1ED6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED6B8u;
label_1ed6b8:
    // 0x1ed6b8: 0x8f918b30  lw          $s1, -0x74D0($gp)
    ctx->pc = 0x1ed6b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed6bc: 0x8e240084  lw          $a0, 0x84($s1)
    ctx->pc = 0x1ed6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
    // 0x1ed6c0: 0x908200de  lbu         $v0, 0xDE($a0)
    ctx->pc = 0x1ed6c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 222)));
    // 0x1ed6c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ed6c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ed6c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ed6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ed6cc: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1ED6CCu;
    {
        const bool branch_taken_0x1ed6cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ed6cc) {
            ctx->pc = 0x1ED7B0u;
            goto label_1ed7b0;
        }
    }
    ctx->pc = 0x1ED6D4u;
    // 0x1ed6d4: 0x3c0242e0  lui         $v0, 0x42E0
    ctx->pc = 0x1ed6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17120 << 16));
    // 0x1ed6d8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ed6d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ed6dc: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x1ed6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x1ed6e0: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1ed6e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ed6e4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed6e8: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x1ed6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed6ec: 0x906200de  lbu         $v0, 0xDE($v1)
    ctx->pc = 0x1ed6ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 222)));
    // 0x1ed6f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ed6f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ed6f4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed6f8: 0x8c50008c  lw          $s0, 0x8C($v0)
    ctx->pc = 0x1ed6f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ed6fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ed6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed700: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ed700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed704: 0x26070a68  addiu       $a3, $s0, 0xA68
    ctx->pc = 0x1ed704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2664));
    // 0x1ed708: 0xc073154  jal         func_1CC550
    ctx->pc = 0x1ED708u;
    SET_GPR_U32(ctx, 31, 0x1ED710u);
    ctx->pc = 0x1CC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC550u, 0x1ED708u, 0x1ED710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED710u;
label_1ed710:
    // 0x1ed710: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ed710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed714: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x1ed714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x1ed718: 0x90a20ab3  lbu         $v0, 0xAB3($a1)
    ctx->pc = 0x1ed718u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2739)));
    // 0x1ed71c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1ed71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1ed720: 0xa0a20ab3  sb          $v0, 0xAB3($a1)
    ctx->pc = 0x1ed720u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2739), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ed724: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed728: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x1ed728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed72c: 0x906200df  lbu         $v0, 0xDF($v1)
    ctx->pc = 0x1ed72cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 223)));
    // 0x1ed730: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ed730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ed734: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed738: 0x8c47008c  lw          $a3, 0x8C($v0)
    ctx->pc = 0x1ed738u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ed73c: 0x3c0342e0  lui         $v1, 0x42E0
    ctx->pc = 0x1ed73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17120 << 16));
    // 0x1ed740: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ed740u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ed744: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1ed744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1ed748: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ed748u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ed74c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ed74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed750: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ed750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed754: 0x24e70ad4  addiu       $a3, $a3, 0xAD4
    ctx->pc = 0x1ed754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2772));
    // 0x1ed758: 0xc073154  jal         func_1CC550
    ctx->pc = 0x1ED758u;
    SET_GPR_U32(ctx, 31, 0x1ED760u);
    ctx->pc = 0x1CC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC550u, 0x1ED758u, 0x1ED760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED760u;
label_1ed760:
    // 0x1ed760: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ed760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed764: 0x8c63008c  lw          $v1, 0x8C($v1)
    ctx->pc = 0x1ed764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x1ed768: 0x90620b1f  lbu         $v0, 0xB1F($v1)
    ctx->pc = 0x1ed768u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2847)));
    // 0x1ed76c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1ed76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1ed770: 0xa0620b1f  sb          $v0, 0xB1F($v1)
    ctx->pc = 0x1ed770u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2847), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ed774: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed778: 0x8c500084  lw          $s0, 0x84($v0)
    ctx->pc = 0x1ed778u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed77c: 0x920200e0  lbu         $v0, 0xE0($s0)
    ctx->pc = 0x1ed77cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x1ed780: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ed780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ed784: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed788: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x1ed788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ed78c: 0x3c0542e0  lui         $a1, 0x42E0
    ctx->pc = 0x1ed78cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17120 << 16));
    // 0x1ed790: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1ed790u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ed794: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1ed794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1ed798: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ed798u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ed79c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ed79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed7a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ed7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed7a4: 0x24670b40  addiu       $a3, $v1, 0xB40
    ctx->pc = 0x1ed7a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 2880));
    // 0x1ed7a8: 0xc073154  jal         func_1CC550
    ctx->pc = 0x1ED7A8u;
    SET_GPR_U32(ctx, 31, 0x1ED7B0u);
    ctx->pc = 0x1CC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC550u, 0x1ED7A8u, 0x1ED7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED7B0u;
label_1ed7b0:
    // 0x1ed7b0: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1ed7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1ed7b4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ed7b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ed7b8: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed7bc: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ed7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed7c0: 0x944200cc  lhu         $v0, 0xCC($v0)
    ctx->pc = 0x1ed7c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 204)));
    // 0x1ed7c4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ed7c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ed7c8: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed7cc: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x1ed7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ed7d0: 0x3c024330  lui         $v0, 0x4330
    ctx->pc = 0x1ed7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17200 << 16));
    // 0x1ed7d4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ed7d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ed7d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ed7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ed7dc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ed7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed7e0: 0x24670750  addiu       $a3, $v1, 0x750
    ctx->pc = 0x1ed7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1872));
    // 0x1ed7e4: 0xc073154  jal         func_1CC550
    ctx->pc = 0x1ED7E4u;
    SET_GPR_U32(ctx, 31, 0x1ED7ECu);
    ctx->pc = 0x1CC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC550u, 0x1ED7E4u, 0x1ED7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED7ECu;
label_1ed7ec:
    // 0x1ed7ec: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed7f0: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ed7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed7f4: 0x944200cc  lhu         $v0, 0xCC($v0)
    ctx->pc = 0x1ed7f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 204)));
    // 0x1ed7f8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1ED7F8u;
    {
        const bool branch_taken_0x1ed7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed7f8) {
            ctx->pc = 0x1ED8B8u;
            goto label_1ed8b8;
        }
    }
    ctx->pc = 0x1ED800u;
    // 0x1ed800: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed804: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x1ed804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed808: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed80c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ed80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed810: 0x906400dc  lbu         $a0, 0xDC($v1)
    ctx->pc = 0x1ed810u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 220)));
    // 0x1ed814: 0x904500dd  lbu         $a1, 0xDD($v0)
    ctx->pc = 0x1ed814u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 221)));
    // 0x1ed818: 0x27a6003e  addiu       $a2, $sp, 0x3E
    ctx->pc = 0x1ed818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    // 0x1ed81c: 0x27a7003f  addiu       $a3, $sp, 0x3F
    ctx->pc = 0x1ed81cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x1ed820: 0xc0780a4  jal         func_1E0290
    ctx->pc = 0x1ED820u;
    SET_GPR_U32(ctx, 31, 0x1ED828u);
    ctx->pc = 0x1E0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0290u, 0x1ED820u, 0x1ED828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED828u;
label_1ed828:
    // 0x1ed828: 0x93a2003e  lbu         $v0, 0x3E($sp)
    ctx->pc = 0x1ed828u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x1ed82c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ed82cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ed830: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed834: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x1ed834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ed838: 0x3c024330  lui         $v0, 0x4330
    ctx->pc = 0x1ed838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17200 << 16));
    // 0x1ed83c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ed83cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ed840: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1ed840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1ed844: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ed844u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ed848: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ed848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed84c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ed84cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed850: 0x246707e0  addiu       $a3, $v1, 0x7E0
    ctx->pc = 0x1ed850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x1ed854: 0xc073154  jal         func_1CC550
    ctx->pc = 0x1ED854u;
    SET_GPR_U32(ctx, 31, 0x1ED85Cu);
    ctx->pc = 0x1CC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC550u, 0x1ED854u, 0x1ED85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED85Cu;
label_1ed85c:
    // 0x1ed85c: 0x3c024330  lui         $v0, 0x4330
    ctx->pc = 0x1ed85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17200 << 16));
    // 0x1ed860: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ed860u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ed864: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x1ed864u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x1ed868: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ed868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ed86c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed870: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x1ed870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ed874: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1ed874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1ed878: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ed878u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ed87c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ed87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed880: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ed880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed884: 0x24670828  addiu       $a3, $v1, 0x828
    ctx->pc = 0x1ed884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 2088));
    // 0x1ed888: 0xc073154  jal         func_1CC550
    ctx->pc = 0x1ED888u;
    SET_GPR_U32(ctx, 31, 0x1ED890u);
    ctx->pc = 0x1CC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC550u, 0x1ED888u, 0x1ED890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED890u;
label_1ed890:
    // 0x1ed890: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed894: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x1ed894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ed898: 0x9062084f  lbu         $v0, 0x84F($v1)
    ctx->pc = 0x1ed898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2127)));
    // 0x1ed89c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1ed89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1ed8a0: 0xa062084f  sb          $v0, 0x84F($v1)
    ctx->pc = 0x1ed8a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2127), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ed8a4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed8a8: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x1ed8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ed8ac: 0x90620873  lbu         $v0, 0x873($v1)
    ctx->pc = 0x1ed8acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2163)));
    // 0x1ed8b0: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1ed8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1ed8b4: 0xa0620873  sb          $v0, 0x873($v1)
    ctx->pc = 0x1ed8b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2163), (uint8_t)GPR_U32(ctx, 2));
label_1ed8b8:
    // 0x1ed8b8: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed8bc: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ed8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed8c0: 0x904200da  lbu         $v0, 0xDA($v0)
    ctx->pc = 0x1ed8c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 218)));
    // 0x1ed8c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ed8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ed8c8: 0x24430005  addiu       $v1, $v0, 0x5
    ctx->pc = 0x1ed8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1ed8cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ed8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ed8d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ed8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed8d4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ed8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ed8d8: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed8dc: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1ed8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1ed8e0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1ed8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed8e4: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1ed8e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1ed8e8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1ed8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1ed8ec: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1ed8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ed8f0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ed8f0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ed8f4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1ED8F4u;
    {
        const bool branch_taken_0x1ed8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed8f4) {
            ctx->pc = 0x1ED978u;
            goto label_1ed978;
        }
    }
    ctx->pc = 0x1ED8FCu;
label_1ed8fc:
    // 0x1ed8fc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ed8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ed900: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ed900u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ed904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ed904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed908: 0x622804  sllv        $a1, $v0, $v1
    ctx->pc = 0x1ed908u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x1ed90c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed910: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ed910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ed914: 0x944200d8  lhu         $v0, 0xD8($v0)
    ctx->pc = 0x1ed914u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x1ed918: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ed918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ed91c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ed91cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ed920: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ed920u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ed924: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ed924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed928: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x1ed928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x1ed92c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1ed92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1ed930: 0x14a2000d  bne         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1ED930u;
    {
        const bool branch_taken_0x1ed930 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ed930) {
            ctx->pc = 0x1ED968u;
            goto label_1ed968;
        }
    }
    ctx->pc = 0x1ED938u;
    // 0x1ed938: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1ed938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed93c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ed93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ed940: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ed940u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ed944: 0x24430041  addiu       $v1, $v0, 0x41
    ctx->pc = 0x1ed944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
    // 0x1ed948: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ed948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ed94c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ed94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed950: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ed950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ed954: 0x8c82008c  lw          $v0, 0x8C($a0)
    ctx->pc = 0x1ed954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x1ed958: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1ed958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed95c: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1ed95cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1ed960: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1ed960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1ed964: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1ed964u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
label_1ed968:
    // 0x1ed968: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1ed968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ed96c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1ed96cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ed970: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ed970u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ed974: 0x0  nop
    ctx->pc = 0x1ed974u;
    // NOP
label_1ed978:
    // 0x1ed978: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ed978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ed97c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ed97cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ed980: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x1ed980u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1ed984: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1ED984u;
    {
        const bool branch_taken_0x1ed984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed984) {
            ctx->pc = 0x1ED8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed8fc;
        }
    }
    ctx->pc = 0x1ED98Cu;
    // 0x1ed98c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ed98cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ed990: 0xc07ba80  jal         func_1EEA00
    ctx->pc = 0x1ED990u;
    SET_GPR_U32(ctx, 31, 0x1ED998u);
    ctx->pc = 0x1EEA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEA00u, 0x1ED990u, 0x1ED998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED998u;
label_1ed998:
    // 0x1ed998: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ed998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ed99c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1ed99cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ed9a0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1ed9a0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1ed9a4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ed9a4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ed9a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1ED9A8u;
    {
        const bool branch_taken_0x1ed9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed9a8) {
            ctx->pc = 0x1ED9F0u;
            goto label_1ed9f0;
        }
    }
    ctx->pc = 0x1ED9B0u;
label_1ed9b0:
    // 0x1ed9b0: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1ed9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed9b4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ed9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ed9b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ed9b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ed9bc: 0x24430021  addiu       $v1, $v0, 0x21
    ctx->pc = 0x1ed9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x1ed9c0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ed9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ed9c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ed9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed9c8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ed9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ed9cc: 0x8c82008c  lw          $v0, 0x8C($a0)
    ctx->pc = 0x1ed9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x1ed9d0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1ed9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed9d4: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1ed9d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1ed9d8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1ed9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1ed9dc: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1ed9dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ed9e0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1ed9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ed9e4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1ed9e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ed9e8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ed9e8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ed9ec: 0x0  nop
    ctx->pc = 0x1ed9ecu;
    // NOP
label_1ed9f0:
    // 0x1ed9f0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ed9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ed9f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ed9f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ed9f8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1ed9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1ed9fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ed9fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eda00: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1eda00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1eda04: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1EDA04u;
    {
        const bool branch_taken_0x1eda04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eda04) {
            ctx->pc = 0x1ED9B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed9b0;
        }
    }
    ctx->pc = 0x1EDA0Cu;
    // 0x1eda0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1eda0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eda10: 0xc07ba80  jal         func_1EEA00
    ctx->pc = 0x1EDA10u;
    SET_GPR_U32(ctx, 31, 0x1EDA18u);
    ctx->pc = 0x1EEA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEA00u, 0x1EDA10u, 0x1EDA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDA18u;
label_1eda18:
    // 0x1eda18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eda18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eda1c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1eda1cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1eda20: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1eda20u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1eda24: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1eda24u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eda28: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1EDA28u;
    {
        const bool branch_taken_0x1eda28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eda28) {
            ctx->pc = 0x1EDA70u;
            goto label_1eda70;
        }
    }
    ctx->pc = 0x1EDA30u;
label_1eda30:
    // 0x1eda30: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1eda30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eda34: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1eda34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eda38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eda38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eda3c: 0x24430027  addiu       $v1, $v0, 0x27
    ctx->pc = 0x1eda3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 39));
    // 0x1eda40: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1eda40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1eda44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eda44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eda48: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1eda48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eda4c: 0x8c82008c  lw          $v0, 0x8C($a0)
    ctx->pc = 0x1eda4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x1eda50: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1eda50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eda54: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1eda54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1eda58: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1eda58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1eda5c: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1eda5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eda60: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1eda60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1eda64: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1eda64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1eda68: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1eda68u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1eda6c: 0x0  nop
    ctx->pc = 0x1eda6cu;
    // NOP
label_1eda70:
    // 0x1eda70: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1eda70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eda74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1eda74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1eda78: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1eda78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1eda7c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eda7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eda80: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1eda80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1eda84: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1EDA84u;
    {
        const bool branch_taken_0x1eda84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eda84) {
            ctx->pc = 0x1EDA30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eda30;
        }
    }
    ctx->pc = 0x1EDA8Cu;
    // 0x1eda8c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eda8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eda90: 0x8c450084  lw          $a1, 0x84($v0)
    ctx->pc = 0x1eda90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1eda94: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eda94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eda98: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x1eda98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1eda9c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1eda9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1edaa0: 0x24444b58  addiu       $a0, $v0, 0x4B58
    ctx->pc = 0x1edaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 19288));
    // 0x1edaa4: 0x90a5008c  lbu         $a1, 0x8C($a1)
    ctx->pc = 0x1edaa4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 140)));
    // 0x1edaa8: 0x9066008b  lbu         $a2, 0x8B($v1)
    ctx->pc = 0x1edaa8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 139)));
    // 0x1edaac: 0xc07bd38  jal         func_1EF4E0
    ctx->pc = 0x1EDAACu;
    SET_GPR_U32(ctx, 31, 0x1EDAB4u);
    ctx->pc = 0x1EF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF4E0u, 0x1EDAACu, 0x1EDAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDAB4u;
label_1edab4:
    // 0x1edab4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1edab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1edab8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1edab8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1edabc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1edabcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1edac0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1edac0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1edac4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1EDAC4u;
    {
        const bool branch_taken_0x1edac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edac4) {
            ctx->pc = 0x1EDB10u;
            goto label_1edb10;
        }
    }
    ctx->pc = 0x1EDACCu;
label_1edacc:
    // 0x1edacc: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1edaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1edad0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1edad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1edad4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1edad4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1edad8: 0x24420015  addiu       $v0, $v0, 0x15
    ctx->pc = 0x1edad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21));
    // 0x1edadc: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1edadcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1edae0: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1edae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1edae4: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x1edae4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1edae8: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x1edae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x1edaec: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x1edaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1edaf0: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1edaf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1edaf4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1edaf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1edaf8: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1edaf8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1edafc: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1edafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1edb00: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x1edb00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1edb04: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1edb04u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1edb08: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x1edb08u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1edb0c: 0x0  nop
    ctx->pc = 0x1edb0cu;
    // NOP
label_1edb10:
    // 0x1edb10: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x1edb10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1edb14: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1edb14u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1edb18: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1edb18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1edb1c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1edb1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1edb20: 0xc2182a  slt         $v1, $a2, $v0
    ctx->pc = 0x1edb20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1edb24: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1EDB24u;
    {
        const bool branch_taken_0x1edb24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edb24) {
            ctx->pc = 0x1EDACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edacc;
        }
    }
    ctx->pc = 0x1EDB2Cu;
    // 0x1edb2c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1edb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1edb30: 0x8c450084  lw          $a1, 0x84($v0)
    ctx->pc = 0x1edb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1edb34: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1edb34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1edb38: 0x8c830084  lw          $v1, 0x84($a0)
    ctx->pc = 0x1edb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x1edb3c: 0x3c060024  lui         $a2, 0x24
    ctx->pc = 0x1edb3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)36 << 16));
    // 0x1edb40: 0x24c24b5d  addiu       $v0, $a2, 0x4B5D
    ctx->pc = 0x1edb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 19293));
    // 0x1edb44: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1edb44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1edb48: 0x90a5008e  lbu         $a1, 0x8E($a1)
    ctx->pc = 0x1edb48u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 142)));
    // 0x1edb4c: 0x9066008d  lbu         $a2, 0x8D($v1)
    ctx->pc = 0x1edb4cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 141)));
    // 0x1edb50: 0xc07bd38  jal         func_1EF4E0
    ctx->pc = 0x1EDB50u;
    SET_GPR_U32(ctx, 31, 0x1EDB58u);
    ctx->pc = 0x1EF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF4E0u, 0x1EDB50u, 0x1EDB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB58u;
label_1edb58:
    // 0x1edb58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1edb58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1edb5c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1edb5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1edb60: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1edb60u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1edb64: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1edb64u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1edb68: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1EDB68u;
    {
        const bool branch_taken_0x1edb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edb68) {
            ctx->pc = 0x1EDBB0u;
            goto label_1edbb0;
        }
    }
    ctx->pc = 0x1EDB70u;
label_1edb70:
    // 0x1edb70: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1edb70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1edb74: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1edb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1edb78: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1edb78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1edb7c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1edb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1edb80: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1edb80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1edb84: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x1edb84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1edb88: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x1edb88u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1edb8c: 0x8c82008c  lw          $v0, 0x8C($a0)
    ctx->pc = 0x1edb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x1edb90: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x1edb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1edb94: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x1edb94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x1edb98: 0x34430003  ori         $v1, $v0, 0x3
    ctx->pc = 0x1edb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1edb9c: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x1edb9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1edba0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1edba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1edba4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1edba4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1edba8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1edba8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1edbac: 0x0  nop
    ctx->pc = 0x1edbacu;
    // NOP
label_1edbb0:
    // 0x1edbb0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1edbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1edbb4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1edbb4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1edbb8: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1edbb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1edbbc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1edbbcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1edbc0: 0x44282a  slt         $a1, $v0, $a0
    ctx->pc = 0x1edbc0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1edbc4: 0x14a0ffea  bnez        $a1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1EDBC4u;
    {
        const bool branch_taken_0x1edbc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edbc4) {
            ctx->pc = 0x1EDB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edb70;
        }
    }
    ctx->pc = 0x1EDBCCu;
    // 0x1edbcc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1edbccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1edbd0: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1edbd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1edbd4: 0xc07ba80  jal         func_1EEA00
    ctx->pc = 0x1EDBD4u;
    SET_GPR_U32(ctx, 31, 0x1EDBDCu);
    ctx->pc = 0x1EEA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEA00u, 0x1EDBD4u, 0x1EDBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDBDCu;
label_1edbdc:
    // 0x1edbdc: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1edbdcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1edbe0: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x1edbe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1edbe4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1edbe4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1edbe8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1edbe8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1edbec: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1edbecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1edbf0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1EDBF0u;
    {
        const bool branch_taken_0x1edbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edbf0) {
            ctx->pc = 0x1EDC38u;
            goto label_1edc38;
        }
    }
    ctx->pc = 0x1EDBF8u;
label_1edbf8:
    // 0x1edbf8: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1edbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1edbfc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1edbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1edc00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1edc00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1edc04: 0x2443002e  addiu       $v1, $v0, 0x2E
    ctx->pc = 0x1edc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 46));
    // 0x1edc08: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1edc08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1edc0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1edc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1edc10: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1edc10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1edc14: 0x8c82008c  lw          $v0, 0x8C($a0)
    ctx->pc = 0x1edc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x1edc18: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1edc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1edc1c: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1edc1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1edc20: 0x34440003  ori         $a0, $v0, 0x3
    ctx->pc = 0x1edc20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1edc24: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x1edc24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1edc28: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1edc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1edc2c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1edc2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1edc30: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1edc30u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1edc34: 0x0  nop
    ctx->pc = 0x1edc34u;
    // NOP
label_1edc38:
    // 0x1edc38: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x1edc38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1edc3c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1edc3cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1edc40: 0x11343c  dsll32      $a2, $s1, 16
    ctx->pc = 0x1edc40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1edc44: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1edc44u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1edc48: 0xa6382a  slt         $a3, $a1, $a2
    ctx->pc = 0x1edc48u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1edc4c: 0x14e0ffea  bnez        $a3, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1EDC4Cu;
    {
        const bool branch_taken_0x1edc4c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edc4c) {
            ctx->pc = 0x1EDBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edbf8;
        }
    }
    ctx->pc = 0x1EDC54u;
    // 0x1edc54: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1edc54u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1edc58: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1EDC58u;
    {
        const bool branch_taken_0x1edc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edc58) {
            ctx->pc = 0x1EDCE0u;
            goto label_1edce0;
        }
    }
    ctx->pc = 0x1EDC60u;
label_1edc60:
    // 0x1edc60: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1edc60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1edc64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1edc64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1edc68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1edc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1edc6c: 0x432804  sllv        $a1, $v1, $v0
    ctx->pc = 0x1edc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1edc70: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1edc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1edc74: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1edc74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1edc78: 0x904200ca  lbu         $v0, 0xCA($v0)
    ctx->pc = 0x1edc78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 202)));
    // 0x1edc7c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1edc7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1edc80: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1edc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1edc84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1edc84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1edc88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1edc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1edc8c: 0x441004  sllv        $v0, $a0, $v0
    ctx->pc = 0x1edc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x1edc90: 0x623824  and         $a3, $v1, $v0
    ctx->pc = 0x1edc90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1edc94: 0x14a7000e  bne         $a1, $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x1EDC94u;
    {
        const bool branch_taken_0x1edc94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x1edc94) {
            ctx->pc = 0x1EDCD0u;
            goto label_1edcd0;
        }
    }
    ctx->pc = 0x1EDC9Cu;
    // 0x1edc9c: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1edc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1edca0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1edca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1edca4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1edca4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1edca8: 0x2445003d  addiu       $a1, $v0, 0x3D
    ctx->pc = 0x1edca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 61));
    // 0x1edcac: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x1edcacu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1edcb0: 0xc53821  addu        $a3, $a2, $a1
    ctx->pc = 0x1edcb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1edcb4: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1edcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1edcb8: 0x8c63008c  lw          $v1, 0x8C($v1)
    ctx->pc = 0x1edcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x1edcbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1edcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1edcc0: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1edcc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1edcc4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1edcc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1edcc8: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1edcc8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1edccc: 0x0  nop
    ctx->pc = 0x1edcccu;
    // NOP
label_1edcd0:
    // 0x1edcd0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1edcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1edcd4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1edcd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1edcd8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1edcd8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1edcdc: 0x0  nop
    ctx->pc = 0x1edcdcu;
    // NOP
label_1edce0:
    // 0x1edce0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1edce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1edce4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1edce4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1edce8: 0x28440003  slti        $a0, $v0, 0x3
    ctx->pc = 0x1edce8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1edcec: 0x1480ffdc  bnez        $a0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1EDCECu;
    {
        const bool branch_taken_0x1edcec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edcec) {
            ctx->pc = 0x1EDC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edc60;
        }
    }
    ctx->pc = 0x1EDCF4u;
    // 0x1edcf4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1edcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1edcf8: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x1edcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1edcfc: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1edcfcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1edd00: 0x8c45008c  lw          $a1, 0x8C($v0)
    ctx->pc = 0x1edd00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1edd04: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1EDD04u;
    SET_GPR_U32(ctx, 31, 0x1EDD0Cu);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1EDD04u, 0x1EDD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD0Cu;
label_1edd0c:
    // 0x1edd0c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1edd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1edd10: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1edd10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1edd14: 0xc057154  jal         func_15C550
    ctx->pc = 0x1EDD14u;
    SET_GPR_U32(ctx, 31, 0x1EDD1Cu);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1EDD14u, 0x1EDD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD1Cu;
label_1edd1c:
    // 0x1edd1c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1edd1cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1edd20: 0xc07baa8  jal         func_1EEAA0
    ctx->pc = 0x1EDD20u;
    SET_GPR_U32(ctx, 31, 0x1EDD28u);
    ctx->pc = 0x1EEAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEAA0u, 0x1EDD20u, 0x1EDD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD28u;
label_1edd28:
    // 0x1edd28: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1edd28u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1edd2c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1edd2cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1edd30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1edd30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1edd34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1edd34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edd38: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1edd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1edd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDD44u;
    // 0x1edd44: 0x0  nop
    ctx->pc = 0x1edd44u;
    // NOP
    // 0x1edd48: 0x0  nop
    ctx->pc = 0x1edd48u;
    // NOP
    // 0x1edd4c: 0x0  nop
    ctx->pc = 0x1edd4cu;
    // NOP
    ctx->pc = 0x1edd50u;
}

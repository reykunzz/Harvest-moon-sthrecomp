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

// Function: sub_001E9580
// Address: 0x1e9580 - 0x1e9720
void sub_001E9580_0x1e9580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9580_0x1e9580");
#endif

    switch (ctx->pc) {
        case 0x1e960cu: goto label_1e960c;
        case 0x1e962cu: goto label_1e962c;
        case 0x1e9658u: goto label_1e9658;
        case 0x1e9680u: goto label_1e9680;
        case 0x1e968cu: goto label_1e968c;
        case 0x1e9694u: goto label_1e9694;
        case 0x1e96a0u: goto label_1e96a0;
        case 0x1e96b0u: goto label_1e96b0;
        case 0x1e96bcu: goto label_1e96bc;
        case 0x1e96c4u: goto label_1e96c4;
        case 0x1e96d0u: goto label_1e96d0;
        case 0x1e96e0u: goto label_1e96e0;
        case 0x1e96ecu: goto label_1e96ec;
        case 0x1e96f4u: goto label_1e96f4;
        case 0x1e9700u: goto label_1e9700;
        default: break;
    }

    ctx->pc = 0x1e9580u;

    // 0x1e9580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e9580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e9584: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e9584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e9588: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e9588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e958c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e958cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9590: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1e9590u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e9594: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e9594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9598: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e9598u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e959c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e959cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e95a0: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1e95a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1e95a4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e95a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e95a8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e95a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e95ac: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e95acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e95b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e95b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e95b4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1e95b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e95b8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e95b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e95bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e95bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e95c0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e95c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e95c4: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e95c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e95c8: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1e95c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e95cc: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1e95ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e95d0: 0x9202000b  lbu         $v0, 0xB($s0)
    ctx->pc = 0x1e95d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x1e95d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e95d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e95d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e95d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e95dc: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1E95DCu;
    {
        const bool branch_taken_0x1e95dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e95dc) {
            ctx->pc = 0x1E96F4u;
            goto label_1e96f4;
        }
    }
    ctx->pc = 0x1E95E4u;
    // 0x1e95e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e95e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e95e8: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1E95E8u;
    {
        const bool branch_taken_0x1e95e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e95e8) {
            ctx->pc = 0x1E96C4u;
            goto label_1e96c4;
        }
    }
    ctx->pc = 0x1E95F0u;
    // 0x1e95f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e95f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e95f4: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1E95F4u;
    {
        const bool branch_taken_0x1e95f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e95f4) {
            ctx->pc = 0x1E9694u;
            goto label_1e9694;
        }
    }
    ctx->pc = 0x1E95FCu;
    // 0x1e95fc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E95FCu;
    {
        const bool branch_taken_0x1e95fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e95fc) {
            ctx->pc = 0x1E960Cu;
            goto label_1e960c;
        }
    }
    ctx->pc = 0x1E9604u;
    // 0x1e9604: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1E9604u;
    {
        const bool branch_taken_0x1e9604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9604) {
            ctx->pc = 0x1E9700u;
            goto label_1e9700;
        }
    }
    ctx->pc = 0x1E960Cu;
label_1e960c:
    // 0x1e960c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e960cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9610: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1e9610u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e9614: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e9614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9618: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e9618u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e961c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e961cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e9620: 0x90440008  lbu         $a0, 0x8($v0)
    ctx->pc = 0x1e9620u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e9624: 0xc07a790  jal         func_1E9E40
    ctx->pc = 0x1E9624u;
    SET_GPR_U32(ctx, 31, 0x1E962Cu);
    ctx->pc = 0x1E9E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9E40u, 0x1E9624u, 0x1E962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E962Cu;
label_1e962c:
    // 0x1e962c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e962cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9630: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x1e9630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e9634: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9638: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x1e9638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e963c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e963cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e9640: 0x34425180  ori         $v0, $v0, 0x5180
    ctx->pc = 0x1e9640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20864);
    // 0x1e9644: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e9644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e9648: 0xc48c0418  lwc1        $f12, 0x418($a0)
    ctx->pc = 0x1e9648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 1048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e964c: 0xc46d041c  lwc1        $f13, 0x41C($v1)
    ctx->pc = 0x1e964cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1052)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1e9650: 0xc07a6ec  jal         func_1E9BB0
    ctx->pc = 0x1E9650u;
    SET_GPR_U32(ctx, 31, 0x1E9658u);
    ctx->pc = 0x1E9BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9BB0u, 0x1E9650u, 0x1E9658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9658u;
label_1e9658:
    // 0x1e9658: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e965c: 0x80420001  lb          $v0, 0x1($v0)
    ctx->pc = 0x1e965cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1e9660: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e9660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9664: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e9664u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e9668: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1e9668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e966c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E966Cu;
    {
        const bool branch_taken_0x1e966c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e966c) {
            ctx->pc = 0x1E9680u;
            goto label_1e9680;
        }
    }
    ctx->pc = 0x1E9674u;
    // 0x1e9674: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e9674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9678: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1E9678u;
    {
        const bool branch_taken_0x1e9678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9678) {
            ctx->pc = 0x1E9704u;
            goto label_1e9704;
        }
    }
    ctx->pc = 0x1E9680u;
label_1e9680:
    // 0x1e9680: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e9680u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9684: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E9684u;
    SET_GPR_U32(ctx, 31, 0x1E968Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E9684u, 0x1E968Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E968Cu;
label_1e968c:
    // 0x1e968c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1E968Cu;
    {
        const bool branch_taken_0x1e968c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e968c) {
            ctx->pc = 0x1E9700u;
            goto label_1e9700;
        }
    }
    ctx->pc = 0x1E9694u;
label_1e9694:
    // 0x1e9694: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e9694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9698: 0xc07a884  jal         func_1EA210
    ctx->pc = 0x1E9698u;
    SET_GPR_U32(ctx, 31, 0x1E96A0u);
    ctx->pc = 0x1EA210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA210u, 0x1E9698u, 0x1E96A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96A0u;
label_1e96a0:
    // 0x1e96a0: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e96a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e96a4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1e96a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e96a8: 0xc07a730  jal         func_1E9CC0
    ctx->pc = 0x1E96A8u;
    SET_GPR_U32(ctx, 31, 0x1E96B0u);
    ctx->pc = 0x1E9CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9CC0u, 0x1E96A8u, 0x1E96B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96B0u;
label_1e96b0:
    // 0x1e96b0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e96b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e96b4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E96B4u;
    SET_GPR_U32(ctx, 31, 0x1E96BCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E96B4u, 0x1E96BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96BCu;
label_1e96bc:
    // 0x1e96bc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E96BCu;
    {
        const bool branch_taken_0x1e96bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e96bc) {
            ctx->pc = 0x1E9700u;
            goto label_1e9700;
        }
    }
    ctx->pc = 0x1E96C4u;
label_1e96c4:
    // 0x1e96c4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1e96c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e96c8: 0xc07a884  jal         func_1EA210
    ctx->pc = 0x1E96C8u;
    SET_GPR_U32(ctx, 31, 0x1E96D0u);
    ctx->pc = 0x1EA210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA210u, 0x1E96C8u, 0x1E96D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96D0u;
label_1e96d0:
    // 0x1e96d0: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e96d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e96d4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1e96d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e96d8: 0xc07a730  jal         func_1E9CC0
    ctx->pc = 0x1E96D8u;
    SET_GPR_U32(ctx, 31, 0x1E96E0u);
    ctx->pc = 0x1E9CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9CC0u, 0x1E96D8u, 0x1E96E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96E0u;
label_1e96e0:
    // 0x1e96e0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e96e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e96e4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E96E4u;
    SET_GPR_U32(ctx, 31, 0x1E96ECu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E96E4u, 0x1E96ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96ECu;
label_1e96ec:
    // 0x1e96ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E96ECu;
    {
        const bool branch_taken_0x1e96ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e96ec) {
            ctx->pc = 0x1E9700u;
            goto label_1e9700;
        }
    }
    ctx->pc = 0x1E96F4u;
label_1e96f4:
    // 0x1e96f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e96f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e96f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E96F8u;
    {
        const bool branch_taken_0x1e96f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e96f8) {
            ctx->pc = 0x1E9704u;
            goto label_1e9704;
        }
    }
    ctx->pc = 0x1E9700u;
label_1e9700:
    // 0x1e9700: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1e9700u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e9704:
    // 0x1e9704: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e9704u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9708: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e9708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e970c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e970cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e9710: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9718u;
    // 0x1e9718: 0x0  nop
    ctx->pc = 0x1e9718u;
    // NOP
    // 0x1e971c: 0x0  nop
    ctx->pc = 0x1e971cu;
    // NOP
    ctx->pc = 0x1e9720u;
}

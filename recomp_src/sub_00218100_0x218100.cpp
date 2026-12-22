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

// Function: sub_00218100
// Address: 0x218100 - 0x218270
void sub_00218100_0x218100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218100_0x218100");
#endif

    switch (ctx->pc) {
        case 0x218140u: goto label_218140;
        case 0x218170u: goto label_218170;
        case 0x2181b0u: goto label_2181b0;
        case 0x2181d4u: goto label_2181d4;
        case 0x2181e8u: goto label_2181e8;
        case 0x2181fcu: goto label_2181fc;
        case 0x218228u: goto label_218228;
        case 0x218234u: goto label_218234;
        case 0x218240u: goto label_218240;
        case 0x218254u: goto label_218254;
        default: break;
    }

    ctx->pc = 0x218100u;

    // 0x218100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218104: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x218104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x218108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21810c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21810cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218110: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218114: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x218114u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x218118: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21811c: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x21811cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x218120: 0x938288bc  lbu         $v0, -0x7744($gp)
    ctx->pc = 0x218120u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936764)));
    // 0x218124: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x218124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x218128: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x218128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x21812c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21812Cu;
    {
        const bool branch_taken_0x21812c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21812c) {
            ctx->pc = 0x218140u;
            goto label_218140;
        }
    }
    ctx->pc = 0x218134u;
    // 0x218134: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x218134u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218138: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218138u;
    {
        const bool branch_taken_0x218138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218138) {
            ctx->pc = 0x218144u;
            goto label_218144;
        }
    }
    ctx->pc = 0x218140u;
label_218140:
    // 0x218140: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x218140u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_218144:
    // 0x218144: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x218144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x218148: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21814c: 0xa0430006  sb          $v1, 0x6($v0)
    ctx->pc = 0x21814cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x218150: 0x938288bc  lbu         $v0, -0x7744($gp)
    ctx->pc = 0x218150u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936764)));
    // 0x218154: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x218154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x218158: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x218158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21815c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21815Cu;
    {
        const bool branch_taken_0x21815c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21815c) {
            ctx->pc = 0x218170u;
            goto label_218170;
        }
    }
    ctx->pc = 0x218164u;
    // 0x218164: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x218164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218168: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218168u;
    {
        const bool branch_taken_0x218168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218168) {
            ctx->pc = 0x218174u;
            goto label_218174;
        }
    }
    ctx->pc = 0x218170u;
label_218170:
    // 0x218170: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x218170u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_218174:
    // 0x218174: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x218174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x218178: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21817c: 0xa0430007  sb          $v1, 0x7($v0)
    ctx->pc = 0x21817cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x218180: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218184: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x218184u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x218188: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21818c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x21818cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x218190: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x218190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x218194: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x218194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x218198: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21819c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x21819cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2181a0: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2181a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2181a4: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x2181a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2181a8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x2181A8u;
    SET_GPR_U32(ctx, 31, 0x2181B0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x2181A8u, 0x2181B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181B0u;
label_2181b0:
    // 0x2181b0: 0x8f848b8c  lw          $a0, -0x7474($gp)
    ctx->pc = 0x2181b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2181b4: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x2181b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2181b8: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2181b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2181bc: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x2181bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2181c0: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x2181c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2181c4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2181c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2181c8: 0x8c470010  lw          $a3, 0x10($v0)
    ctx->pc = 0x2181c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2181cc: 0xc077708  jal         func_1DDC20
    ctx->pc = 0x2181CCu;
    SET_GPR_U32(ctx, 31, 0x2181D4u);
    ctx->pc = 0x1DDC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDC20u, 0x2181CCu, 0x2181D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181D4u;
label_2181d4:
    // 0x2181d4: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2181d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2181d8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2181d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2181dc: 0x8c450014  lw          $a1, 0x14($v0)
    ctx->pc = 0x2181dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2181e0: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x2181E0u;
    SET_GPR_U32(ctx, 31, 0x2181E8u);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x2181E0u, 0x2181E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181E8u;
label_2181e8:
    // 0x2181e8: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2181e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2181ec: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2181ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2181f0: 0x8c450014  lw          $a1, 0x14($v0)
    ctx->pc = 0x2181f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2181f4: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x2181F4u;
    SET_GPR_U32(ctx, 31, 0x2181FCu);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x2181F4u, 0x2181FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181FCu;
label_2181fc:
    // 0x2181fc: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2181fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218200: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x218200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x218204: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x218204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x218208: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x218208u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x21820c: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x21820cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218210: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x218210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x218214: 0x2363c  dsll32      $a2, $v0, 24
    ctx->pc = 0x218214u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 24));
    // 0x218218: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x218218u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x21821c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21821cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x218220: 0xc086278  jal         func_2189E0
    ctx->pc = 0x218220u;
    SET_GPR_U32(ctx, 31, 0x218228u);
    ctx->pc = 0x2189E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2189E0u, 0x218220u, 0x218228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218228u;
label_218228:
    // 0x218228: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x218228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21822c: 0xc057154  jal         func_15C550
    ctx->pc = 0x21822Cu;
    SET_GPR_U32(ctx, 31, 0x218234u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x21822Cu, 0x218234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218234u;
label_218234:
    // 0x218234: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x218234u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x218238: 0xc0861dc  jal         func_218770
    ctx->pc = 0x218238u;
    SET_GPR_U32(ctx, 31, 0x218240u);
    ctx->pc = 0x218770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218770u, 0x218238u, 0x218240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218240u;
label_218240:
    // 0x218240: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218244: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x218244u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x218248: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x218248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x21824c: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x21824Cu;
    SET_GPR_U32(ctx, 31, 0x218254u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x21824Cu, 0x218254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218254u;
label_218254:
    // 0x218254: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x218254u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218258: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21825c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21825cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218260: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x218260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x218264: 0x3e00008  jr          $ra
    ctx->pc = 0x218264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21826Cu;
    // 0x21826c: 0x0  nop
    ctx->pc = 0x21826cu;
    // NOP
    ctx->pc = 0x218270u;
}

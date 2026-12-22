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

// Function: sub_001D7130
// Address: 0x1d7130 - 0x1d7470
void sub_001D7130_0x1d7130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7130_0x1d7130");
#endif

    switch (ctx->pc) {
        case 0x1d7164u: goto label_1d7164;
        case 0x1d7178u: goto label_1d7178;
        case 0x1d719cu: goto label_1d719c;
        case 0x1d71ccu: goto label_1d71cc;
        case 0x1d7318u: goto label_1d7318;
        case 0x1d7340u: goto label_1d7340;
        default: break;
    }

    ctx->pc = 0x1d7130u;

    // 0x1d7130: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1d7130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1d7134: 0x7fbf0080  sq          $ra, 0x80($sp)
    ctx->pc = 0x1d7134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 31));
    // 0x1d7138: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1d7138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1d713c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d713cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d7140: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d7140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d7144: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d7144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d7148: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d7148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d714c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d714cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d7150: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d7150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d7154: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d7154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d7158: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d7158u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d715c: 0xc04b898  jal         func_12E260
    ctx->pc = 0x1D715Cu;
    SET_GPR_U32(ctx, 31, 0x1D7164u);
    ctx->pc = 0x12E260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E260u, 0x1D715Cu, 0x1D7164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7164u;
label_1d7164:
    // 0x1d7164: 0x2963c  dsll32      $s2, $v0, 24
    ctx->pc = 0x1d7164u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d7168: 0x12963f  dsra32      $s2, $s2, 24
    ctx->pc = 0x1d7168u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 24));
    // 0x1d716c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d716cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d7170: 0xc04b8a8  jal         func_12E2A0
    ctx->pc = 0x1D7170u;
    SET_GPR_U32(ctx, 31, 0x1D7178u);
    ctx->pc = 0x12E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E2A0u, 0x1D7170u, 0x1D7178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7178u;
label_1d7178:
    // 0x1d7178: 0x2ae3c  dsll32      $s5, $v0, 24
    ctx->pc = 0x1d7178u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d717c: 0x15ae3f  dsra32      $s5, $s5, 24
    ctx->pc = 0x1d717cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 24));
    // 0x1d7180: 0x121e3c  dsll32      $v1, $s2, 24
    ctx->pc = 0x1d7180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 24));
    // 0x1d7184: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d7184u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d7188: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7188u;
    {
        const bool branch_taken_0x1d7188 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1d7188) {
            ctx->pc = 0x1D719Cu;
            goto label_1d719c;
        }
    }
    ctx->pc = 0x1D7190u;
    // 0x1d7190: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x1d7190u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d7194: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7194u;
    {
        const bool branch_taken_0x1d7194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7194) {
            ctx->pc = 0x1D71A0u;
            goto label_1d71a0;
        }
    }
    ctx->pc = 0x1D719Cu;
label_1d719c:
    // 0x1d719c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1d719cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d71a0:
    // 0x1d71a0: 0x161e3c  dsll32      $v1, $s6, 24
    ctx->pc = 0x1d71a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 24));
    // 0x1d71a4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d71a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d71a8: 0x39e3c  dsll32      $s3, $v1, 24
    ctx->pc = 0x1d71a8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1d71ac: 0x139e3f  dsra32      $s3, $s3, 24
    ctx->pc = 0x1d71acu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
    // 0x1d71b0: 0x151e3c  dsll32      $v1, $s5, 24
    ctx->pc = 0x1d71b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 24));
    // 0x1d71b4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d71b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d71b8: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D71B8u;
    {
        const bool branch_taken_0x1d71b8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1d71b8) {
            ctx->pc = 0x1D71CCu;
            goto label_1d71cc;
        }
    }
    ctx->pc = 0x1D71C0u;
    // 0x1d71c0: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x1d71c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d71c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D71C4u;
    {
        const bool branch_taken_0x1d71c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d71c4) {
            ctx->pc = 0x1D71D0u;
            goto label_1d71d0;
        }
    }
    ctx->pc = 0x1D71CCu;
label_1d71cc:
    // 0x1d71cc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1d71ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d71d0:
    // 0x1d71d0: 0x171e3c  dsll32      $v1, $s7, 24
    ctx->pc = 0x1d71d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 24));
    // 0x1d71d4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d71d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d71d8: 0x3a63c  dsll32      $s4, $v1, 24
    ctx->pc = 0x1d71d8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1d71dc: 0x14a63f  dsra32      $s4, $s4, 24
    ctx->pc = 0x1d71dcu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 24));
    // 0x1d71e0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d71e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d71e4: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x1d71e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d71e8: 0x121e3c  dsll32      $v1, $s2, 24
    ctx->pc = 0x1d71e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 24));
    // 0x1d71ec: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d71ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d71f0: 0x2861ffcf  slti        $at, $v1, -0x31
    ctx->pc = 0x1d71f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967247) ? 1 : 0);
    // 0x1d71f4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D71F4u;
    {
        const bool branch_taken_0x1d71f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d71f4) {
            ctx->pc = 0x1D720Cu;
            goto label_1d720c;
        }
    }
    ctx->pc = 0x1D71FCu;
    // 0x1d71fc: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d71fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7200: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x1d7200u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1d7204: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1d7204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1d7208: 0xa0830005  sb          $v1, 0x5($a0)
    ctx->pc = 0x1d7208u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
label_1d720c:
    // 0x1d720c: 0x121e3c  dsll32      $v1, $s2, 24
    ctx->pc = 0x1d720cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 24));
    // 0x1d7210: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d7210u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d7214: 0x28630032  slti        $v1, $v1, 0x32
    ctx->pc = 0x1d7214u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1d7218: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7218u;
    {
        const bool branch_taken_0x1d7218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7218) {
            ctx->pc = 0x1D7230u;
            goto label_1d7230;
        }
    }
    ctx->pc = 0x1D7220u;
    // 0x1d7220: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d7220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7224: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x1d7224u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1d7228: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1d7228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1d722c: 0xa0830005  sb          $v1, 0x5($a0)
    ctx->pc = 0x1d722cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
label_1d7230:
    // 0x1d7230: 0x151e3c  dsll32      $v1, $s5, 24
    ctx->pc = 0x1d7230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 24));
    // 0x1d7234: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d7234u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d7238: 0x2861ffcf  slti        $at, $v1, -0x31
    ctx->pc = 0x1d7238u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967247) ? 1 : 0);
    // 0x1d723c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D723Cu;
    {
        const bool branch_taken_0x1d723c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d723c) {
            ctx->pc = 0x1D7254u;
            goto label_1d7254;
        }
    }
    ctx->pc = 0x1D7244u;
    // 0x1d7244: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d7244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7248: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x1d7248u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1d724c: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x1d724cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x1d7250: 0xa0830005  sb          $v1, 0x5($a0)
    ctx->pc = 0x1d7250u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
label_1d7254:
    // 0x1d7254: 0x121e3c  dsll32      $v1, $s2, 24
    ctx->pc = 0x1d7254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 24));
    // 0x1d7258: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d7258u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d725c: 0x28630032  slti        $v1, $v1, 0x32
    ctx->pc = 0x1d725cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1d7260: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7260u;
    {
        const bool branch_taken_0x1d7260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7260) {
            ctx->pc = 0x1D7278u;
            goto label_1d7278;
        }
    }
    ctx->pc = 0x1D7268u;
    // 0x1d7268: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d7268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d726c: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x1d726cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1d7270: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x1d7270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x1d7274: 0xa0830005  sb          $v1, 0x5($a0)
    ctx->pc = 0x1d7274u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
label_1d7278:
    // 0x1d7278: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d727c: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1d727cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1d7280: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d7280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d7284: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7288: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x1d7288u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1d728c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d728cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d7290: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x1d7290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x1d7294: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7298: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1d7298u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1d729c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d729cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d72a0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1d72a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1d72a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d72a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d72a8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d72a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d72ac: 0xa0640006  sb          $a0, 0x6($v1)
    ctx->pc = 0x1d72acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d72b0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d72b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d72b4: 0x90640005  lbu         $a0, 0x5($v1)
    ctx->pc = 0x1d72b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1d72b8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d72b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d72bc: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x1d72bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d72c0: 0x12263c  dsll32      $a0, $s2, 24
    ctx->pc = 0x1d72c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 24));
    // 0x1d72c4: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1d72c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1d72c8: 0x131e3c  dsll32      $v1, $s3, 24
    ctx->pc = 0x1d72c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 24));
    // 0x1d72cc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d72ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d72d0: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1d72d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d72d4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1d72d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d72d8: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1d72d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d72dc: 0x15263c  dsll32      $a0, $s5, 24
    ctx->pc = 0x1d72dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 24));
    // 0x1d72e0: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1d72e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1d72e4: 0x141e3c  dsll32      $v1, $s4, 24
    ctx->pc = 0x1d72e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 24));
    // 0x1d72e8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d72e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d72ec: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1d72ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d72f0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1d72f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d72f4: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1d72f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d72f8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1d72f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1d72fc: 0x28610033  slti        $at, $v1, 0x33
    ctx->pc = 0x1d72fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1d7300: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7300u;
    {
        const bool branch_taken_0x1d7300 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7300) {
            ctx->pc = 0x1D7318u;
            goto label_1d7318;
        }
    }
    ctx->pc = 0x1D7308u;
    // 0x1d7308: 0x2603ffce  addiu       $v1, $s0, -0x32
    ctx->pc = 0x1d7308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967246));
    // 0x1d730c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1d730cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d7310: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7310u;
    {
        const bool branch_taken_0x1d7310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7310) {
            ctx->pc = 0x1D7320u;
            goto label_1d7320;
        }
    }
    ctx->pc = 0x1D7318u;
label_1d7318:
    // 0x1d7318: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1d7318u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d731c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d731cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d7320:
    // 0x1d7320: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1d7320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1d7324: 0x28610033  slti        $at, $v1, 0x33
    ctx->pc = 0x1d7324u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1d7328: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7328u;
    {
        const bool branch_taken_0x1d7328 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7328) {
            ctx->pc = 0x1D7340u;
            goto label_1d7340;
        }
    }
    ctx->pc = 0x1D7330u;
    // 0x1d7330: 0x2623ffce  addiu       $v1, $s1, -0x32
    ctx->pc = 0x1d7330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
    // 0x1d7334: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1d7334u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d7338: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7338u;
    {
        const bool branch_taken_0x1d7338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7338) {
            ctx->pc = 0x1D7348u;
            goto label_1d7348;
        }
    }
    ctx->pc = 0x1D7340u;
label_1d7340:
    // 0x1d7340: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1d7340u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d7344: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1d7344u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d7348:
    // 0x1d7348: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1d7348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1d734c: 0x419c0  sll         $v1, $a0, 7
    ctx->pc = 0x1d734cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x1d7350: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1d7350u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d7354: 0x32300  sll         $a0, $v1, 12
    ctx->pc = 0x1d7354u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x1d7358: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x1d7358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x1d735c: 0x3c033531  lui         $v1, 0x3531
    ctx->pc = 0x1d735cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13617 << 16));
    // 0x1d7360: 0x3463dec1  ori         $v1, $v1, 0xDEC1
    ctx->pc = 0x1d7360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57025);
    // 0x1d7364: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x1d7364u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1d7368: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x1d7368u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1d736c: 0x0  nop
    ctx->pc = 0x1d736cu;
    // NOP
    // 0x1d7370: 0x1810  mfhi        $v1
    ctx->pc = 0x1d7370u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1d7374: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x1d7374u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x1d7378: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1d7378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d737c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1d737cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1d7380: 0x41b03  sra         $v1, $a0, 12
    ctx->pc = 0x1d7380u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
    // 0x1d7384: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1d7384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d7388: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1d7388u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d738c: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1d738cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1d7390: 0x419c0  sll         $v1, $a0, 7
    ctx->pc = 0x1d7390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x1d7394: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1d7394u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d7398: 0x32300  sll         $a0, $v1, 12
    ctx->pc = 0x1d7398u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x1d739c: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x1d739cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x1d73a0: 0x3c033531  lui         $v1, 0x3531
    ctx->pc = 0x1d73a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13617 << 16));
    // 0x1d73a4: 0x3463dec1  ori         $v1, $v1, 0xDEC1
    ctx->pc = 0x1d73a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57025);
    // 0x1d73a8: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x1d73a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1d73ac: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x1d73acu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1d73b0: 0x0  nop
    ctx->pc = 0x1d73b0u;
    // NOP
    // 0x1d73b4: 0x1810  mfhi        $v1
    ctx->pc = 0x1d73b4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1d73b8: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x1d73b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x1d73bc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1d73bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d73c0: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1d73c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1d73c4: 0x41b03  sra         $v1, $a0, 12
    ctx->pc = 0x1d73c4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
    // 0x1d73c8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1d73c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d73cc: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1d73ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d73d0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d73d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d73d4: 0x80640012  lb          $a0, 0x12($v1)
    ctx->pc = 0x1d73d4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1d73d8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d73d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d73dc: 0xa0640010  sb          $a0, 0x10($v1)
    ctx->pc = 0x1d73dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d73e0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d73e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d73e4: 0x80640013  lb          $a0, 0x13($v1)
    ctx->pc = 0x1d73e4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x1d73e8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d73e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d73ec: 0xa0640011  sb          $a0, 0x11($v1)
    ctx->pc = 0x1d73ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d73f0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1d73f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1d73f4: 0x131e3c  dsll32      $v1, $s3, 24
    ctx->pc = 0x1d73f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 24));
    // 0x1d73f8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d73f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d73fc: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1d73fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d7400: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1d7400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1d7404: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1d7404u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1d7408: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d740c: 0xa0640012  sb          $a0, 0x12($v1)
    ctx->pc = 0x1d740cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d7410: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1d7410u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1d7414: 0x141e3c  dsll32      $v1, $s4, 24
    ctx->pc = 0x1d7414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 24));
    // 0x1d7418: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d7418u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d741c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1d741cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d7420: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1d7420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1d7424: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1d7424u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1d7428: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d742c: 0xa0640013  sb          $a0, 0x13($v1)
    ctx->pc = 0x1d742cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d7430: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7434: 0xa0730016  sb          $s3, 0x16($v1)
    ctx->pc = 0x1d7434u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 19));
    // 0x1d7438: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d743c: 0xa0740017  sb          $s4, 0x17($v1)
    ctx->pc = 0x1d743cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 23), (uint8_t)GPR_U32(ctx, 20));
    // 0x1d7440: 0x7bbf0080  lq          $ra, 0x80($sp)
    ctx->pc = 0x1d7440u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d7444: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1d7444u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d7448: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d7448u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d744c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d744cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d7450: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d7450u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d7454: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d7454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d7458: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d7458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d745c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d745cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7460: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d7460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7464: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1d7464u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d7468: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7470u;
}

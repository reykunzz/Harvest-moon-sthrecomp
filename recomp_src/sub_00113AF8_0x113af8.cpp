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

// Function: sub_00113AF8
// Address: 0x113af8 - 0x114cc8
void sub_00113AF8_0x113af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113AF8_0x113af8");
#endif

    switch (ctx->pc) {
        case 0x113b68u: goto label_113b68;
        case 0x113becu: goto label_113bec;
        case 0x113c18u: goto label_113c18;
        case 0x113c20u: goto label_113c20;
        case 0x113c58u: goto label_113c58;
        case 0x113c68u: goto label_113c68;
        case 0x113cc8u: goto label_113cc8;
        case 0x113d04u: goto label_113d04;
        case 0x113d18u: goto label_113d18;
        case 0x113d30u: goto label_113d30;
        case 0x113d70u: goto label_113d70;
        case 0x113d80u: goto label_113d80;
        case 0x113d90u: goto label_113d90;
        case 0x113d9cu: goto label_113d9c;
        case 0x113dacu: goto label_113dac;
        case 0x113db8u: goto label_113db8;
        case 0x113dc4u: goto label_113dc4;
        case 0x113dd4u: goto label_113dd4;
        case 0x113de4u: goto label_113de4;
        case 0x113df0u: goto label_113df0;
        case 0x113e28u: goto label_113e28;
        case 0x113e54u: goto label_113e54;
        case 0x113e78u: goto label_113e78;
        case 0x113ee8u: goto label_113ee8;
        case 0x113f04u: goto label_113f04;
        case 0x113f28u: goto label_113f28;
        case 0x113f68u: goto label_113f68;
        case 0x113f90u: goto label_113f90;
        case 0x113fa4u: goto label_113fa4;
        case 0x11400cu: goto label_11400c;
        case 0x114020u: goto label_114020;
        case 0x114038u: goto label_114038;
        case 0x114054u: goto label_114054;
        case 0x11405cu: goto label_11405c;
        case 0x114088u: goto label_114088;
        case 0x114098u: goto label_114098;
        case 0x1140b0u: goto label_1140b0;
        case 0x1140dcu: goto label_1140dc;
        case 0x114114u: goto label_114114;
        case 0x114120u: goto label_114120;
        case 0x11412cu: goto label_11412c;
        case 0x11413cu: goto label_11413c;
        case 0x114184u: goto label_114184;
        case 0x114194u: goto label_114194;
        case 0x1141a8u: goto label_1141a8;
        case 0x1141b4u: goto label_1141b4;
        case 0x1141c4u: goto label_1141c4;
        case 0x1141f4u: goto label_1141f4;
        case 0x114200u: goto label_114200;
        case 0x114208u: goto label_114208;
        case 0x114218u: goto label_114218;
        case 0x11422cu: goto label_11422c;
        case 0x114238u: goto label_114238;
        case 0x114244u: goto label_114244;
        case 0x114250u: goto label_114250;
        case 0x11426cu: goto label_11426c;
        case 0x114284u: goto label_114284;
        case 0x114290u: goto label_114290;
        case 0x1142b0u: goto label_1142b0;
        case 0x1142d4u: goto label_1142d4;
        case 0x1142e0u: goto label_1142e0;
        case 0x1142f4u: goto label_1142f4;
        case 0x114300u: goto label_114300;
        case 0x11430cu: goto label_11430c;
        case 0x114318u: goto label_114318;
        case 0x114340u: goto label_114340;
        case 0x11434cu: goto label_11434c;
        case 0x114364u: goto label_114364;
        case 0x114370u: goto label_114370;
        case 0x114380u: goto label_114380;
        case 0x1143a4u: goto label_1143a4;
        case 0x11440cu: goto label_11440c;
        case 0x114418u: goto label_114418;
        case 0x114428u: goto label_114428;
        case 0x114438u: goto label_114438;
        case 0x114448u: goto label_114448;
        case 0x114458u: goto label_114458;
        case 0x11446cu: goto label_11446c;
        case 0x114474u: goto label_114474;
        case 0x114480u: goto label_114480;
        case 0x11448cu: goto label_11448c;
        case 0x114498u: goto label_114498;
        case 0x1144b8u: goto label_1144b8;
        case 0x1144c8u: goto label_1144c8;
        case 0x1144dcu: goto label_1144dc;
        case 0x1144f4u: goto label_1144f4;
        case 0x114504u: goto label_114504;
        case 0x114538u: goto label_114538;
        case 0x114578u: goto label_114578;
        case 0x114598u: goto label_114598;
        case 0x1145d8u: goto label_1145d8;
        case 0x1145f8u: goto label_1145f8;
        case 0x114658u: goto label_114658;
        case 0x11466cu: goto label_11466c;
        case 0x11467cu: goto label_11467c;
        case 0x114698u: goto label_114698;
        case 0x1146a0u: goto label_1146a0;
        case 0x1146acu: goto label_1146ac;
        case 0x1146bcu: goto label_1146bc;
        case 0x1146d8u: goto label_1146d8;
        case 0x11472cu: goto label_11472c;
        case 0x114754u: goto label_114754;
        case 0x114760u: goto label_114760;
        case 0x1147a8u: goto label_1147a8;
        case 0x1147e4u: goto label_1147e4;
        case 0x114800u: goto label_114800;
        case 0x114818u: goto label_114818;
        case 0x114834u: goto label_114834;
        case 0x114858u: goto label_114858;
        case 0x114898u: goto label_114898;
        case 0x1148a8u: goto label_1148a8;
        case 0x1148c0u: goto label_1148c0;
        case 0x1148d4u: goto label_1148d4;
        case 0x1148f0u: goto label_1148f0;
        case 0x114910u: goto label_114910;
        case 0x114934u: goto label_114934;
        case 0x114944u: goto label_114944;
        case 0x114958u: goto label_114958;
        case 0x11496cu: goto label_11496c;
        case 0x114990u: goto label_114990;
        case 0x11499cu: goto label_11499c;
        case 0x1149b0u: goto label_1149b0;
        case 0x1149c8u: goto label_1149c8;
        case 0x1149dcu: goto label_1149dc;
        case 0x1149ecu: goto label_1149ec;
        case 0x114a00u: goto label_114a00;
        case 0x114a1cu: goto label_114a1c;
        case 0x114a2cu: goto label_114a2c;
        case 0x114a64u: goto label_114a64;
        case 0x114aa4u: goto label_114aa4;
        case 0x114ab4u: goto label_114ab4;
        case 0x114aecu: goto label_114aec;
        case 0x114b0cu: goto label_114b0c;
        case 0x114b14u: goto label_114b14;
        case 0x114b2cu: goto label_114b2c;
        case 0x114b38u: goto label_114b38;
        case 0x114b4cu: goto label_114b4c;
        case 0x114b60u: goto label_114b60;
        case 0x114b88u: goto label_114b88;
        case 0x114b98u: goto label_114b98;
        case 0x114bc8u: goto label_114bc8;
        case 0x114becu: goto label_114bec;
        case 0x114c08u: goto label_114c08;
        case 0x114c34u: goto label_114c34;
        case 0x114c58u: goto label_114c58;
        case 0x114c64u: goto label_114c64;
        case 0x114c6cu: goto label_114c6c;
        case 0x114c78u: goto label_114c78;
        default: break;
    }

    ctx->pc = 0x113af8u;

    // 0x113af8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x113af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x113afc: 0xffbe00e0  sd          $fp, 0xE0($sp)
    ctx->pc = 0x113afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 30));
    // 0x113b00: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x113b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
    // 0x113b04: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x113b04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113b08: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x113b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x113b0c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x113b0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113b10: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x113b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x113b14: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x113b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113b18: 0xffb700d0  sd          $s7, 0xD0($sp)
    ctx->pc = 0x113b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 23));
    // 0x113b1c: 0xffb500b0  sd          $s5, 0xB0($sp)
    ctx->pc = 0x113b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 21));
    // 0x113b20: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x113b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
    // 0x113b24: 0xffb30090  sd          $s3, 0x90($sp)
    ctx->pc = 0x113b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 19));
    // 0x113b28: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x113b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x113b2c: 0xffb10070  sd          $s1, 0x70($sp)
    ctx->pc = 0x113b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 17));
    // 0x113b30: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x113b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x113b34: 0x8fcb0040  lw          $t3, 0x40($fp)
    ctx->pc = 0x113b34u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x113b38: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x113b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x113b3c: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x113b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x113b40: 0x1160000a  beqz        $t3, . + 4 + (0xA << 2)
    ctx->pc = 0x113B40u;
    {
        const bool branch_taken_0x113b40 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x113B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B40u;
        // 0x113b44: 0xafaa0014  sw          $t2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113b40) {
            ctx->pc = 0x113B6Cu;
            goto label_113b6c;
        }
    }
    ctx->pc = 0x113B48u;
    // 0x113b48: 0x8fc60044  lw          $a2, 0x44($fp)
    ctx->pc = 0x113b48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x113b4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x113b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113b50: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x113b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113b54: 0xad660004  sw          $a2, 0x4($t3)
    ctx->pc = 0x113b54u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 6));
    // 0x113b58: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x113b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x113b5c: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x113b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x113b60: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x113B60u;
    SET_GPR_U32(ctx, 31, 0x113B68u);
    ctx->pc = 0x113B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113B60u;
    // 0x113b64: 0xad630008  sw          $v1, 0x8($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x113B60u, 0x113B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113B68u;
label_113b68:
    // 0x113b68: 0xafc00040  sw          $zero, 0x40($fp)
    ctx->pc = 0x113b68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 0));
label_113b6c:
    // 0x113b6c: 0x16103e  dsrl32      $v0, $s6, 0
    ctx->pc = 0x113b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) >> (32 + 0));
    // 0x113b70: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x113b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x113b74: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x113b74u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x113b78: 0x483000c  bgezl       $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x113B78u;
    {
        const bool branch_taken_0x113b78 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x113b78) {
            ctx->pc = 0x113B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113B78u;
            // 0x113b7c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113BACu;
            goto label_113bac;
        }
    }
    ctx->pc = 0x113B80u;
    // 0x113b80: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x113b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x113b84: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x113b84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x113b88: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x113b88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x113b8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x113b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x113b90: 0x2c3b024  and         $s6, $s6, $v1
    ctx->pc = 0x113b90u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 3));
    // 0x113b94: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x113b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x113b98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x113b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113b9c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x113b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x113ba0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x113ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x113ba4: 0x2c2b025  or          $s6, $s6, $v0
    ctx->pc = 0x113ba4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    // 0x113ba8: 0x16103e  dsrl32      $v0, $s6, 0
    ctx->pc = 0x113ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) >> (32 + 0));
label_113bac:
    // 0x113bac: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x113bacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x113bb0: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x113bb0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x113bb4: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x113bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x113bb8: 0x2031024  and         $v0, $s0, $v1
    ctx->pc = 0x113bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x113bbc: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x113BBCu;
    {
        const bool branch_taken_0x113bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x113BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BBCu;
        // 0x113bc0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113bbc) {
            ctx->pc = 0x113C18u;
            goto label_113c18;
        }
    }
    ctx->pc = 0x113BC4u;
    // 0x113bc4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x113bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x113bc8: 0x2403270f  addiu       $v1, $zero, 0x270F
    ctx->pc = 0x113bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x113bcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x113bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x113bd0: 0x2133a  dsrl        $v0, $v0, 12
    ctx->pc = 0x113bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 12);
    // 0x113bd4: 0x2c21024  and         $v0, $s6, $v0
    ctx->pc = 0x113bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
    // 0x113bd8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x113BD8u;
    {
        const bool branch_taken_0x113bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BD8u;
        // 0x113bdc: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113bd8) {
            ctx->pc = 0x113BECu;
            goto label_113bec;
        }
    }
    ctx->pc = 0x113BE0u;
    // 0x113be0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x113be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x113be4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x113BE4u;
    {
        const bool branch_taken_0x113be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BE4u;
        // 0x113be8: 0x24554710  addiu       $s5, $v0, 0x4710 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 18192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113be4) {
            ctx->pc = 0x113BF4u;
            goto label_113bf4;
        }
    }
    ctx->pc = 0x113BECu;
label_113bec:
    // 0x113bec: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x113becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x113bf0: 0x24554720  addiu       $s5, $v0, 0x4720
    ctx->pc = 0x113bf0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 18208));
label_113bf4:
    // 0x113bf4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x113bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x113bf8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x113BF8u;
    {
        const bool branch_taken_0x113bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BF8u;
        // 0x113bfc: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113bf8) {
            ctx->pc = 0x113C50u;
            goto label_113c50;
        }
    }
    ctx->pc = 0x113C00u;
    // 0x113c00: 0x82a20003  lb          $v0, 0x3($s5)
    ctx->pc = 0x113c00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 3)));
    // 0x113c04: 0x26a30003  addiu       $v1, $s5, 0x3
    ctx->pc = 0x113c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 3));
    // 0x113c08: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x113c08u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4));
    // 0x113c0c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x113c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x113c10: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x113C10u;
    {
        const bool branch_taken_0x113c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C10u;
        // 0x113c14: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c10) {
            ctx->pc = 0x113C50u;
            goto label_113c50;
        }
    }
    ctx->pc = 0x113C18u;
label_113c18:
    // 0x113c18: 0xc04709e  jal         func_11C278
    ctx->pc = 0x113C18u;
    SET_GPR_U32(ctx, 31, 0x113C20u);
    ctx->pc = 0x113C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113C18u;
    // 0x113c1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x113C18u, 0x113C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113C20u;
label_113c20:
    // 0x113c20: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x113C20u;
    {
        const bool branch_taken_0x113c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C20u;
        // 0x113c24: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c20) {
            ctx->pc = 0x113C58u;
            goto label_113c58;
        }
    }
    ctx->pc = 0x113C28u;
    // 0x113c28: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x113c28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x113c2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x113c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113c30: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x113c30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x113c34: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x113c34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x113c38: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x113c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x113c3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x113C3Cu;
    {
        const bool branch_taken_0x113c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C3Cu;
        // 0x113c40: 0x24754728  addiu       $s5, $v1, 0x4728 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 18216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c3c) {
            ctx->pc = 0x113C50u;
            goto label_113c50;
        }
    }
    ctx->pc = 0x113C44u;
    // 0x113c44: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x113c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x113c48: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x113c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x113c4c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x113c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_113c50:
    // 0x113c50: 0x10000410  b           . + 4 + (0x410 << 2)
    ctx->pc = 0x113C50u;
    {
        const bool branch_taken_0x113c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C50u;
        // 0x113c54: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c50) {
            ctx->pc = 0x114C94u;
            goto label_114c94;
        }
    }
    ctx->pc = 0x113C58u;
label_113c58:
    // 0x113c58: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x113c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113c5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x113c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113c60: 0xc045dee  jal         func_1177B8
    ctx->pc = 0x113C60u;
    SET_GPR_U32(ctx, 31, 0x113C68u);
    ctx->pc = 0x113C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113C60u;
    // 0x113c64: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1177B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1177B8u, 0x113C60u, 0x113C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113C68u;
label_113c68:
    // 0x113c68: 0x101d02  srl         $v1, $s0, 20
    ctx->pc = 0x113c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 20));
    // 0x113c6c: 0x307407ff  andi        $s4, $v1, 0x7FF
    ctx->pc = 0x113c6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x113c70: 0x12800015  beqz        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x113C70u;
    {
        const bool branch_taken_0x113c70 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x113C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C70u;
        // 0x113c74: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c70) {
            ctx->pc = 0x113CC8u;
            goto label_113cc8;
        }
    }
    ctx->pc = 0x113C78u;
    // 0x113c78: 0x2c0b82d  daddu       $s7, $s6, $zero
    ctx->pc = 0x113c78u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113c7c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x113c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x113c80: 0x17183f  dsra32      $v1, $s7, 0
    ctx->pc = 0x113c80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 23) >> (32 + 0));
    // 0x113c84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x113c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x113c88: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x113c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x113c8c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x113c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x113c90: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x113c90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x113c94: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x113c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x113c98: 0x2e5b824  and         $s7, $s7, $a1
    ctx->pc = 0x113c98u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 5));
    // 0x113c9c: 0x2e3b825  or          $s7, $s7, $v1
    ctx->pc = 0x113c9cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 3));
    // 0x113ca0: 0x3c043ff0  lui         $a0, 0x3FF0
    ctx->pc = 0x113ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16368 << 16));
    // 0x113ca4: 0x17103f  dsra32      $v0, $s7, 0
    ctx->pc = 0x113ca4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 23) >> (32 + 0));
    // 0x113ca8: 0x2694fc01  addiu       $s4, $s4, -0x3FF
    ctx->pc = 0x113ca8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966273));
    // 0x113cac: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x113cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x113cb0: 0x2e5b824  and         $s7, $s7, $a1
    ctx->pc = 0x113cb0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 5));
    // 0x113cb4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x113cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x113cb8: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x113cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x113cbc: 0x2e2b825  or          $s7, $s7, $v0
    ctx->pc = 0x113cbcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x113cc0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x113CC0u;
    {
        const bool branch_taken_0x113cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CC0u;
        // 0x113cc4: 0x8fb10004  lw          $s1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113cc0) {
            ctx->pc = 0x113D60u;
            goto label_113d60;
        }
    }
    ctx->pc = 0x113CC8u;
label_113cc8:
    // 0x113cc8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x113cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113ccc: 0x8fb10004  lw          $s1, 0x4($sp)
    ctx->pc = 0x113cccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x113cd0: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x113cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x113cd4: 0x24940432  addiu       $s4, $a0, 0x432
    ctx->pc = 0x113cd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 1074));
    // 0x113cd8: 0x2a820021  slti        $v0, $s4, 0x21
    ctx->pc = 0x113cd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x113cdc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x113CDCu;
    {
        const bool branch_taken_0x113cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CDCu;
        // 0x113ce0: 0x141023  negu        $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113cdc) {
            ctx->pc = 0x113D04u;
            goto label_113d04;
        }
    }
    ctx->pc = 0x113CE4u;
    // 0x113ce4: 0x24840412  addiu       $a0, $a0, 0x412
    ctx->pc = 0x113ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1042));
    // 0x113ce8: 0x141823  negu        $v1, $s4
    ctx->pc = 0x113ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x113cec: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x113cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x113cf0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x113cf0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x113cf4: 0x701804  sllv        $v1, $s0, $v1
    ctx->pc = 0x113cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 3) & 0x1F));
    // 0x113cf8: 0x821006  srlv        $v0, $v0, $a0
    ctx->pc = 0x113cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x113cfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x113CFCu;
    {
        const bool branch_taken_0x113cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CFCu;
        // 0x113d00: 0x628025  or          $s0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113cfc) {
            ctx->pc = 0x113D10u;
            goto label_113d10;
        }
    }
    ctx->pc = 0x113D04u;
label_113d04:
    // 0x113d04: 0x16183c  dsll32      $v1, $s6, 0
    ctx->pc = 0x113d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 0));
    // 0x113d08: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x113d08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x113d0c: 0x438004  sllv        $s0, $v1, $v0
    ctx->pc = 0x113d0cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
label_113d10:
    // 0x113d10: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x113D10u;
    SET_GPR_U32(ctx, 31, 0x113D18u);
    ctx->pc = 0x113D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113D10u;
    // 0x113d14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x113D10u, 0x113D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113D18u;
label_113d18:
    // 0x113d18: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x113D18u;
    {
        const bool branch_taken_0x113d18 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x113D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113D18u;
        // 0x113d1c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113d18) {
            ctx->pc = 0x113D34u;
            goto label_113d34;
        }
    }
    ctx->pc = 0x113D20u;
    // 0x113d20: 0x340583e0  ori         $a1, $zero, 0x83E0
    ctx->pc = 0x113d20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33760);
    // 0x113d24: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x113d24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x113d28: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x113D28u;
    SET_GPR_U32(ctx, 31, 0x113D30u);
    ctx->pc = 0x113D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113D28u;
    // 0x113d2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x113D28u, 0x113D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113D30u;
label_113d30:
    // 0x113d30: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x113d30u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_113d34:
    // 0x113d34: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x113d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x113d38: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x113d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x113d3c: 0x17183f  dsra32      $v1, $s7, 0
    ctx->pc = 0x113d3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 23) >> (32 + 0));
    // 0x113d40: 0x3c02fe10  lui         $v0, 0xFE10
    ctx->pc = 0x113d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65040 << 16));
    // 0x113d44: 0x2e4b824  and         $s7, $s7, $a0
    ctx->pc = 0x113d44u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 4));
    // 0x113d48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x113d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x113d4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x113d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113d50: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x113d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x113d54: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x113d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x113d58: 0x2694fbcd  addiu       $s4, $s4, -0x433
    ctx->pc = 0x113d58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966221));
    // 0x113d5c: 0x2e3b825  or          $s7, $s7, $v1
    ctx->pc = 0x113d5cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 3));
label_113d60:
    // 0x113d60: 0x3405ffe0  ori         $a1, $zero, 0xFFE0
    ctx->pc = 0x113d60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65504);
    // 0x113d64: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x113d64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x113d68: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x113D68u;
    SET_GPR_U32(ctx, 31, 0x113D70u);
    ctx->pc = 0x113D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113D68u;
    // 0x113d6c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x113D68u, 0x113D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113D70u;
label_113d70:
    // 0x113d70: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x113d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x113d74: 0xdc254730  ld          $a1, 0x4730($at)
    ctx->pc = 0x113d74u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264730u));
    // 0x113d78: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x113D78u;
    SET_GPR_U32(ctx, 31, 0x113D80u);
    ctx->pc = 0x113D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113D78u;
    // 0x113d7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x113D78u, 0x113D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113D80u;
label_113d80:
    // 0x113d80: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x113d80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x113d84: 0xdc254738  ld          $a1, 0x4738($at)
    ctx->pc = 0x113d84u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264738u));
    // 0x113d88: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x113D88u;
    SET_GPR_U32(ctx, 31, 0x113D90u);
    ctx->pc = 0x113D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113D88u;
    // 0x113d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x113D88u, 0x113D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113D90u;
label_113d90:
    // 0x113d90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x113d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113d94: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x113D94u;
    SET_GPR_U32(ctx, 31, 0x113D9Cu);
    ctx->pc = 0x113D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113D94u;
    // 0x113d98: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x113D94u, 0x113D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113D9Cu;
label_113d9c:
    // 0x113d9c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x113d9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x113da0: 0xdc254740  ld          $a1, 0x4740($at)
    ctx->pc = 0x113da0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x264740u));
    // 0x113da4: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x113DA4u;
    SET_GPR_U32(ctx, 31, 0x113DACu);
    ctx->pc = 0x113DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113DA4u;
    // 0x113da8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x113DA4u, 0x113DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113DACu;
label_113dac:
    // 0x113dac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x113dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113db0: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x113DB0u;
    SET_GPR_U32(ctx, 31, 0x113DB8u);
    ctx->pc = 0x113DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113DB0u;
    // 0x113db4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x113DB0u, 0x113DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113DB8u;
label_113db8:
    // 0x113db8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x113db8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113dbc: 0xc0470e0  jal         func_11C380
    ctx->pc = 0x113DBCu;
    SET_GPR_U32(ctx, 31, 0x113DC4u);
    ctx->pc = 0x113DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113DBCu;
    // 0x113dc0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C380u, 0x113DBCu, 0x113DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113DC4u;
label_113dc4:
    // 0x113dc4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x113dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113dc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x113dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113dcc: 0xc04709e  jal         func_11C278
    ctx->pc = 0x113DCCu;
    SET_GPR_U32(ctx, 31, 0x113DD4u);
    ctx->pc = 0x113DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113DCCu;
    // 0x113dd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x113DCCu, 0x113DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113DD4u;
label_113dd4:
    // 0x113dd4: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x113DD4u;
    {
        const bool branch_taken_0x113dd4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x113DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DD4u;
        // 0x113dd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113dd4) {
            ctx->pc = 0x113DFCu;
            goto label_113dfc;
        }
    }
    ctx->pc = 0x113DDCu;
    // 0x113ddc: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x113DDCu;
    SET_GPR_U32(ctx, 31, 0x113DE4u);
    ctx->pc = 0x113DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113DDCu;
    // 0x113de0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x113DDCu, 0x113DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113DE4u;
label_113de4:
    // 0x113de4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x113de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113de8: 0xc04709e  jal         func_11C278
    ctx->pc = 0x113DE8u;
    SET_GPR_U32(ctx, 31, 0x113DF0u);
    ctx->pc = 0x113DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113DE8u;
    // 0x113dec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x113DE8u, 0x113DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113DF0u;
label_113df0:
    // 0x113df0: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x113df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x113df4: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x113df4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3));
    // 0x113df8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x113df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113dfc:
    // 0x113dfc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x113dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x113e00: 0x2e620017  sltiu       $v0, $s3, 0x17
    ctx->pc = 0x113e00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x113e04: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x113E04u;
    {
        const bool branch_taken_0x113e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E04u;
        // 0x113e08: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e04) {
            ctx->pc = 0x113E38u;
            goto label_113e38;
        }
    }
    ctx->pc = 0x113E0Cu;
    // 0x113e0c: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x113e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x113e10: 0x244247c8  addiu       $v0, $v0, 0x47C8
    ctx->pc = 0x113e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18376));
    // 0x113e14: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x113e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113e18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x113e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x113e1c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x113e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x113e20: 0xc04709e  jal         func_11C278
    ctx->pc = 0x113E20u;
    SET_GPR_U32(ctx, 31, 0x113E28u);
    ctx->pc = 0x113E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113E20u;
    // 0x113e24: 0xdc650000  ld          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x113E20u, 0x113E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113E28u;
label_113e28:
    // 0x113e28: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x113e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x113e2c: 0x2664ffff  addiu       $a0, $s3, -0x1
    ctx->pc = 0x113e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x113e30: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x113e30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x113e34: 0x83980a  movz        $s3, $a0, $v1
    ctx->pc = 0x113e34u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4));
label_113e38:
    // 0x113e38: 0x2341023  subu        $v0, $s1, $s4
    ctx->pc = 0x113e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x113e3c: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x113e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x113e40: 0x6020004  bltzl       $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x113E40u;
    {
        const bool branch_taken_0x113e40 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x113e40) {
            ctx->pc = 0x113E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113E40u;
            // 0x113e44: 0x108023  negu        $s0, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113E54u;
            goto label_113e54;
        }
    }
    ctx->pc = 0x113E48u;
    // 0x113e48: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x113e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x113e4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x113E4Cu;
    {
        const bool branch_taken_0x113e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E4Cu;
        // 0x113e50: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e4c) {
            ctx->pc = 0x113E5Cu;
            goto label_113e5c;
        }
    }
    ctx->pc = 0x113E54u;
label_113e54:
    // 0x113e54: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x113e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x113e58: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x113e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_113e5c:
    // 0x113e5c: 0x6600006  bltz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x113E5Cu;
    {
        const bool branch_taken_0x113e5c = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x113E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E5Cu;
        // 0x113e60: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e5c) {
            ctx->pc = 0x113E78u;
            goto label_113e78;
        }
    }
    ctx->pc = 0x113E64u;
    // 0x113e64: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x113e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x113e68: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x113e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x113e6c: 0xafb3003c  sw          $s3, 0x3C($sp)
    ctx->pc = 0x113e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 19));
    // 0x113e70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x113E70u;
    {
        const bool branch_taken_0x113e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E70u;
        // 0x113e74: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e70) {
            ctx->pc = 0x113E90u;
            goto label_113e90;
        }
    }
    ctx->pc = 0x113E78u;
label_113e78:
    // 0x113e78: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x113e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x113e7c: 0x131023  negu        $v0, $s3
    ctx->pc = 0x113e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x113e80: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x113e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x113e84: 0x932023  subu        $a0, $a0, $s3
    ctx->pc = 0x113e84u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x113e88: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x113e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x113e8c: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x113e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_113e90:
    // 0x113e90: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x113e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x113e94: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x113e94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113e98: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x113e98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x113e9c: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x113e9cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0));
    // 0x113ea0: 0x28820006  slti        $v0, $a0, 0x6
    ctx->pc = 0x113ea0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x113ea4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x113EA4u;
    {
        const bool branch_taken_0x113ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EA4u;
        // 0x113ea8: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ea4) {
            ctx->pc = 0x113EB8u;
            goto label_113eb8;
        }
    }
    ctx->pc = 0x113EACu;
    // 0x113eac: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x113eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x113eb0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x113eb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113eb4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x113eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_113eb8:
    // 0x113eb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x113eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113ebc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x113ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x113ec0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x113ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x113ec4: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x113ec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x113ec8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x113EC8u;
    {
        const bool branch_taken_0x113ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EC8u;
        // 0x113ecc: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ec8) {
            ctx->pc = 0x113F4Cu;
            goto label_113f4c;
        }
    }
    ctx->pc = 0x113ED0u;
    // 0x113ed0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x113ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x113ed4: 0x24424750  addiu       $v0, $v0, 0x4750
    ctx->pc = 0x113ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18256));
    // 0x113ed8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x113ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x113edc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x113edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x113ee0: 0x800008  jr          $a0
    ctx->pc = 0x113EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x113EE8u: goto label_113ee8;
            case 0x113F04u: goto label_113f04;
            case 0x113F08u: goto label_113f08;
            case 0x113F28u: goto label_113f28;
            case 0x113F2Cu: goto label_113f2c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113EE0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x113EE8u;
label_113ee8:
    // 0x113ee8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x113ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x113eec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x113eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x113ef0: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x113ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x113ef4: 0x24140012  addiu       $s4, $zero, 0x12
    ctx->pc = 0x113ef4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x113ef8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x113ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x113efc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x113EFCu;
    {
        const bool branch_taken_0x113efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EFCu;
        // 0x113f00: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113efc) {
            ctx->pc = 0x113F4Cu;
            goto label_113f4c;
        }
    }
    ctx->pc = 0x113F04u;
label_113f04:
    // 0x113f04: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x113f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_113f08:
    // 0x113f08: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x113f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x113f0c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x113f0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113f10: 0x3102a  slt         $v0, $zero, $v1
    ctx->pc = 0x113f10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x113f14: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x113f14u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3));
    // 0x113f18: 0xafb4000c  sw          $s4, 0xC($sp)
    ctx->pc = 0x113f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 20));
    // 0x113f1c: 0xafb40028  sw          $s4, 0x28($sp)
    ctx->pc = 0x113f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 20));
    // 0x113f20: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x113F20u;
    {
        const bool branch_taken_0x113f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F20u;
        // 0x113f24: 0xafb40020  sw          $s4, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f20) {
            ctx->pc = 0x113F4Cu;
            goto label_113f4c;
        }
    }
    ctx->pc = 0x113F28u;
label_113f28:
    // 0x113f28: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x113f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_113f2c:
    // 0x113f2c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x113f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x113f30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x113f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113f34: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x113f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x113f38: 0x24540001  addiu       $s4, $v0, 0x1
    ctx->pc = 0x113f38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x113f3c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x113f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x113f40: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x113f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
    // 0x113f44: 0x14102a  slt         $v0, $zero, $s4
    ctx->pc = 0x113f44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x113f48: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x113f48u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3));
label_113f4c:
    // 0x113f4c: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x113f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x113f50: 0x2e820018  sltiu       $v0, $s4, 0x18
    ctx->pc = 0x113f50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x113f54: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x113F54u;
    {
        const bool branch_taken_0x113f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F54u;
        // 0x113f58: 0xafc00044  sw          $zero, 0x44($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f54) {
            ctx->pc = 0x113F90u;
            goto label_113f90;
        }
    }
    ctx->pc = 0x113F5Cu;
    // 0x113f5c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x113f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x113f60: 0x2c51000f  sltiu       $s1, $v0, 0xF
    ctx->pc = 0x113f60u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x113f64: 0x0  nop
    ctx->pc = 0x113f64u;
    // NOP
label_113f68:
    // 0x113f68: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x113f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x113f6c: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x113f6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x113f70: 0x26020014  addiu       $v0, $s0, 0x14
    ctx->pc = 0x113f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x113f74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x113f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x113f78: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x113f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x113f7c: 0xafc30044  sw          $v1, 0x44($fp)
    ctx->pc = 0x113f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 3));
    // 0x113f80: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x113F80u;
    {
        const bool branch_taken_0x113f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x113f80) {
            ctx->pc = 0x113F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113f68;
        }
    }
    ctx->pc = 0x113F88u;
    // 0x113f88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x113F88u;
    {
        const bool branch_taken_0x113f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F88u;
        // 0x113f8c: 0x8fc50044  lw          $a1, 0x44($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f88) {
            ctx->pc = 0x113F9Cu;
            goto label_113f9c;
        }
    }
    ctx->pc = 0x113F90u;
label_113f90:
    // 0x113f90: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x113f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x113f94: 0x2c71000f  sltiu       $s1, $v1, 0xF
    ctx->pc = 0x113f94u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x113f98: 0x8fc50044  lw          $a1, 0x44($fp)
    ctx->pc = 0x113f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_113f9c:
    // 0x113f9c: 0xc045a92  jal         func_116A48
    ctx->pc = 0x113F9Cu;
    SET_GPR_U32(ctx, 31, 0x113FA4u);
    ctx->pc = 0x113FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113F9Cu;
    // 0x113fa0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A48u, 0x113F9Cu, 0x113FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113FA4u;
label_113fa4:
    // 0x113fa4: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x113fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x113fa8: 0xafc20040  sw          $v0, 0x40($fp)
    ctx->pc = 0x113fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 2));
    // 0x113fac: 0x12200102  beqz        $s1, . + 4 + (0x102 << 2)
    ctx->pc = 0x113FACu;
    {
        const bool branch_taken_0x113fac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x113FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FACu;
        // 0x113fb0: 0x8fb50058  lw          $s5, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113fac) {
            ctx->pc = 0x1143B8u;
            goto label_1143b8;
        }
    }
    ctx->pc = 0x113FB4u;
    // 0x113fb4: 0x12400100  beqz        $s2, . + 4 + (0x100 << 2)
    ctx->pc = 0x113FB4u;
    {
        const bool branch_taken_0x113fb4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x113FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FB4u;
        // 0x113fb8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113fb4) {
            ctx->pc = 0x1143B8u;
            goto label_1143b8;
        }
    }
    ctx->pc = 0x113FBCu;
    // 0x113fbc: 0x2c0b82d  daddu       $s7, $s6, $zero
    ctx->pc = 0x113fbcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113fc0: 0xafb3002c  sw          $s3, 0x2C($sp)
    ctx->pc = 0x113fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 19));
    // 0x113fc4: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x113fc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x113fc8: 0x1a600024  blez        $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x113FC8u;
    {
        const bool branch_taken_0x113fc8 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x113FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FC8u;
        // 0x113fcc: 0xafa40024  sw          $a0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113fc8) {
            ctx->pc = 0x11405Cu;
            goto label_11405c;
        }
    }
    ctx->pc = 0x113FD0u;
    // 0x113fd0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x113fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x113fd4: 0x3263000f  andi        $v1, $s3, 0xF
    ctx->pc = 0x113fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)15);
    // 0x113fd8: 0x244247c8  addiu       $v0, $v0, 0x47C8
    ctx->pc = 0x113fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18376));
    // 0x113fdc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x113fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x113fe0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x113fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x113fe4: 0x138103  sra         $s0, $s3, 4
    ctx->pc = 0x113fe4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 19), 4));
    // 0x113fe8: 0x32020010  andi        $v0, $s0, 0x10
    ctx->pc = 0x113fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
    // 0x113fec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x113FECu;
    {
        const bool branch_taken_0x113fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FECu;
        // 0x113ff0: 0xdc720000  ld          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113fec) {
            ctx->pc = 0x114010u;
            goto label_114010;
        }
    }
    ctx->pc = 0x113FF4u;
    // 0x113ff4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x113ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x113ff8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x113ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113ffc: 0xdc4548b0  ld          $a1, 0x48B0($v0)
    ctx->pc = 0x113ffcu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2648B0u));
    // 0x114000: 0x3210000f  andi        $s0, $s0, 0xF
    ctx->pc = 0x114000u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x114004: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x114004u;
    SET_GPR_U32(ctx, 31, 0x11400Cu);
    ctx->pc = 0x114008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114004u;
    // 0x114008: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x114004u, 0x11400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11400Cu;
label_11400c:
    // 0x11400c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x11400cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_114010:
    // 0x114010: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x114010u;
    {
        const bool branch_taken_0x114010 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x114014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114010u;
        // 0x114014: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114010) {
            ctx->pc = 0x114048u;
            goto label_114048;
        }
    }
    ctx->pc = 0x114018u;
    // 0x114018: 0x24514890  addiu       $s1, $v0, 0x4890
    ctx->pc = 0x114018u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 18576));
    // 0x11401c: 0x0  nop
    ctx->pc = 0x11401cu;
    // NOP
label_114020:
    // 0x114020: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x114020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x114024: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x114024u;
    {
        const bool branch_taken_0x114024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114024u;
        // 0x114028: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114024) {
            ctx->pc = 0x11403Cu;
            goto label_11403c;
        }
    }
    ctx->pc = 0x11402Cu;
    // 0x11402c: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x11402cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x114030: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x114030u;
    SET_GPR_U32(ctx, 31, 0x114038u);
    ctx->pc = 0x114034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114030u;
    // 0x114034: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x114030u, 0x114038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114038u;
label_114038:
    // 0x114038: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x114038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11403c:
    // 0x11403c: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x11403cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x114040: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x114040u;
    {
        const bool branch_taken_0x114040 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x114044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114040u;
        // 0x114044: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114040) {
            ctx->pc = 0x114020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114020;
        }
    }
    ctx->pc = 0x114048u;
label_114048:
    // 0x114048: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x114048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11404c: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x11404Cu;
    SET_GPR_U32(ctx, 31, 0x114054u);
    ctx->pc = 0x114050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11404Cu;
    // 0x114050: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x11404Cu, 0x114054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114054u;
label_114054:
    // 0x114054: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x114054u;
    {
        const bool branch_taken_0x114054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114054u;
        // 0x114058: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114054) {
            ctx->pc = 0x1140C0u;
            goto label_1140c0;
        }
    }
    ctx->pc = 0x11405Cu;
label_11405c:
    // 0x11405c: 0x138823  negu        $s1, $s3
    ctx->pc = 0x11405cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x114060: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x114060u;
    {
        const bool branch_taken_0x114060 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x114064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114060u;
        // 0x114064: 0x3c030026  lui         $v1, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114060) {
            ctx->pc = 0x1140C0u;
            goto label_1140c0;
        }
    }
    ctx->pc = 0x114068u;
    // 0x114068: 0x3222000f  andi        $v0, $s1, 0xF
    ctx->pc = 0x114068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
    // 0x11406c: 0x246347c8  addiu       $v1, $v1, 0x47C8
    ctx->pc = 0x11406cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18376));
    // 0x114070: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x114070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x114074: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x114074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x114078: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x114078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11407c: 0xdc440000  ld          $a0, 0x0($v0)
    ctx->pc = 0x11407cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x114080: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x114080u;
    SET_GPR_U32(ctx, 31, 0x114088u);
    ctx->pc = 0x114084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114080u;
    // 0x114084: 0x118103  sra         $s0, $s1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x114080u, 0x114088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114088u;
label_114088:
    // 0x114088: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x114088u;
    {
        const bool branch_taken_0x114088 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x11408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114088u;
        // 0x11408c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114088) {
            ctx->pc = 0x1140C0u;
            goto label_1140c0;
        }
    }
    ctx->pc = 0x114090u;
    // 0x114090: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x114090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x114094: 0x24514890  addiu       $s1, $v0, 0x4890
    ctx->pc = 0x114094u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 18576));
label_114098:
    // 0x114098: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x114098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x11409c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11409Cu;
    {
        const bool branch_taken_0x11409c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1140A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11409Cu;
        // 0x1140a0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11409c) {
            ctx->pc = 0x1140B4u;
            goto label_1140b4;
        }
    }
    ctx->pc = 0x1140A4u;
    // 0x1140a4: 0xde240000  ld          $a0, 0x0($s1)
    ctx->pc = 0x1140a4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1140a8: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1140A8u;
    SET_GPR_U32(ctx, 31, 0x1140B0u);
    ctx->pc = 0x1140ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1140A8u;
    // 0x1140ac: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1140A8u, 0x1140B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1140B0u;
label_1140b0:
    // 0x1140b0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1140b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1140b4:
    // 0x1140b4: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x1140b4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x1140b8: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1140B8u;
    {
        const bool branch_taken_0x1140b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1140BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1140B8u;
        // 0x1140bc: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1140b8) {
            ctx->pc = 0x114098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114098;
        }
    }
    ctx->pc = 0x1140C0u;
label_1140c0:
    // 0x1140c0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1140c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1140c4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1140C4u;
    {
        const bool branch_taken_0x1140c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1140c4) {
            ctx->pc = 0x114118u;
            goto label_114118;
        }
    }
    ctx->pc = 0x1140CCu;
    // 0x1140cc: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x1140ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1140d0: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x1140d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x1140d4: 0xc04709e  jal         func_11C278
    ctx->pc = 0x1140D4u;
    SET_GPR_U32(ctx, 31, 0x1140DCu);
    ctx->pc = 0x1140D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1140D4u;
    // 0x1140d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x1140D4u, 0x1140DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1140DCu;
label_1140dc:
    // 0x1140dc: 0x441000e  bgez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1140DCu;
    {
        const bool branch_taken_0x1140dc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1140E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1140DCu;
        // 0x1140e0: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1140dc) {
            ctx->pc = 0x114118u;
            goto label_114118;
        }
    }
    ctx->pc = 0x1140E4u;
    // 0x1140e4: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1140E4u;
    {
        const bool branch_taken_0x1140e4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1140e4) {
            ctx->pc = 0x114118u;
            goto label_114118;
        }
    }
    ctx->pc = 0x1140ECu;
    // 0x1140ec: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1140ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1140f0: 0x188000ac  blez        $a0, . + 4 + (0xAC << 2)
    ctx->pc = 0x1140F0u;
    {
        const bool branch_taken_0x1140f0 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1140F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1140F0u;
        // 0x1140f4: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1140f0) {
            ctx->pc = 0x1143A4u;
            goto label_1143a4;
        }
    }
    ctx->pc = 0x1140F8u;
    // 0x1140f8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1140f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1140fc: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1140fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x114100: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x114100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x114104: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x114104u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x114108: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x114108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x11410c: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11410Cu;
    SET_GPR_U32(ctx, 31, 0x114114u);
    ctx->pc = 0x114110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11410Cu;
    // 0x114110: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11410Cu, 0x114114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114114u;
label_114114:
    // 0x114114: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x114114u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_114118:
    // 0x114118: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x114118u;
    SET_GPR_U32(ctx, 31, 0x114120u);
    ctx->pc = 0x11411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114118u;
    // 0x11411c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x114118u, 0x114120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114120u;
label_114120:
    // 0x114120: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x114120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114124: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x114124u;
    SET_GPR_U32(ctx, 31, 0x11412Cu);
    ctx->pc = 0x114128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114124u;
    // 0x114128: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x114124u, 0x11412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11412Cu;
label_11412c:
    // 0x11412c: 0x34058038  ori         $a1, $zero, 0x8038
    ctx->pc = 0x11412cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32824);
    // 0x114130: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x114130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x114134: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x114134u;
    SET_GPR_U32(ctx, 31, 0x11413Cu);
    ctx->pc = 0x114138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114134u;
    // 0x114138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x114134u, 0x11413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11413Cu;
label_11413c:
    // 0x11413c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11413cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114140: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x114140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x114144: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x114144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x114148: 0x12183f  dsra32      $v1, $s2, 0
    ctx->pc = 0x114148u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x11414c: 0x3c02fcc0  lui         $v0, 0xFCC0
    ctx->pc = 0x11414cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64704 << 16));
    // 0x114150: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x114150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x114154: 0x2449024  and         $s2, $s2, $a0
    ctx->pc = 0x114154u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x114158: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x114158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11415c: 0x2439025  or          $s2, $s2, $v1
    ctx->pc = 0x11415cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x114160: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x114160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114164: 0x54600017  bnel        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x114164u;
    {
        const bool branch_taken_0x114164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x114164) {
            ctx->pc = 0x114168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114164u;
            // 0x114168: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1141C4u;
            goto label_1141c4;
        }
    }
    ctx->pc = 0x11416Cu;
    // 0x11416c: 0x34058028  ori         $a1, $zero, 0x8028
    ctx->pc = 0x11416cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32808);
    // 0x114170: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x114170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x114174: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x114174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114178: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x114178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x11417c: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x11417Cu;
    SET_GPR_U32(ctx, 31, 0x114184u);
    ctx->pc = 0x114180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11417Cu;
    // 0x114180: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x11417Cu, 0x114184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114184u;
label_114184:
    // 0x114184: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x114184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114188: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x114188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11418c: 0xc04709e  jal         func_11C278
    ctx->pc = 0x11418Cu;
    SET_GPR_U32(ctx, 31, 0x114194u);
    ctx->pc = 0x114190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11418Cu;
    // 0x114190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x11418Cu, 0x114194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114194u;
label_114194:
    // 0x114194: 0x1c4001ca  bgtz        $v0, . + 4 + (0x1CA << 2)
    ctx->pc = 0x114194u;
    {
        const bool branch_taken_0x114194 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x114198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114194u;
        // 0x114198: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114194) {
            ctx->pc = 0x1148C0u;
            goto label_1148c0;
        }
    }
    ctx->pc = 0x11419Cu;
    // 0x11419c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11419cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1141a0: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1141A0u;
    SET_GPR_U32(ctx, 31, 0x1141A8u);
    ctx->pc = 0x1141A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1141A0u;
    // 0x1141a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1141A0u, 0x1141A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1141A8u;
label_1141a8:
    // 0x1141a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1141a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1141ac: 0xc04709e  jal         func_11C278
    ctx->pc = 0x1141ACu;
    SET_GPR_U32(ctx, 31, 0x1141B4u);
    ctx->pc = 0x1141B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1141ACu;
    // 0x1141b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x1141ACu, 0x1141B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1141B4u;
label_1141b4:
    // 0x1141b4: 0x44001be  bltz        $v0, . + 4 + (0x1BE << 2)
    ctx->pc = 0x1141B4u;
    {
        const bool branch_taken_0x1141b4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1141B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1141B4u;
        // 0x1141b8: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1141b4) {
            ctx->pc = 0x1148B0u;
            goto label_1148b0;
        }
    }
    ctx->pc = 0x1141BCu;
    // 0x1141bc: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1141BCu;
    {
        const bool branch_taken_0x1141bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1141C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1141BCu;
        // 0x1141c0: 0x2e0b02d  daddu       $s6, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1141bc) {
            ctx->pc = 0x1143ACu;
            goto label_1143ac;
        }
    }
    ctx->pc = 0x1141C4u;
label_1141c4:
    // 0x1141c4: 0x1080003a  beqz        $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1141C4u;
    {
        const bool branch_taken_0x1141c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1141C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1141C4u;
        // 0x1141c8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1141c4) {
            ctx->pc = 0x1142B0u;
            goto label_1142b0;
        }
    }
    ctx->pc = 0x1141CCu;
    // 0x1141cc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1141ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1141d0: 0x246347c8  addiu       $v1, $v1, 0x47C8
    ctx->pc = 0x1141d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18376));
    // 0x1141d4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1141d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1141d8: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x1141d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1141dc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1141dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1141e0: 0x3404ff80  ori         $a0, $zero, 0xFF80
    ctx->pc = 0x1141e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x1141e4: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1141e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1141e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1141e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1141ec: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x1141ECu;
    SET_GPR_U32(ctx, 31, 0x1141F4u);
    ctx->pc = 0x1141F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1141ECu;
    // 0x1141f0: 0xdc450000  ld          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x1141ECu, 0x1141F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1141F4u;
label_1141f4:
    // 0x1141f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1141f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1141f8: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x1141F8u;
    SET_GPR_U32(ctx, 31, 0x114200u);
    ctx->pc = 0x1141FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1141F8u;
    // 0x1141fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x1141F8u, 0x114200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114200u;
label_114200:
    // 0x114200: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x114200u;
    {
        const bool branch_taken_0x114200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114200u;
        // 0x114204: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114200) {
            ctx->pc = 0x114230u;
            goto label_114230;
        }
    }
    ctx->pc = 0x114208u;
label_114208:
    // 0x114208: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x114208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x11420c: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x11420cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x114210: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x114210u;
    SET_GPR_U32(ctx, 31, 0x114218u);
    ctx->pc = 0x114214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114210u;
    // 0x114214: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x114210u, 0x114218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114218u;
label_114218:
    // 0x114218: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x114218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x11421c: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x11421cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x114220: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x114220u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114224: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x114224u;
    SET_GPR_U32(ctx, 31, 0x11422Cu);
    ctx->pc = 0x114228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114224u;
    // 0x114228: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x114224u, 0x11422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11422Cu;
label_11422c:
    // 0x11422c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x11422cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_114230:
    // 0x114230: 0xc0470e0  jal         func_11C380
    ctx->pc = 0x114230u;
    SET_GPR_U32(ctx, 31, 0x114238u);
    ctx->pc = 0x114234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114230u;
    // 0x114234: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C380u, 0x114230u, 0x114238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114238u;
label_114238:
    // 0x114238: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x114238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11423c: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x11423Cu;
    SET_GPR_U32(ctx, 31, 0x114244u);
    ctx->pc = 0x114240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11423Cu;
    // 0x114240: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x11423Cu, 0x114244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114244u;
label_114244:
    // 0x114244: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x114244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114248: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x114248u;
    SET_GPR_U32(ctx, 31, 0x114250u);
    ctx->pc = 0x11424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114248u;
    // 0x11424c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x114248u, 0x114250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114250u;
label_114250:
    // 0x114250: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x114250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114254: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x114254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114258: 0x26220030  addiu       $v0, $s1, 0x30
    ctx->pc = 0x114258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x11425c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11425cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114260: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x114260u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x114264: 0xc04709e  jal         func_11C278
    ctx->pc = 0x114264u;
    SET_GPR_U32(ctx, 31, 0x11426Cu);
    ctx->pc = 0x114268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114264u;
    // 0x114268: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x114264u, 0x11426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11426Cu;
label_11426c:
    // 0x11426c: 0x442027f  bltzl       $v0, . + 4 + (0x27F << 2)
    ctx->pc = 0x11426Cu;
    {
        const bool branch_taken_0x11426c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x11426c) {
            ctx->pc = 0x114270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11426Cu;
            // 0x114270: 0x26770001  addiu       $s7, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114C6Cu;
            goto label_114c6c;
        }
    }
    ctx->pc = 0x114274u;
    // 0x114274: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x114274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x114278: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x114278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x11427c: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x11427Cu;
    SET_GPR_U32(ctx, 31, 0x114284u);
    ctx->pc = 0x114280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11427Cu;
    // 0x114280: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x11427Cu, 0x114284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114284u;
label_114284:
    // 0x114284: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x114284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114288: 0xc04709e  jal         func_11C278
    ctx->pc = 0x114288u;
    SET_GPR_U32(ctx, 31, 0x114290u);
    ctx->pc = 0x11428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114288u;
    // 0x11428c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x114288u, 0x114290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114290u;
label_114290:
    // 0x114290: 0x4400098  bltz        $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x114290u;
    {
        const bool branch_taken_0x114290 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x114294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114290u;
        // 0x114294: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114290) {
            ctx->pc = 0x1144F4u;
            goto label_1144f4;
        }
    }
    ctx->pc = 0x114298u;
    // 0x114298: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x114298u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x11429c: 0x283102a  slt         $v0, $s4, $v1
    ctx->pc = 0x11429cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1142a0: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1142A0u;
    {
        const bool branch_taken_0x1142a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1142a0) {
            ctx->pc = 0x114208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114208;
        }
    }
    ctx->pc = 0x1142A8u;
    // 0x1142a8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1142A8u;
    {
        const bool branch_taken_0x1142a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1142ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1142A8u;
        // 0x1142ac: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1142a8) {
            ctx->pc = 0x1143A8u;
            goto label_1143a8;
        }
    }
    ctx->pc = 0x1142B0u;
label_1142b0:
    // 0x1142b0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1142b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1142b4: 0x246347c8  addiu       $v1, $v1, 0x47C8
    ctx->pc = 0x1142b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18376));
    // 0x1142b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1142b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1142bc: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x1142bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1142c0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1142c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1142c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1142c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1142c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1142c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1142cc: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1142CCu;
    SET_GPR_U32(ctx, 31, 0x1142D4u);
    ctx->pc = 0x1142D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1142CCu;
    // 0x1142d0: 0xdc440000  ld          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1142CCu, 0x1142D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1142D4u;
label_1142d4:
    // 0x1142d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1142D4u;
    {
        const bool branch_taken_0x1142d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1142D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1142D4u;
        // 0x1142d8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1142d4) {
            ctx->pc = 0x1142F8u;
            goto label_1142f8;
        }
    }
    ctx->pc = 0x1142DCu;
    // 0x1142dc: 0x0  nop
    ctx->pc = 0x1142dcu;
    // NOP
label_1142e0:
    // 0x1142e0: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1142e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1142e4: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x1142e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1142e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1142e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1142ec: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1142ECu;
    SET_GPR_U32(ctx, 31, 0x1142F4u);
    ctx->pc = 0x1142F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1142ECu;
    // 0x1142f0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1142ECu, 0x1142F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1142F4u;
label_1142f4:
    // 0x1142f4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1142f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1142f8:
    // 0x1142f8: 0xc0470e0  jal         func_11C380
    ctx->pc = 0x1142F8u;
    SET_GPR_U32(ctx, 31, 0x114300u);
    ctx->pc = 0x1142FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1142F8u;
    // 0x1142fc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C380u, 0x1142F8u, 0x114300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114300u;
label_114300:
    // 0x114300: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x114300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114304: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x114304u;
    SET_GPR_U32(ctx, 31, 0x11430Cu);
    ctx->pc = 0x114308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114304u;
    // 0x114308: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x114304u, 0x11430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11430Cu;
label_11430c:
    // 0x11430c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x11430cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114310: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x114310u;
    SET_GPR_U32(ctx, 31, 0x114318u);
    ctx->pc = 0x114314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114310u;
    // 0x114314: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x114310u, 0x114318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114318u;
label_114318:
    // 0x114318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x114318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11431c: 0x26220030  addiu       $v0, $s1, 0x30
    ctx->pc = 0x11431cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x114320: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x114320u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x114324: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x114324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114328: 0x1682ffed  bne         $s4, $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x114328u;
    {
        const bool branch_taken_0x114328 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x11432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114328u;
        // 0x11432c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114328) {
            ctx->pc = 0x1142E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1142e0;
        }
    }
    ctx->pc = 0x114330u;
    // 0x114330: 0x3404ff80  ori         $a0, $zero, 0xFF80
    ctx->pc = 0x114330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x114334: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x114334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x114338: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x114338u;
    SET_GPR_U32(ctx, 31, 0x114340u);
    ctx->pc = 0x11433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114338u;
    // 0x11433c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x114338u, 0x114340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114340u;
label_114340:
    // 0x114340: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x114340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114344: 0xc04709e  jal         func_11C278
    ctx->pc = 0x114344u;
    SET_GPR_U32(ctx, 31, 0x11434Cu);
    ctx->pc = 0x114348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114344u;
    // 0x114348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x114344u, 0x11434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11434Cu;
label_11434c:
    // 0x11434c: 0x5c40006a  bgtzl       $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x11434Cu;
    {
        const bool branch_taken_0x11434c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x11434c) {
            ctx->pc = 0x114350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11434Cu;
            // 0x114350: 0x26770001  addiu       $s7, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1144F8u;
            goto label_1144f8;
        }
    }
    ctx->pc = 0x114354u;
    // 0x114354: 0x3404ff80  ori         $a0, $zero, 0xFF80
    ctx->pc = 0x114354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x114358: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x114358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x11435c: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x11435Cu;
    SET_GPR_U32(ctx, 31, 0x114364u);
    ctx->pc = 0x114360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11435Cu;
    // 0x114360: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x11435Cu, 0x114364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114364u;
label_114364:
    // 0x114364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x114364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114368: 0xc04709e  jal         func_11C278
    ctx->pc = 0x114368u;
    SET_GPR_U32(ctx, 31, 0x114370u);
    ctx->pc = 0x11436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114368u;
    // 0x11436c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x114368u, 0x114370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114370u;
label_114370:
    // 0x114370: 0x441000d  bgez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x114370u;
    {
        const bool branch_taken_0x114370 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x114374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114370u;
        // 0x114374: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114370) {
            ctx->pc = 0x1143A8u;
            goto label_1143a8;
        }
    }
    ctx->pc = 0x114378u;
    // 0x114378: 0x26770001  addiu       $s7, $s3, 0x1
    ctx->pc = 0x114378u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x11437c: 0x0  nop
    ctx->pc = 0x11437cu;
    // NOP
label_114380:
    // 0x114380: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x114380u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x114384: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x114384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x114388: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x114388u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x11438c: 0x0  nop
    ctx->pc = 0x11438cu;
    // NOP
    // 0x114390: 0x0  nop
    ctx->pc = 0x114390u;
    // NOP
    // 0x114394: 0x1043fffa  beq         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x114394u;
    {
        const bool branch_taken_0x114394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x114394) {
            ctx->pc = 0x114380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114380;
        }
    }
    ctx->pc = 0x11439Cu;
    // 0x11439c: 0x10000233  b           . + 4 + (0x233 << 2)
    ctx->pc = 0x11439Cu;
    {
        const bool branch_taken_0x11439c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1143A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11439Cu;
        // 0x1143a0: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11439c) {
            ctx->pc = 0x114C6Cu;
            goto label_114c6c;
        }
    }
    ctx->pc = 0x1143A4u;
label_1143a4:
    // 0x1143a4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1143a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1143a8:
    // 0x1143a8: 0x2e0b02d  daddu       $s6, $s7, $zero
    ctx->pc = 0x1143a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1143ac:
    // 0x1143ac: 0x8fb3002c  lw          $s3, 0x2C($sp)
    ctx->pc = 0x1143acu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1143b0: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1143b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1143b4: 0x8fb50058  lw          $s5, 0x58($sp)
    ctx->pc = 0x1143b4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1143b8:
    // 0x1143b8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1143b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1143bc: 0x460005e  bltz        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x1143BCu;
    {
        const bool branch_taken_0x1143bc = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1143C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143BCu;
        // 0x1143c0: 0x2a62000f  slti        $v0, $s3, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143bc) {
            ctx->pc = 0x114538u;
            goto label_114538;
        }
    }
    ctx->pc = 0x1143C4u;
    // 0x1143c4: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1143C4u;
    {
        const bool branch_taken_0x1143c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1143C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143C4u;
        // 0x1143c8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143c4) {
            ctx->pc = 0x114538u;
            goto label_114538;
        }
    }
    ctx->pc = 0x1143CCu;
    // 0x1143cc: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x1143ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1143d0: 0x244247c8  addiu       $v0, $v0, 0x47C8
    ctx->pc = 0x1143d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18376));
    // 0x1143d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1143d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1143d8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1143d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1143dc: 0x4410012  bgez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1143DCu;
    {
        const bool branch_taken_0x1143dc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1143E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143DCu;
        // 0x1143e0: 0xdc720000  ld          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143dc) {
            ctx->pc = 0x114428u;
            goto label_114428;
        }
    }
    ctx->pc = 0x1143E4u;
    // 0x1143e4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1143e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1143e8: 0x1c600011  bgtz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1143E8u;
    {
        const bool branch_taken_0x1143e8 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1143ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143E8u;
        // 0x1143ec: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143e8) {
            ctx->pc = 0x114430u;
            goto label_114430;
        }
    }
    ctx->pc = 0x1143F0u;
    // 0x1143f0: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1143f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1143f4: 0x460012e  bltz        $v1, . + 4 + (0x12E << 2)
    ctx->pc = 0x1143F4u;
    {
        const bool branch_taken_0x1143f4 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1143F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143F4u;
        // 0x1143f8: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143f4) {
            ctx->pc = 0x1148B0u;
            goto label_1148b0;
        }
    }
    ctx->pc = 0x1143FCu;
    // 0x1143fc: 0x34058028  ori         $a1, $zero, 0x8028
    ctx->pc = 0x1143fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32808);
    // 0x114400: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x114400u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x114404: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x114404u;
    SET_GPR_U32(ctx, 31, 0x11440Cu);
    ctx->pc = 0x114408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114404u;
    // 0x114408: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x114404u, 0x11440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11440Cu;
label_11440c:
    // 0x11440c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x11440cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114410: 0xc04709e  jal         func_11C278
    ctx->pc = 0x114410u;
    SET_GPR_U32(ctx, 31, 0x114418u);
    ctx->pc = 0x114414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114410u;
    // 0x114414: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x114410u, 0x114418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114418u;
label_114418:
    // 0x114418: 0x18400125  blez        $v0, . + 4 + (0x125 << 2)
    ctx->pc = 0x114418u;
    {
        const bool branch_taken_0x114418 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x11441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114418u;
        // 0x11441c: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114418) {
            ctx->pc = 0x1148B0u;
            goto label_1148b0;
        }
    }
    ctx->pc = 0x114420u;
    // 0x114420: 0x10000128  b           . + 4 + (0x128 << 2)
    ctx->pc = 0x114420u;
    {
        const bool branch_taken_0x114420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114420u;
        // 0x114424: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114420) {
            ctx->pc = 0x1148C4u;
            goto label_1148c4;
        }
    }
    ctx->pc = 0x114428u;
label_114428:
    // 0x114428: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x114428u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11442c: 0x0  nop
    ctx->pc = 0x11442cu;
    // NOP
label_114430:
    // 0x114430: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x114430u;
    {
        const bool branch_taken_0x114430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114430u;
        // 0x114434: 0x26770001  addiu       $s7, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114430) {
            ctx->pc = 0x114460u;
            goto label_114460;
        }
    }
    ctx->pc = 0x114438u;
label_114438:
    // 0x114438: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x114438u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x11443c: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x11443cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x114440: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x114440u;
    SET_GPR_U32(ctx, 31, 0x114448u);
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x114440u, 0x114448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114448u;
label_114448:
    // 0x114448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x114448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11444c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11444cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114450: 0xc04709e  jal         func_11C278
    ctx->pc = 0x114450u;
    SET_GPR_U32(ctx, 31, 0x114458u);
    ctx->pc = 0x114454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114450u;
    // 0x114454: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x114450u, 0x114458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114458u;
label_114458:
    // 0x114458: 0x10400204  beqz        $v0, . + 4 + (0x204 << 2)
    ctx->pc = 0x114458u;
    {
        const bool branch_taken_0x114458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114458u;
        // 0x11445c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114458) {
            ctx->pc = 0x114C6Cu;
            goto label_114c6c;
        }
    }
    ctx->pc = 0x114460u;
label_114460:
    // 0x114460: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x114460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114464: 0xc046ffe  jal         func_11BFF8
    ctx->pc = 0x114464u;
    SET_GPR_U32(ctx, 31, 0x11446Cu);
    ctx->pc = 0x114468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114464u;
    // 0x114468: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BFF8u, 0x114464u, 0x11446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11446Cu;
label_11446c:
    // 0x11446c: 0xc0470e0  jal         func_11C380
    ctx->pc = 0x11446Cu;
    SET_GPR_U32(ctx, 31, 0x114474u);
    ctx->pc = 0x114470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11446Cu;
    // 0x114470: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C380u, 0x11446Cu, 0x114474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114474u;
label_114474:
    // 0x114474: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x114474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114478: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x114478u;
    SET_GPR_U32(ctx, 31, 0x114480u);
    ctx->pc = 0x11447Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114478u;
    // 0x11447c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x114478u, 0x114480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114480u;
label_114480:
    // 0x114480: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x114480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114484: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x114484u;
    SET_GPR_U32(ctx, 31, 0x11448Cu);
    ctx->pc = 0x114488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114484u;
    // 0x114488: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x114484u, 0x11448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11448Cu;
label_11448c:
    // 0x11448c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x11448cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114490: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x114490u;
    SET_GPR_U32(ctx, 31, 0x114498u);
    ctx->pc = 0x114494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114490u;
    // 0x114494: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x114490u, 0x114498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114498u;
label_114498:
    // 0x114498: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x114498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11449c: 0x26220030  addiu       $v0, $s1, 0x30
    ctx->pc = 0x11449cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x1144a0: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x1144a0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1144a4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1144a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1144a8: 0x1684ffe3  bne         $s4, $a0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1144A8u;
    {
        const bool branch_taken_0x1144a8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        ctx->pc = 0x1144ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144A8u;
        // 0x1144ac: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144a8) {
            ctx->pc = 0x114438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114438;
        }
    }
    ctx->pc = 0x1144B0u;
    // 0x1144b0: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x1144B0u;
    SET_GPR_U32(ctx, 31, 0x1144B8u);
    ctx->pc = 0x1144B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1144B0u;
    // 0x1144b4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x1144B0u, 0x1144B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1144B8u;
label_1144b8:
    // 0x1144b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1144b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1144bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1144bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1144c0: 0xc04709e  jal         func_11C278
    ctx->pc = 0x1144C0u;
    SET_GPR_U32(ctx, 31, 0x1144C8u);
    ctx->pc = 0x1144C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1144C0u;
    // 0x1144c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x1144C0u, 0x1144C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1144C8u;
label_1144c8:
    // 0x1144c8: 0x1c40000c  bgtz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1144C8u;
    {
        const bool branch_taken_0x1144c8 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1144CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144C8u;
        // 0x1144cc: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144c8) {
            ctx->pc = 0x1144FCu;
            goto label_1144fc;
        }
    }
    ctx->pc = 0x1144D0u;
    // 0x1144d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1144d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1144d4: 0xc04709e  jal         func_11C278
    ctx->pc = 0x1144D4u;
    SET_GPR_U32(ctx, 31, 0x1144DCu);
    ctx->pc = 0x1144D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1144D4u;
    // 0x1144d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x1144D4u, 0x1144DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1144DCu;
label_1144dc:
    // 0x1144dc: 0x144001e3  bnez        $v0, . + 4 + (0x1E3 << 2)
    ctx->pc = 0x1144DCu;
    {
        const bool branch_taken_0x1144dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1144E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144DCu;
        // 0x1144e0: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144dc) {
            ctx->pc = 0x114C6Cu;
            goto label_114c6c;
        }
    }
    ctx->pc = 0x1144E4u;
    // 0x1144e4: 0x104001e1  beqz        $v0, . + 4 + (0x1E1 << 2)
    ctx->pc = 0x1144E4u;
    {
        const bool branch_taken_0x1144e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1144E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144E4u;
        // 0x1144e8: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144e4) {
            ctx->pc = 0x114C6Cu;
            goto label_114c6c;
        }
    }
    ctx->pc = 0x1144ECu;
    // 0x1144ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1144ECu;
    {
        const bool branch_taken_0x1144ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1144F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144ECu;
        // 0x1144f0: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144ec) {
            ctx->pc = 0x114500u;
            goto label_114500;
        }
    }
    ctx->pc = 0x1144F4u;
label_1144f4:
    // 0x1144f4: 0x26770001  addiu       $s7, $s3, 0x1
    ctx->pc = 0x1144f4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1144f8:
    // 0x1144f8: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x1144f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_1144fc:
    // 0x1144fc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1144fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_114500:
    // 0x114500: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x114500u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_114504:
    // 0x114504: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x114504u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x114508: 0x14450007  bne         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x114508u;
    {
        const bool branch_taken_0x114508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x11450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114508u;
        // 0x11450c: 0x92a40000  lbu         $a0, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114508) {
            ctx->pc = 0x114528u;
            goto label_114528;
        }
    }
    ctx->pc = 0x114510u;
    // 0x114510: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x114510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x114514: 0x56a2fffb  bnel        $s5, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x114514u;
    {
        const bool branch_taken_0x114514 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x114514) {
            ctx->pc = 0x114518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114514u;
            // 0x114518: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114504;
        }
    }
    ctx->pc = 0x11451Cu;
    // 0x11451c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x11451cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x114520: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x114520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114524: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x114524u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_114528:
    // 0x114528: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x114528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x11452c: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x11452cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x114530: 0x100001ce  b           . + 4 + (0x1CE << 2)
    ctx->pc = 0x114530u;
    {
        const bool branch_taken_0x114530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114530u;
        // 0x114534: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114530) {
            ctx->pc = 0x114C6Cu;
            goto label_114c6c;
        }
    }
    ctx->pc = 0x114538u;
label_114538:
    // 0x114538: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x114538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x11453c: 0x8fb10018  lw          $s1, 0x18($sp)
    ctx->pc = 0x11453cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x114540: 0x8fb2001c  lw          $s2, 0x1C($sp)
    ctx->pc = 0x114540u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x114544: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x114544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x114548: 0x1080002b  beqz        $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x114548u;
    {
        const bool branch_taken_0x114548 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114548u;
        // 0x11454c: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114548) {
            ctx->pc = 0x1145F8u;
            goto label_1145f8;
        }
    }
    ctx->pc = 0x114550u;
    // 0x114550: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x114550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x114554: 0x28570002  slti        $s7, $v0, 0x2
    ctx->pc = 0x114554u;
    SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x114558: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x114558u;
    {
        const bool branch_taken_0x114558 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x11455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114558u;
        // 0x11455c: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114558) {
            ctx->pc = 0x114578u;
            goto label_114578;
        }
    }
    ctx->pc = 0x114560u;
    // 0x114560: 0x1480001a  bnez        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x114560u;
    {
        const bool branch_taken_0x114560 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x114564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114560u;
        // 0x114564: 0x24740433  addiu       $s4, $v1, 0x433 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1075));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114560) {
            ctx->pc = 0x1145CCu;
            goto label_1145cc;
        }
    }
    ctx->pc = 0x114568u;
    // 0x114568: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x114568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11456c: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x11456cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x114570: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x114570u;
    {
        const bool branch_taken_0x114570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114570u;
        // 0x114574: 0x43a023  subu        $s4, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114570) {
            ctx->pc = 0x1145CCu;
            goto label_1145cc;
        }
    }
    ctx->pc = 0x114578u;
label_114578:
    // 0x114578: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x114578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11457c: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x11457cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x114580: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x114580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x114584: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x114584u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x114588: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x114588u;
    {
        const bool branch_taken_0x114588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114588u;
        // 0x11458c: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114588) {
            ctx->pc = 0x114598u;
            goto label_114598;
        }
    }
    ctx->pc = 0x114590u;
    // 0x114590: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x114590u;
    {
        const bool branch_taken_0x114590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114590u;
        // 0x114594: 0x709023  subu        $s2, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114590) {
            ctx->pc = 0x1145B4u;
            goto label_1145b4;
        }
    }
    ctx->pc = 0x114598u;
label_114598:
    // 0x114598: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x114598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11459c: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x11459cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1145a0: 0x2048023  subu        $s0, $s0, $a0
    ctx->pc = 0x1145a0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1145a4: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x1145a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1145a8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1145a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1145ac: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x1145acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x1145b0: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1145b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_1145b4:
    // 0x1145b4: 0x8fb40020  lw          $s4, 0x20($sp)
    ctx->pc = 0x1145b4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1145b8: 0x6810005  bgez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1145B8u;
    {
        const bool branch_taken_0x1145b8 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x1145BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1145B8u;
        // 0x1145bc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1145b8) {
            ctx->pc = 0x1145D0u;
            goto label_1145d0;
        }
    }
    ctx->pc = 0x1145C0u;
    // 0x1145c0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1145c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1145c4: 0x748823  subu        $s1, $v1, $s4
    ctx->pc = 0x1145c4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1145c8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1145c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1145cc:
    // 0x1145cc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1145ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1145d0:
    // 0x1145d0: 0xc045bb2  jal         func_116EC8
    ctx->pc = 0x1145D0u;
    SET_GPR_U32(ctx, 31, 0x1145D8u);
    ctx->pc = 0x1145D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1145D0u;
    // 0x1145d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EC8u, 0x1145D0u, 0x1145D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1145D8u;
label_1145d8:
    // 0x1145d8: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1145d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1145dc: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1145dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1145e0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1145e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1145e4: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x1145e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x1145e8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1145e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1145ec: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x1145ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x1145f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1145F0u;
    {
        const bool branch_taken_0x1145f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1145F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1145F0u;
        // 0x1145f4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1145f0) {
            ctx->pc = 0x114600u;
            goto label_114600;
        }
    }
    ctx->pc = 0x1145F8u;
label_1145f8:
    // 0x1145f8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1145f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1145fc: 0x28770002  slti        $s7, $v1, 0x2
    ctx->pc = 0x1145fcu;
    SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_114600:
    // 0x114600: 0x1a20000b  blez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x114600u;
    {
        const bool branch_taken_0x114600 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x114604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114600u;
        // 0x114604: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114600) {
            ctx->pc = 0x114630u;
            goto label_114630;
        }
    }
    ctx->pc = 0x114608u;
    // 0x114608: 0x18800009  blez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x114608u;
    {
        const bool branch_taken_0x114608 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x11460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114608u;
        // 0x11460c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114608) {
            ctx->pc = 0x114630u;
            goto label_114630;
        }
    }
    ctx->pc = 0x114610u;
    // 0x114610: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x114610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x114614: 0x222a00b  movn        $s4, $s1, $v0
    ctx->pc = 0x114614u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 20, GPR_U64(ctx, 17));
    // 0x114618: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x114618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11461c: 0x942023  subu        $a0, $a0, $s4
    ctx->pc = 0x11461cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x114620: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x114620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x114624: 0x2348823  subu        $s1, $s1, $s4
    ctx->pc = 0x114624u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x114628: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x114628u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x11462c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x11462cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_114630:
    // 0x114630: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x114630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x114634: 0x1860001e  blez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x114634u;
    {
        const bool branch_taken_0x114634 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x114638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114634u;
        // 0x114638: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114634) {
            ctx->pc = 0x1146B0u;
            goto label_1146b0;
        }
    }
    ctx->pc = 0x11463Cu;
    // 0x11463c: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x11463Cu;
    {
        const bool branch_taken_0x11463c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x114640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11463Cu;
        // 0x114640: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11463c) {
            ctx->pc = 0x1146A0u;
            goto label_1146a0;
        }
    }
    ctx->pc = 0x114644u;
    // 0x114644: 0x1a40000d  blez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x114644u;
    {
        const bool branch_taken_0x114644 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x114648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114644u;
        // 0x114648: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114644) {
            ctx->pc = 0x11467Cu;
            goto label_11467c;
        }
    }
    ctx->pc = 0x11464Cu;
    // 0x11464c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x11464cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114650: 0xc045c4c  jal         func_117130
    ctx->pc = 0x114650u;
    SET_GPR_U32(ctx, 31, 0x114658u);
    ctx->pc = 0x114654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114650u;
    // 0x114654: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x114650u, 0x114658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114658u;
label_114658:
    // 0x114658: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x114658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x11465c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x11465cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114660: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x114660u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x114664: 0xc045bc0  jal         func_116F00
    ctx->pc = 0x114664u;
    SET_GPR_U32(ctx, 31, 0x11466Cu);
    ctx->pc = 0x114668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114664u;
    // 0x114668: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116F00u, 0x114664u, 0x11466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11466Cu;
label_11466c:
    // 0x11466c: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x11466cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x114670: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x114670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114674: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x114674u;
    SET_GPR_U32(ctx, 31, 0x11467Cu);
    ctx->pc = 0x114678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114674u;
    // 0x114678: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x114674u, 0x11467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11467Cu;
label_11467c:
    // 0x11467c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x11467cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x114680: 0x528023  subu        $s0, $v0, $s2
    ctx->pc = 0x114680u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x114684: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x114684u;
    {
        const bool branch_taken_0x114684 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x114688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114684u;
        // 0x114688: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114684) {
            ctx->pc = 0x1146B0u;
            goto label_1146b0;
        }
    }
    ctx->pc = 0x11468Cu;
    // 0x11468c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11468cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114690: 0xc045c4c  jal         func_117130
    ctx->pc = 0x114690u;
    SET_GPR_U32(ctx, 31, 0x114698u);
    ctx->pc = 0x114694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114690u;
    // 0x114694: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x114690u, 0x114698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114698u;
label_114698:
    // 0x114698: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x114698u;
    {
        const bool branch_taken_0x114698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114698u;
        // 0x11469c: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114698) {
            ctx->pc = 0x1146B0u;
            goto label_1146b0;
        }
    }
    ctx->pc = 0x1146A0u;
label_1146a0:
    // 0x1146a0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1146a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1146a4: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1146A4u;
    SET_GPR_U32(ctx, 31, 0x1146ACu);
    ctx->pc = 0x1146A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1146A4u;
    // 0x1146a8: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1146A4u, 0x1146ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1146ACu;
label_1146ac:
    // 0x1146ac: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1146acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_1146b0:
    // 0x1146b0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1146b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1146b4: 0xc045bb2  jal         func_116EC8
    ctx->pc = 0x1146B4u;
    SET_GPR_U32(ctx, 31, 0x1146BCu);
    ctx->pc = 0x1146B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1146B4u;
    // 0x1146b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EC8u, 0x1146B4u, 0x1146BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1146BCu;
label_1146bc:
    // 0x1146bc: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1146bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1146c0: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1146C0u;
    {
        const bool branch_taken_0x1146c0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1146C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1146C0u;
        // 0x1146c4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1146c0) {
            ctx->pc = 0x1146DCu;
            goto label_1146dc;
        }
    }
    ctx->pc = 0x1146C8u;
    // 0x1146c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1146c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1146cc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1146ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1146d0: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1146D0u;
    SET_GPR_U32(ctx, 31, 0x1146D8u);
    ctx->pc = 0x1146D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1146D0u;
    // 0x1146d4: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1146D0u, 0x1146D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1146D8u;
label_1146d8:
    // 0x1146d8: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1146d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_1146dc:
    // 0x1146dc: 0x12e00015  beqz        $s7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1146DCu;
    {
        const bool branch_taken_0x1146dc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1146E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1146DCu;
        // 0x1146e0: 0x8fa4003c  lw          $a0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1146dc) {
            ctx->pc = 0x114734u;
            goto label_114734;
        }
    }
    ctx->pc = 0x1146E4u;
    // 0x1146e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1146e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1146e8: 0x2133a  dsrl        $v0, $v0, 12
    ctx->pc = 0x1146e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 12);
    // 0x1146ec: 0x2c21024  and         $v0, $s6, $v0
    ctx->pc = 0x1146ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
    // 0x1146f0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1146F0u;
    {
        const bool branch_taken_0x1146f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1146f0) {
            ctx->pc = 0x1146F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1146F0u;
            // 0x1146f4: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114730u;
            goto label_114730;
        }
    }
    ctx->pc = 0x1146F8u;
    // 0x1146f8: 0x16103f  dsra32      $v0, $s6, 0
    ctx->pc = 0x1146f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x1146fc: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x1146fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x114700: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x114700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x114704: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x114704u;
    {
        const bool branch_taken_0x114704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114704u;
        // 0x114708: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114704) {
            ctx->pc = 0x11472Cu;
            goto label_11472c;
        }
    }
    ctx->pc = 0x11470Cu;
    // 0x11470c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11470cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114710: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x114710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x114714: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x114714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x114718: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x114718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x11471c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11471cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x114720: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x114720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x114724: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x114724u;
    {
        const bool branch_taken_0x114724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114724u;
        // 0x114728: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114724) {
            ctx->pc = 0x114730u;
            goto label_114730;
        }
    }
    ctx->pc = 0x11472Cu;
label_11472c:
    // 0x11472c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x11472cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_114730:
    // 0x114730: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x114730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_114734:
    // 0x114734: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x114734u;
    {
        const bool branch_taken_0x114734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x114738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114734u;
        // 0x114738: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114734) {
            ctx->pc = 0x114760u;
            goto label_114760;
        }
    }
    ctx->pc = 0x11473Cu;
    // 0x11473c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x11473cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x114740: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x114740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x114744: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x114744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x114748: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x114748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11474c: 0xc045b60  jal         func_116D80
    ctx->pc = 0x11474Cu;
    SET_GPR_U32(ctx, 31, 0x114754u);
    ctx->pc = 0x114750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11474Cu;
    // 0x114750: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D80u, 0x11474Cu, 0x114754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114754u;
label_114754:
    // 0x114754: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x114754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x114758: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x114758u;
    {
        const bool branch_taken_0x114758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114758u;
        // 0x11475c: 0x821023  subu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114758) {
            ctx->pc = 0x114768u;
            goto label_114768;
        }
    }
    ctx->pc = 0x114760u;
label_114760:
    // 0x114760: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x114760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x114764: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x114764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_114768:
    // 0x114768: 0x3054001f  andi        $s4, $v0, 0x1F
    ctx->pc = 0x114768u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x11476c: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x11476Cu;
    {
        const bool branch_taken_0x11476c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x114770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11476Cu;
        // 0x114770: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11476c) {
            ctx->pc = 0x114778u;
            goto label_114778;
        }
    }
    ctx->pc = 0x114774u;
    // 0x114774: 0x54a023  subu        $s4, $v0, $s4
    ctx->pc = 0x114774u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_114778:
    // 0x114778: 0x2a820005  slti        $v0, $s4, 0x5
    ctx->pc = 0x114778u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x11477c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11477Cu;
    {
        const bool branch_taken_0x11477c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11477Cu;
        // 0x114780: 0x2a820004  slti        $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11477c) {
            ctx->pc = 0x1147A8u;
            goto label_1147a8;
        }
    }
    ctx->pc = 0x114784u;
    // 0x114784: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x114784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x114788: 0x2694fffc  addiu       $s4, $s4, -0x4
    ctx->pc = 0x114788u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967292));
    // 0x11478c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x11478cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x114790: 0x2348821  addu        $s1, $s1, $s4
    ctx->pc = 0x114790u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x114794: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x114794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x114798: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x114798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x11479c: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x11479cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x1147a0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1147A0u;
    {
        const bool branch_taken_0x1147a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1147A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1147A0u;
        // 0x1147a4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1147a0) {
            ctx->pc = 0x1147CCu;
            goto label_1147cc;
        }
    }
    ctx->pc = 0x1147A8u;
label_1147a8:
    // 0x1147a8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1147A8u;
    {
        const bool branch_taken_0x1147a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1147ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1147A8u;
        // 0x1147ac: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1147a8) {
            ctx->pc = 0x1147CCu;
            goto label_1147cc;
        }
    }
    ctx->pc = 0x1147B0u;
    // 0x1147b0: 0x2694001c  addiu       $s4, $s4, 0x1C
    ctx->pc = 0x1147b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    // 0x1147b4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1147b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1147b8: 0x2348821  addu        $s1, $s1, $s4
    ctx->pc = 0x1147b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x1147bc: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1147bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1147c0: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x1147c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x1147c4: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x1147c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x1147c8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1147c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_1147cc:
    // 0x1147cc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1147ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1147d0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1147D0u;
    {
        const bool branch_taken_0x1147d0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1147D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1147D0u;
        // 0x1147d4: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1147d0) {
            ctx->pc = 0x1147E8u;
            goto label_1147e8;
        }
    }
    ctx->pc = 0x1147D8u;
    // 0x1147d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1147d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1147dc: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1147DCu;
    SET_GPR_U32(ctx, 31, 0x1147E4u);
    ctx->pc = 0x1147E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1147DCu;
    // 0x1147e0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1147DCu, 0x1147E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1147E4u;
label_1147e4:
    // 0x1147e4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1147e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_1147e8:
    // 0x1147e8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1147e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1147ec: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1147ECu;
    {
        const bool branch_taken_0x1147ec = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1147F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1147ECu;
        // 0x1147f0: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1147ec) {
            ctx->pc = 0x114804u;
            goto label_114804;
        }
    }
    ctx->pc = 0x1147F4u;
    // 0x1147f4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1147f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1147f8: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1147F8u;
    SET_GPR_U32(ctx, 31, 0x114800u);
    ctx->pc = 0x1147FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1147F8u;
    // 0x1147fc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1147F8u, 0x114800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114800u;
label_114800:
    // 0x114800: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x114800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_114804:
    // 0x114804: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x114804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x114808: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x114808u;
    {
        const bool branch_taken_0x114808 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114808u;
        // 0x11480c: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114808) {
            ctx->pc = 0x114864u;
            goto label_114864;
        }
    }
    ctx->pc = 0x114810u;
    // 0x114810: 0xc045cea  jal         func_1173A8
    ctx->pc = 0x114810u;
    SET_GPR_U32(ctx, 31, 0x114818u);
    ctx->pc = 0x114814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114810u;
    // 0x114814: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1173A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1173A8u, 0x114810u, 0x114818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114818u;
label_114818:
    // 0x114818: 0x4410013  bgez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x114818u;
    {
        const bool branch_taken_0x114818 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x11481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114818u;
        // 0x11481c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114818) {
            ctx->pc = 0x114868u;
            goto label_114868;
        }
    }
    ctx->pc = 0x114820u;
    // 0x114820: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x114820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x114824: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x114824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114828: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x114828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x11482c: 0xc045ac8  jal         func_116B20
    ctx->pc = 0x11482Cu;
    SET_GPR_U32(ctx, 31, 0x114834u);
    ctx->pc = 0x114830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11482Cu;
    // 0x114830: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116B20u, 0x11482Cu, 0x114834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114834u;
label_114834:
    // 0x114834: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x114834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x114838: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x114838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x11483c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11483Cu;
    {
        const bool branch_taken_0x11483c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11483Cu;
        // 0x114840: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11483c) {
            ctx->pc = 0x11485Cu;
            goto label_11485c;
        }
    }
    ctx->pc = 0x114844u;
    // 0x114844: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x114844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x114848: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x114848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11484c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x11484cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x114850: 0xc045ac8  jal         func_116B20
    ctx->pc = 0x114850u;
    SET_GPR_U32(ctx, 31, 0x114858u);
    ctx->pc = 0x114854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114850u;
    // 0x114854: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116B20u, 0x114850u, 0x114858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114858u;
label_114858:
    // 0x114858: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x114858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_11485c:
    // 0x11485c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x11485cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x114860: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x114860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_114864:
    // 0x114864: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x114864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_114868:
    // 0x114868: 0x5c80001a  bgtzl       $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x114868u;
    {
        const bool branch_taken_0x114868 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x114868) {
            ctx->pc = 0x11486Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114868u;
            // 0x11486c: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1148D4u;
            goto label_1148d4;
        }
    }
    ctx->pc = 0x114870u;
    // 0x114870: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x114870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x114874: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x114874u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x114878: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x114878u;
    {
        const bool branch_taken_0x114878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x114878) {
            ctx->pc = 0x11487Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114878u;
            // 0x11487c: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1148D4u;
            goto label_1148d4;
        }
    }
    ctx->pc = 0x114880u;
    // 0x114880: 0x480000b  bltz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x114880u;
    {
        const bool branch_taken_0x114880 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x114884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114880u;
        // 0x114884: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114880) {
            ctx->pc = 0x1148B0u;
            goto label_1148b0;
        }
    }
    ctx->pc = 0x114888u;
    // 0x114888: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x114888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11488c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x11488cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x114890: 0xc045ac8  jal         func_116B20
    ctx->pc = 0x114890u;
    SET_GPR_U32(ctx, 31, 0x114898u);
    ctx->pc = 0x114894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114890u;
    // 0x114894: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116B20u, 0x114890u, 0x114898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114898u;
label_114898:
    // 0x114898: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x114898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x11489c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x11489cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1148a0: 0xc045cea  jal         func_1173A8
    ctx->pc = 0x1148A0u;
    SET_GPR_U32(ctx, 31, 0x1148A8u);
    ctx->pc = 0x1148A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1148A0u;
    // 0x1148a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1173A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1173A8u, 0x1148A0u, 0x1148A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1148A8u;
label_1148a8:
    // 0x1148a8: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1148A8u;
    {
        const bool branch_taken_0x1148a8 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1148ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148A8u;
        // 0x1148ac: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148a8) {
            ctx->pc = 0x1148C0u;
            goto label_1148c0;
        }
    }
    ctx->pc = 0x1148B0u;
label_1148b0:
    // 0x1148b0: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x1148b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1148b4: 0x49827  nor         $s3, $zero, $a0
    ctx->pc = 0x1148b4u;
    SET_GPR_U64(ctx, 19, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x1148b8: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x1148B8u;
    {
        const bool branch_taken_0x1148b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1148BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148B8u;
        // 0x1148bc: 0x26770001  addiu       $s7, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148b8) {
            ctx->pc = 0x114C28u;
            goto label_114c28;
        }
    }
    ctx->pc = 0x1148C0u;
label_1148c0:
    // 0x1148c0: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x1148c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_1148c4:
    // 0x1148c4: 0x26770002  addiu       $s7, $s3, 0x2
    ctx->pc = 0x1148c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x1148c8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1148c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1148cc: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x1148CCu;
    {
        const bool branch_taken_0x1148cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1148D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148CCu;
        // 0x1148d0: 0x24750001  addiu       $s5, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148cc) {
            ctx->pc = 0x114C28u;
            goto label_114c28;
        }
    }
    ctx->pc = 0x1148D4u;
label_1148d4:
    // 0x1148d4: 0x10800095  beqz        $a0, . + 4 + (0x95 << 2)
    ctx->pc = 0x1148D4u;
    {
        const bool branch_taken_0x1148d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1148D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148D4u;
        // 0x1148d8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148d4) {
            ctx->pc = 0x114B2Cu;
            goto label_114b2c;
        }
    }
    ctx->pc = 0x1148DCu;
    // 0x1148dc: 0x1a200005  blez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1148DCu;
    {
        const bool branch_taken_0x1148dc = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1148E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148DCu;
        // 0x1148e0: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148dc) {
            ctx->pc = 0x1148F4u;
            goto label_1148f4;
        }
    }
    ctx->pc = 0x1148E4u;
    // 0x1148e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1148e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1148e8: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1148E8u;
    SET_GPR_U32(ctx, 31, 0x1148F0u);
    ctx->pc = 0x1148ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1148E8u;
    // 0x1148ec: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1148E8u, 0x1148F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1148F0u;
label_1148f0:
    // 0x1148f0: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1148f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_1148f4:
    // 0x1148f4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1148f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1148f8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1148f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1148fc: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1148FCu;
    {
        const bool branch_taken_0x1148fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x114900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148FCu;
        // 0x114900: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148fc) {
            ctx->pc = 0x114948u;
            goto label_114948;
        }
    }
    ctx->pc = 0x114904u;
    // 0x114904: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x114904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x114908: 0xc045a92  jal         func_116A48
    ctx->pc = 0x114908u;
    SET_GPR_U32(ctx, 31, 0x114910u);
    ctx->pc = 0x11490Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114908u;
    // 0x11490c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A48u, 0x114908u, 0x114910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114910u;
label_114910:
    // 0x114910: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x114910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x114914: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x114914u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x114918: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x114918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x11491c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x11491cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x114920: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x114920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x114924: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x114924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x114928: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x114928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x11492c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x11492Cu;
    SET_GPR_U32(ctx, 31, 0x114934u);
    ctx->pc = 0x114930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11492Cu;
    // 0x114930: 0x2445000c  addiu       $a1, $v0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x11492Cu, 0x114934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114934u;
label_114934:
    // 0x114934: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x114934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x114938: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x114938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11493c: 0xc045c8c  jal         func_117230
    ctx->pc = 0x11493Cu;
    SET_GPR_U32(ctx, 31, 0x114944u);
    ctx->pc = 0x114940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11493Cu;
    // 0x114940: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x11493Cu, 0x114944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114944u;
label_114944:
    // 0x114944: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x114944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_114948:
    // 0x114948: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x114948u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11494c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x11494Cu;
    {
        const bool branch_taken_0x11494c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11494Cu;
        // 0x114950: 0x26770001  addiu       $s7, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11494c) {
            ctx->pc = 0x1149D0u;
            goto label_1149d0;
        }
    }
    ctx->pc = 0x114954u;
    // 0x114954: 0x0  nop
    ctx->pc = 0x114954u;
    // NOP
label_114958:
    // 0x114958: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x114958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x11495c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x11495cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114960: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x114960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x114964: 0xc045ac8  jal         func_116B20
    ctx->pc = 0x114964u;
    SET_GPR_U32(ctx, 31, 0x11496Cu);
    ctx->pc = 0x114968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114964u;
    // 0x114968: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116B20u, 0x114964u, 0x11496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11496Cu;
label_11496c:
    // 0x11496c: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x11496cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x114970: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x114970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x114974: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x114974u;
    {
        const bool branch_taken_0x114974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x114978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114974u;
        // 0x114978: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114974) {
            ctx->pc = 0x11499Cu;
            goto label_11499c;
        }
    }
    ctx->pc = 0x11497Cu;
    // 0x11497c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11497cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114980: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x114980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x114984: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x114984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114988: 0xc045ac8  jal         func_116B20
    ctx->pc = 0x114988u;
    SET_GPR_U32(ctx, 31, 0x114990u);
    ctx->pc = 0x11498Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114988u;
    // 0x11498c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116B20u, 0x114988u, 0x114990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114990u;
label_114990:
    // 0x114990: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x114990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x114994: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x114994u;
    {
        const bool branch_taken_0x114994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114994u;
        // 0x114998: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114994) {
            ctx->pc = 0x1149CCu;
            goto label_1149cc;
        }
    }
    ctx->pc = 0x11499Cu;
label_11499c:
    // 0x11499c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x11499cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1149a0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1149a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1149a4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1149a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1149a8: 0xc045ac8  jal         func_116B20
    ctx->pc = 0x1149A8u;
    SET_GPR_U32(ctx, 31, 0x1149B0u);
    ctx->pc = 0x1149ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1149A8u;
    // 0x1149ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116B20u, 0x1149A8u, 0x1149B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1149B0u;
label_1149b0:
    // 0x1149b0: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1149b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1149b4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1149b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1149b8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1149b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1149bc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1149bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1149c0: 0xc045ac8  jal         func_116B20
    ctx->pc = 0x1149C0u;
    SET_GPR_U32(ctx, 31, 0x1149C8u);
    ctx->pc = 0x1149C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1149C0u;
    // 0x1149c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116B20u, 0x1149C0u, 0x1149C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1149C8u;
label_1149c8:
    // 0x1149c8: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1149c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_1149cc:
    // 0x1149cc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1149ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1149d0:
    // 0x1149d0: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1149d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1149d4: 0xc044e38  jal         func_1138E0
    ctx->pc = 0x1149D4u;
    SET_GPR_U32(ctx, 31, 0x1149DCu);
    ctx->pc = 0x1149D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1149D4u;
    // 0x1149d8: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1138E0u, 0x1149D4u, 0x1149DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1149DCu;
label_1149dc:
    // 0x1149dc: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1149dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1149e0: 0x24530030  addiu       $s3, $v0, 0x30
    ctx->pc = 0x1149e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1149e4: 0xc045cea  jal         func_1173A8
    ctx->pc = 0x1149E4u;
    SET_GPR_U32(ctx, 31, 0x1149ECu);
    ctx->pc = 0x1149E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1149E4u;
    // 0x1149e8: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1173A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1173A8u, 0x1149E4u, 0x1149ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1149ECu;
label_1149ec:
    // 0x1149ec: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x1149ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1149f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1149f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1149f4: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x1149f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1149f8: 0xc045d04  jal         func_117410
    ctx->pc = 0x1149F8u;
    SET_GPR_U32(ctx, 31, 0x114A00u);
    ctx->pc = 0x1149FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1149F8u;
    // 0x1149fc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117410u, 0x1149F8u, 0x114A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114A00u;
label_114a00:
    // 0x114a00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x114a00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114a04: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x114a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x114a08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x114A08u;
    {
        const bool branch_taken_0x114a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A08u;
        // 0x114a0c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a08) {
            ctx->pc = 0x114A20u;
            goto label_114a20;
        }
    }
    ctx->pc = 0x114A10u;
    // 0x114a10: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x114a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x114a14: 0xc045cea  jal         func_1173A8
    ctx->pc = 0x114A14u;
    SET_GPR_U32(ctx, 31, 0x114A1Cu);
    ctx->pc = 0x114A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114A14u;
    // 0x114a18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1173A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1173A8u, 0x114A14u, 0x114A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114A1Cu;
label_114a1c:
    // 0x114a1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x114a1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_114a20:
    // 0x114a20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x114a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114a24: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x114A24u;
    SET_GPR_U32(ctx, 31, 0x114A2Cu);
    ctx->pc = 0x114A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114A24u;
    // 0x114a28: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x114A24u, 0x114A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114A2Cu;
label_114a2c:
    // 0x114a2c: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x114A2Cu;
    {
        const bool branch_taken_0x114a2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x114A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A2Cu;
        // 0x114a30: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a2c) {
            ctx->pc = 0x114A64u;
            goto label_114a64;
        }
    }
    ctx->pc = 0x114A34u;
    // 0x114a34: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x114A34u;
    {
        const bool branch_taken_0x114a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x114a34) {
            ctx->pc = 0x114A64u;
            goto label_114a64;
        }
    }
    ctx->pc = 0x114A3Cu;
    // 0x114a3c: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x114a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x114a40: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x114a40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x114a44: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x114a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x114a48: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x114A48u;
    {
        const bool branch_taken_0x114a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A48u;
        // 0x114a4c: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a48) {
            ctx->pc = 0x114A64u;
            goto label_114a64;
        }
    }
    ctx->pc = 0x114A50u;
    // 0x114a50: 0x1262002a  beq         $s3, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x114A50u;
    {
        const bool branch_taken_0x114a50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x114A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A50u;
        // 0x114a54: 0x10102a  slt         $v0, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a50) {
            ctx->pc = 0x114AFCu;
            goto label_114afc;
        }
    }
    ctx->pc = 0x114A58u;
    // 0x114a58: 0x539821  addu        $s3, $v0, $s3
    ctx->pc = 0x114a58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x114a5c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x114A5Cu;
    {
        const bool branch_taken_0x114a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A5Cu;
        // 0x114a60: 0xa2b30000  sb          $s3, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a5c) {
            ctx->pc = 0x114C24u;
            goto label_114c24;
        }
    }
    ctx->pc = 0x114A64u;
label_114a64:
    // 0x114a64: 0x600000a  bltz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x114A64u;
    {
        const bool branch_taken_0x114a64 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x114a64) {
            ctx->pc = 0x114A90u;
            goto label_114a90;
        }
    }
    ctx->pc = 0x114A6Cu;
    // 0x114a6c: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x114A6Cu;
    {
        const bool branch_taken_0x114a6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x114A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A6Cu;
        // 0x114a70: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a6c) {
            ctx->pc = 0x114AECu;
            goto label_114aec;
        }
    }
    ctx->pc = 0x114A74u;
    // 0x114a74: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x114A74u;
    {
        const bool branch_taken_0x114a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x114a74) {
            ctx->pc = 0x114AECu;
            goto label_114aec;
        }
    }
    ctx->pc = 0x114A7Cu;
    // 0x114a7c: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x114a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x114a80: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x114a80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x114a84: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x114a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x114a88: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x114A88u;
    {
        const bool branch_taken_0x114a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x114a88) {
            ctx->pc = 0x114AECu;
            goto label_114aec;
        }
    }
    ctx->pc = 0x114A90u;
label_114a90:
    // 0x114a90: 0x1a200014  blez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x114A90u;
    {
        const bool branch_taken_0x114a90 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x114A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A90u;
        // 0x114a94: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a90) {
            ctx->pc = 0x114AE4u;
            goto label_114ae4;
        }
    }
    ctx->pc = 0x114A98u;
    // 0x114a98: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x114a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114a9c: 0xc045c8c  jal         func_117230
    ctx->pc = 0x114A9Cu;
    SET_GPR_U32(ctx, 31, 0x114AA4u);
    ctx->pc = 0x114AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114A9Cu;
    // 0x114aa0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x114A9Cu, 0x114AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114AA4u;
label_114aa4:
    // 0x114aa4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x114aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x114aa8: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x114aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x114aac: 0xc045cea  jal         func_1173A8
    ctx->pc = 0x114AACu;
    SET_GPR_U32(ctx, 31, 0x114AB4u);
    ctx->pc = 0x114AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114AACu;
    // 0x114ab0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1173A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1173A8u, 0x114AACu, 0x114AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114AB4u;
label_114ab4:
    // 0x114ab4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x114ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114ab8: 0x5e200007  bgtzl       $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x114AB8u;
    {
        const bool branch_taken_0x114ab8 = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x114ab8) {
            ctx->pc = 0x114ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114AB8u;
            // 0x114abc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114AD8u;
            goto label_114ad8;
        }
    }
    ctx->pc = 0x114AC0u;
    // 0x114ac0: 0x56200058  bnel        $s1, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x114AC0u;
    {
        const bool branch_taken_0x114ac0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x114ac0) {
            ctx->pc = 0x114AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114AC0u;
            // 0x114ac4: 0xa2b30000  sb          $s3, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114C24u;
            goto label_114c24;
        }
    }
    ctx->pc = 0x114AC8u;
    // 0x114ac8: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x114ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x114acc: 0x50400055  beql        $v0, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x114ACCu;
    {
        const bool branch_taken_0x114acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x114acc) {
            ctx->pc = 0x114AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114ACCu;
            // 0x114ad0: 0xa2b30000  sb          $s3, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114C24u;
            goto label_114c24;
        }
    }
    ctx->pc = 0x114AD4u;
    // 0x114ad4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x114ad4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_114ad8:
    // 0x114ad8: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x114ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x114adc: 0x12620008  beq         $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x114ADCu;
    {
        const bool branch_taken_0x114adc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x114AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114ADCu;
        // 0x114ae0: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114adc) {
            ctx->pc = 0x114B00u;
            goto label_114b00;
        }
    }
    ctx->pc = 0x114AE4u;
label_114ae4:
    // 0x114ae4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x114AE4u;
    {
        const bool branch_taken_0x114ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114AE4u;
        // 0x114ae8: 0xa2b30000  sb          $s3, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ae4) {
            ctx->pc = 0x114C24u;
            goto label_114c24;
        }
    }
    ctx->pc = 0x114AECu;
label_114aec:
    // 0x114aec: 0x1a200009  blez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x114AECu;
    {
        const bool branch_taken_0x114aec = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x114AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114AECu;
        // 0x114af0: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114aec) {
            ctx->pc = 0x114B14u;
            goto label_114b14;
        }
    }
    ctx->pc = 0x114AF4u;
    // 0x114af4: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x114AF4u;
    {
        const bool branch_taken_0x114af4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x114AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114AF4u;
        // 0x114af8: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114af4) {
            ctx->pc = 0x114B0Cu;
            goto label_114b0c;
        }
    }
    ctx->pc = 0x114AFCu;
label_114afc:
    // 0x114afc: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x114afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_114b00:
    // 0x114b00: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x114b00u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x114b04: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x114B04u;
    {
        const bool branch_taken_0x114b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B04u;
        // 0x114b08: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114b04) {
            ctx->pc = 0x114BB8u;
            goto label_114bb8;
        }
    }
    ctx->pc = 0x114B0Cu;
label_114b0c:
    // 0x114b0c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x114B0Cu;
    {
        const bool branch_taken_0x114b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B0Cu;
        // 0x114b10: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114b0c) {
            ctx->pc = 0x114C24u;
            goto label_114c24;
        }
    }
    ctx->pc = 0x114B14u;
label_114b14:
    // 0x114b14: 0xa2b30000  sb          $s3, 0x0($s5)
    ctx->pc = 0x114b14u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x114b18: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x114b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114b1c: 0x1684ff8e  bne         $s4, $a0, . + 4 + (-0x72 << 2)
    ctx->pc = 0x114B1Cu;
    {
        const bool branch_taken_0x114b1c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        ctx->pc = 0x114B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B1Cu;
        // 0x114b20: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114b1c) {
            ctx->pc = 0x114958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114958;
        }
    }
    ctx->pc = 0x114B24u;
    // 0x114b24: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x114B24u;
    {
        const bool branch_taken_0x114b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B24u;
        // 0x114b28: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114b24) {
            ctx->pc = 0x114B7Cu;
            goto label_114b7c;
        }
    }
    ctx->pc = 0x114B2Cu;
label_114b2c:
    // 0x114b2c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x114B2Cu;
    {
        const bool branch_taken_0x114b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B2Cu;
        // 0x114b30: 0x26770001  addiu       $s7, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114b2c) {
            ctx->pc = 0x114B54u;
            goto label_114b54;
        }
    }
    ctx->pc = 0x114B34u;
    // 0x114b34: 0x0  nop
    ctx->pc = 0x114b34u;
    // NOP
label_114b38:
    // 0x114b38: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x114b38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x114b3c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x114b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114b40: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x114b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x114b44: 0xc045ac8  jal         func_116B20
    ctx->pc = 0x114B44u;
    SET_GPR_U32(ctx, 31, 0x114B4Cu);
    ctx->pc = 0x114B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114B44u;
    // 0x114b48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116B20u, 0x114B44u, 0x114B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114B4Cu;
label_114b4c:
    // 0x114b4c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x114b4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x114b50: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x114b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_114b54:
    // 0x114b54: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x114b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x114b58: 0xc044e38  jal         func_1138E0
    ctx->pc = 0x114B58u;
    SET_GPR_U32(ctx, 31, 0x114B60u);
    ctx->pc = 0x114B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114B58u;
    // 0x114b5c: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1138E0u, 0x114B58u, 0x114B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114B60u;
label_114b60:
    // 0x114b60: 0x24530030  addiu       $s3, $v0, 0x30
    ctx->pc = 0x114b60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x114b64: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x114b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114b68: 0xa2b30000  sb          $s3, 0x0($s5)
    ctx->pc = 0x114b68u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x114b6c: 0x283102a  slt         $v0, $s4, $v1
    ctx->pc = 0x114b6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x114b70: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x114B70u;
    {
        const bool branch_taken_0x114b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B70u;
        // 0x114b74: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114b70) {
            ctx->pc = 0x114B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114b38;
        }
    }
    ctx->pc = 0x114B78u;
    // 0x114b78: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x114b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_114b7c:
    // 0x114b7c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x114b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114b80: 0xc045c8c  jal         func_117230
    ctx->pc = 0x114B80u;
    SET_GPR_U32(ctx, 31, 0x114B88u);
    ctx->pc = 0x114B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114B80u;
    // 0x114b84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x114B80u, 0x114B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114B88u;
label_114b88:
    // 0x114b88: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x114b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x114b8c: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x114b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x114b90: 0xc045cea  jal         func_1173A8
    ctx->pc = 0x114B90u;
    SET_GPR_U32(ctx, 31, 0x114B98u);
    ctx->pc = 0x114B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114B90u;
    // 0x114b94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1173A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1173A8u, 0x114B90u, 0x114B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114B98u;
label_114b98:
    // 0x114b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x114b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114b9c: 0x5e000007  bgtzl       $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x114B9Cu;
    {
        const bool branch_taken_0x114b9c = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x114b9c) {
            ctx->pc = 0x114BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114B9Cu;
            // 0x114ba0: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114BBCu;
            goto label_114bbc;
        }
    }
    ctx->pc = 0x114BA4u;
    // 0x114ba4: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x114BA4u;
    {
        const bool branch_taken_0x114ba4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x114BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BA4u;
        // 0x114ba8: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ba4) {
            ctx->pc = 0x114C08u;
            goto label_114c08;
        }
    }
    ctx->pc = 0x114BACu;
    // 0x114bac: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x114bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x114bb0: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x114BB0u;
    {
        const bool branch_taken_0x114bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x114bb0) {
            ctx->pc = 0x114BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114BB0u;
            // 0x114bb4: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114C0Cu;
            goto label_114c0c;
        }
    }
    ctx->pc = 0x114BB8u;
label_114bb8:
    // 0x114bb8: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x114bb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_114bbc:
    // 0x114bbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x114BBCu;
    {
        const bool branch_taken_0x114bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BBCu;
        // 0x114bc0: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114bbc) {
            ctx->pc = 0x114BD4u;
            goto label_114bd4;
        }
    }
    ctx->pc = 0x114BC4u;
    // 0x114bc4: 0x0  nop
    ctx->pc = 0x114bc4u;
    // NOP
label_114bc8:
    // 0x114bc8: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x114bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x114bcc: 0x12a40007  beq         $s5, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x114BCCu;
    {
        const bool branch_taken_0x114bcc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 4));
        ctx->pc = 0x114BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BCCu;
        // 0x114bd0: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114bcc) {
            ctx->pc = 0x114BECu;
            goto label_114bec;
        }
    }
    ctx->pc = 0x114BD4u;
label_114bd4:
    // 0x114bd4: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x114bd4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x114bd8: 0x1043fffb  beq         $v0, $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x114BD8u;
    {
        const bool branch_taken_0x114bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x114BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BD8u;
        // 0x114bdc: 0x92a40000  lbu         $a0, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114bd8) {
            ctx->pc = 0x114BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114bc8;
        }
    }
    ctx->pc = 0x114BE0u;
    // 0x114be0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x114be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x114be4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x114BE4u;
    {
        const bool branch_taken_0x114be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BE4u;
        // 0x114be8: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114be4) {
            ctx->pc = 0x114C24u;
            goto label_114c24;
        }
    }
    ctx->pc = 0x114BECu;
label_114bec:
    // 0x114bec: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x114becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x114bf0: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x114bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x114bf4: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x114bf4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x114bf8: 0x24750001  addiu       $s5, $v1, 0x1
    ctx->pc = 0x114bf8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x114bfc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x114BFCu;
    {
        const bool branch_taken_0x114bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BFCu;
        // 0x114c00: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114bfc) {
            ctx->pc = 0x114C28u;
            goto label_114c28;
        }
    }
    ctx->pc = 0x114C04u;
    // 0x114c04: 0x0  nop
    ctx->pc = 0x114c04u;
    // NOP
label_114c08:
    // 0x114c08: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x114c08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_114c0c:
    // 0x114c0c: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x114c0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x114c10: 0x0  nop
    ctx->pc = 0x114c10u;
    // NOP
    // 0x114c14: 0x0  nop
    ctx->pc = 0x114c14u;
    // NOP
    // 0x114c18: 0x0  nop
    ctx->pc = 0x114c18u;
    // NOP
    // 0x114c1c: 0x1043fffa  beq         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x114C1Cu;
    {
        const bool branch_taken_0x114c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x114c1c) {
            ctx->pc = 0x114C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114c08;
        }
    }
    ctx->pc = 0x114C24u;
label_114c24:
    // 0x114c24: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x114c24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_114c28:
    // 0x114c28: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x114c28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x114c2c: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x114C2Cu;
    SET_GPR_U32(ctx, 31, 0x114C34u);
    ctx->pc = 0x114C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114C2Cu;
    // 0x114c30: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x114C2Cu, 0x114C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114C34u;
label_114c34:
    // 0x114c34: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x114c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x114c38: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x114C38u;
    {
        const bool branch_taken_0x114c38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x114C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114C38u;
        // 0x114c3c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114c38) {
            ctx->pc = 0x114C6Cu;
            goto label_114c6c;
        }
    }
    ctx->pc = 0x114C40u;
    // 0x114c40: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x114C40u;
    {
        const bool branch_taken_0x114c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114C40u;
        // 0x114c44: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114c40) {
            ctx->pc = 0x114C5Cu;
            goto label_114c5c;
        }
    }
    ctx->pc = 0x114C48u;
    // 0x114c48: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x114C48u;
    {
        const bool branch_taken_0x114c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x114C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114C48u;
        // 0x114c4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114c48) {
            ctx->pc = 0x114C58u;
            goto label_114c58;
        }
    }
    ctx->pc = 0x114C50u;
    // 0x114c50: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x114C50u;
    SET_GPR_U32(ctx, 31, 0x114C58u);
    ctx->pc = 0x114C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114C50u;
    // 0x114c54: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x114C50u, 0x114C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114C58u;
label_114c58:
    // 0x114c58: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x114c58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_114c5c:
    // 0x114c5c: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x114C5Cu;
    SET_GPR_U32(ctx, 31, 0x114C64u);
    ctx->pc = 0x114C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114C5Cu;
    // 0x114c60: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x114C5Cu, 0x114C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114C64u;
label_114c64:
    // 0x114c64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x114C64u;
    {
        const bool branch_taken_0x114c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114C64u;
        // 0x114c68: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114c64) {
            ctx->pc = 0x114C70u;
            goto label_114c70;
        }
    }
    ctx->pc = 0x114C6Cu;
label_114c6c:
    // 0x114c6c: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x114c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_114c70:
    // 0x114c70: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x114C70u;
    SET_GPR_U32(ctx, 31, 0x114C78u);
    ctx->pc = 0x114C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114C70u;
    // 0x114c74: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x114C70u, 0x114C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114C78u;
label_114c78:
    // 0x114c78: 0xa2a00000  sb          $zero, 0x0($s5)
    ctx->pc = 0x114c78u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x114c7c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x114c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114c80: 0xac770000  sw          $s7, 0x0($v1)
    ctx->pc = 0x114c80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 23));
    // 0x114c84: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x114c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x114c88: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x114C88u;
    {
        const bool branch_taken_0x114c88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x114c88) {
            ctx->pc = 0x114C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114C88u;
            // 0x114c8c: 0xac950000  sw          $s5, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114C90u;
            goto label_114c90;
        }
    }
    ctx->pc = 0x114C90u;
label_114c90:
    // 0x114c90: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x114c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_114c94:
    // 0x114c94: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x114c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x114c98: 0xdfbe00e0  ld          $fp, 0xE0($sp)
    ctx->pc = 0x114c98u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x114c9c: 0xdfb700d0  ld          $s7, 0xD0($sp)
    ctx->pc = 0x114c9cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x114ca0: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x114ca0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x114ca4: 0xdfb500b0  ld          $s5, 0xB0($sp)
    ctx->pc = 0x114ca4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x114ca8: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x114ca8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x114cac: 0xdfb30090  ld          $s3, 0x90($sp)
    ctx->pc = 0x114cacu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x114cb0: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x114cb0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x114cb4: 0xdfb10070  ld          $s1, 0x70($sp)
    ctx->pc = 0x114cb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x114cb8: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x114cb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x114cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x114CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114CBCu;
        // 0x114cc0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114CC4u;
    // 0x114cc4: 0x0  nop
    ctx->pc = 0x114cc4u;
    // NOP
    ctx->pc = 0x114cc8u;
}

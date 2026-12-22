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

// Function: sub_001A0F20
// Address: 0x1a0f20 - 0x1a1300
void sub_001A0F20_0x1a0f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0F20_0x1a0f20");
#endif

    switch (ctx->pc) {
        case 0x1a0f20u: goto label_1a0f20;
        case 0x1a0f24u: goto label_1a0f24;
        case 0x1a0f28u: goto label_1a0f28;
        case 0x1a0f2cu: goto label_1a0f2c;
        case 0x1a0f30u: goto label_1a0f30;
        case 0x1a0f34u: goto label_1a0f34;
        case 0x1a0f38u: goto label_1a0f38;
        case 0x1a0f3cu: goto label_1a0f3c;
        case 0x1a0f40u: goto label_1a0f40;
        case 0x1a0f44u: goto label_1a0f44;
        case 0x1a0f48u: goto label_1a0f48;
        case 0x1a0f4cu: goto label_1a0f4c;
        case 0x1a0f50u: goto label_1a0f50;
        case 0x1a0f54u: goto label_1a0f54;
        case 0x1a0f58u: goto label_1a0f58;
        case 0x1a0f5cu: goto label_1a0f5c;
        case 0x1a0f60u: goto label_1a0f60;
        case 0x1a0f64u: goto label_1a0f64;
        case 0x1a0f68u: goto label_1a0f68;
        case 0x1a0f6cu: goto label_1a0f6c;
        case 0x1a0f70u: goto label_1a0f70;
        case 0x1a0f74u: goto label_1a0f74;
        case 0x1a0f78u: goto label_1a0f78;
        case 0x1a0f7cu: goto label_1a0f7c;
        case 0x1a0f80u: goto label_1a0f80;
        case 0x1a0f84u: goto label_1a0f84;
        case 0x1a0f88u: goto label_1a0f88;
        case 0x1a0f8cu: goto label_1a0f8c;
        case 0x1a0f90u: goto label_1a0f90;
        case 0x1a0f94u: goto label_1a0f94;
        case 0x1a0f98u: goto label_1a0f98;
        case 0x1a0f9cu: goto label_1a0f9c;
        case 0x1a0fa0u: goto label_1a0fa0;
        case 0x1a0fa4u: goto label_1a0fa4;
        case 0x1a0fa8u: goto label_1a0fa8;
        case 0x1a0facu: goto label_1a0fac;
        case 0x1a0fb0u: goto label_1a0fb0;
        case 0x1a0fb4u: goto label_1a0fb4;
        case 0x1a0fb8u: goto label_1a0fb8;
        case 0x1a0fbcu: goto label_1a0fbc;
        case 0x1a0fc0u: goto label_1a0fc0;
        case 0x1a0fc4u: goto label_1a0fc4;
        case 0x1a0fc8u: goto label_1a0fc8;
        case 0x1a0fccu: goto label_1a0fcc;
        case 0x1a0fd0u: goto label_1a0fd0;
        case 0x1a0fd4u: goto label_1a0fd4;
        case 0x1a0fd8u: goto label_1a0fd8;
        case 0x1a0fdcu: goto label_1a0fdc;
        case 0x1a0fe0u: goto label_1a0fe0;
        case 0x1a0fe4u: goto label_1a0fe4;
        case 0x1a0fe8u: goto label_1a0fe8;
        case 0x1a0fecu: goto label_1a0fec;
        case 0x1a0ff0u: goto label_1a0ff0;
        case 0x1a0ff4u: goto label_1a0ff4;
        case 0x1a0ff8u: goto label_1a0ff8;
        case 0x1a0ffcu: goto label_1a0ffc;
        case 0x1a1000u: goto label_1a1000;
        case 0x1a1004u: goto label_1a1004;
        case 0x1a1008u: goto label_1a1008;
        case 0x1a100cu: goto label_1a100c;
        case 0x1a1010u: goto label_1a1010;
        case 0x1a1014u: goto label_1a1014;
        case 0x1a1018u: goto label_1a1018;
        case 0x1a101cu: goto label_1a101c;
        case 0x1a1020u: goto label_1a1020;
        case 0x1a1024u: goto label_1a1024;
        case 0x1a1028u: goto label_1a1028;
        case 0x1a102cu: goto label_1a102c;
        case 0x1a1030u: goto label_1a1030;
        case 0x1a1034u: goto label_1a1034;
        case 0x1a1038u: goto label_1a1038;
        case 0x1a103cu: goto label_1a103c;
        case 0x1a1040u: goto label_1a1040;
        case 0x1a1044u: goto label_1a1044;
        case 0x1a1048u: goto label_1a1048;
        case 0x1a104cu: goto label_1a104c;
        case 0x1a1050u: goto label_1a1050;
        case 0x1a1054u: goto label_1a1054;
        case 0x1a1058u: goto label_1a1058;
        case 0x1a105cu: goto label_1a105c;
        case 0x1a1060u: goto label_1a1060;
        case 0x1a1064u: goto label_1a1064;
        case 0x1a1068u: goto label_1a1068;
        case 0x1a106cu: goto label_1a106c;
        case 0x1a1070u: goto label_1a1070;
        case 0x1a1074u: goto label_1a1074;
        case 0x1a1078u: goto label_1a1078;
        case 0x1a107cu: goto label_1a107c;
        case 0x1a1080u: goto label_1a1080;
        case 0x1a1084u: goto label_1a1084;
        case 0x1a1088u: goto label_1a1088;
        case 0x1a108cu: goto label_1a108c;
        case 0x1a1090u: goto label_1a1090;
        case 0x1a1094u: goto label_1a1094;
        case 0x1a1098u: goto label_1a1098;
        case 0x1a109cu: goto label_1a109c;
        case 0x1a10a0u: goto label_1a10a0;
        case 0x1a10a4u: goto label_1a10a4;
        case 0x1a10a8u: goto label_1a10a8;
        case 0x1a10acu: goto label_1a10ac;
        case 0x1a10b0u: goto label_1a10b0;
        case 0x1a10b4u: goto label_1a10b4;
        case 0x1a10b8u: goto label_1a10b8;
        case 0x1a10bcu: goto label_1a10bc;
        case 0x1a10c0u: goto label_1a10c0;
        case 0x1a10c4u: goto label_1a10c4;
        case 0x1a10c8u: goto label_1a10c8;
        case 0x1a10ccu: goto label_1a10cc;
        case 0x1a10d0u: goto label_1a10d0;
        case 0x1a10d4u: goto label_1a10d4;
        case 0x1a10d8u: goto label_1a10d8;
        case 0x1a10dcu: goto label_1a10dc;
        case 0x1a10e0u: goto label_1a10e0;
        case 0x1a10e4u: goto label_1a10e4;
        case 0x1a10e8u: goto label_1a10e8;
        case 0x1a10ecu: goto label_1a10ec;
        case 0x1a10f0u: goto label_1a10f0;
        case 0x1a10f4u: goto label_1a10f4;
        case 0x1a10f8u: goto label_1a10f8;
        case 0x1a10fcu: goto label_1a10fc;
        case 0x1a1100u: goto label_1a1100;
        case 0x1a1104u: goto label_1a1104;
        case 0x1a1108u: goto label_1a1108;
        case 0x1a110cu: goto label_1a110c;
        case 0x1a1110u: goto label_1a1110;
        case 0x1a1114u: goto label_1a1114;
        case 0x1a1118u: goto label_1a1118;
        case 0x1a111cu: goto label_1a111c;
        case 0x1a1120u: goto label_1a1120;
        case 0x1a1124u: goto label_1a1124;
        case 0x1a1128u: goto label_1a1128;
        case 0x1a112cu: goto label_1a112c;
        case 0x1a1130u: goto label_1a1130;
        case 0x1a1134u: goto label_1a1134;
        case 0x1a1138u: goto label_1a1138;
        case 0x1a113cu: goto label_1a113c;
        case 0x1a1140u: goto label_1a1140;
        case 0x1a1144u: goto label_1a1144;
        case 0x1a1148u: goto label_1a1148;
        case 0x1a114cu: goto label_1a114c;
        case 0x1a1150u: goto label_1a1150;
        case 0x1a1154u: goto label_1a1154;
        case 0x1a1158u: goto label_1a1158;
        case 0x1a115cu: goto label_1a115c;
        case 0x1a1160u: goto label_1a1160;
        case 0x1a1164u: goto label_1a1164;
        case 0x1a1168u: goto label_1a1168;
        case 0x1a116cu: goto label_1a116c;
        case 0x1a1170u: goto label_1a1170;
        case 0x1a1174u: goto label_1a1174;
        case 0x1a1178u: goto label_1a1178;
        case 0x1a117cu: goto label_1a117c;
        case 0x1a1180u: goto label_1a1180;
        case 0x1a1184u: goto label_1a1184;
        case 0x1a1188u: goto label_1a1188;
        case 0x1a118cu: goto label_1a118c;
        case 0x1a1190u: goto label_1a1190;
        case 0x1a1194u: goto label_1a1194;
        case 0x1a1198u: goto label_1a1198;
        case 0x1a119cu: goto label_1a119c;
        case 0x1a11a0u: goto label_1a11a0;
        case 0x1a11a4u: goto label_1a11a4;
        case 0x1a11a8u: goto label_1a11a8;
        case 0x1a11acu: goto label_1a11ac;
        case 0x1a11b0u: goto label_1a11b0;
        case 0x1a11b4u: goto label_1a11b4;
        case 0x1a11b8u: goto label_1a11b8;
        case 0x1a11bcu: goto label_1a11bc;
        case 0x1a11c0u: goto label_1a11c0;
        case 0x1a11c4u: goto label_1a11c4;
        case 0x1a11c8u: goto label_1a11c8;
        case 0x1a11ccu: goto label_1a11cc;
        case 0x1a11d0u: goto label_1a11d0;
        case 0x1a11d4u: goto label_1a11d4;
        case 0x1a11d8u: goto label_1a11d8;
        case 0x1a11dcu: goto label_1a11dc;
        case 0x1a11e0u: goto label_1a11e0;
        case 0x1a11e4u: goto label_1a11e4;
        case 0x1a11e8u: goto label_1a11e8;
        case 0x1a11ecu: goto label_1a11ec;
        case 0x1a11f0u: goto label_1a11f0;
        case 0x1a11f4u: goto label_1a11f4;
        case 0x1a11f8u: goto label_1a11f8;
        case 0x1a11fcu: goto label_1a11fc;
        case 0x1a1200u: goto label_1a1200;
        case 0x1a1204u: goto label_1a1204;
        case 0x1a1208u: goto label_1a1208;
        case 0x1a120cu: goto label_1a120c;
        case 0x1a1210u: goto label_1a1210;
        case 0x1a1214u: goto label_1a1214;
        case 0x1a1218u: goto label_1a1218;
        case 0x1a121cu: goto label_1a121c;
        case 0x1a1220u: goto label_1a1220;
        case 0x1a1224u: goto label_1a1224;
        case 0x1a1228u: goto label_1a1228;
        case 0x1a122cu: goto label_1a122c;
        case 0x1a1230u: goto label_1a1230;
        case 0x1a1234u: goto label_1a1234;
        case 0x1a1238u: goto label_1a1238;
        case 0x1a123cu: goto label_1a123c;
        case 0x1a1240u: goto label_1a1240;
        case 0x1a1244u: goto label_1a1244;
        case 0x1a1248u: goto label_1a1248;
        case 0x1a124cu: goto label_1a124c;
        case 0x1a1250u: goto label_1a1250;
        case 0x1a1254u: goto label_1a1254;
        case 0x1a1258u: goto label_1a1258;
        case 0x1a125cu: goto label_1a125c;
        case 0x1a1260u: goto label_1a1260;
        case 0x1a1264u: goto label_1a1264;
        case 0x1a1268u: goto label_1a1268;
        case 0x1a126cu: goto label_1a126c;
        case 0x1a1270u: goto label_1a1270;
        case 0x1a1274u: goto label_1a1274;
        case 0x1a1278u: goto label_1a1278;
        case 0x1a127cu: goto label_1a127c;
        case 0x1a1280u: goto label_1a1280;
        case 0x1a1284u: goto label_1a1284;
        case 0x1a1288u: goto label_1a1288;
        case 0x1a128cu: goto label_1a128c;
        case 0x1a1290u: goto label_1a1290;
        case 0x1a1294u: goto label_1a1294;
        case 0x1a1298u: goto label_1a1298;
        case 0x1a129cu: goto label_1a129c;
        case 0x1a12a0u: goto label_1a12a0;
        case 0x1a12a4u: goto label_1a12a4;
        case 0x1a12a8u: goto label_1a12a8;
        case 0x1a12acu: goto label_1a12ac;
        case 0x1a12b0u: goto label_1a12b0;
        case 0x1a12b4u: goto label_1a12b4;
        case 0x1a12b8u: goto label_1a12b8;
        case 0x1a12bcu: goto label_1a12bc;
        case 0x1a12c0u: goto label_1a12c0;
        case 0x1a12c4u: goto label_1a12c4;
        case 0x1a12c8u: goto label_1a12c8;
        case 0x1a12ccu: goto label_1a12cc;
        case 0x1a12d0u: goto label_1a12d0;
        case 0x1a12d4u: goto label_1a12d4;
        case 0x1a12d8u: goto label_1a12d8;
        case 0x1a12dcu: goto label_1a12dc;
        case 0x1a12e0u: goto label_1a12e0;
        case 0x1a12e4u: goto label_1a12e4;
        case 0x1a12e8u: goto label_1a12e8;
        case 0x1a12ecu: goto label_1a12ec;
        case 0x1a12f0u: goto label_1a12f0;
        case 0x1a12f4u: goto label_1a12f4;
        case 0x1a12f8u: goto label_1a12f8;
        case 0x1a12fcu: goto label_1a12fc;
        default: break;
    }

    ctx->pc = 0x1a0f20u;

label_1a0f20:
    // 0x1a0f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a0f24:
    // 0x1a0f24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1a0f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1a0f28:
    // 0x1a0f28: 0x93838a68  lbu         $v1, -0x7598($gp)
    ctx->pc = 0x1a0f28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937192)));
label_1a0f2c:
    // 0x1a0f2c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a0f2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a0f30:
    // 0x1a0f30: 0x2ca10006  sltiu       $at, $a1, 0x6
    ctx->pc = 0x1a0f30u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1a0f34:
    // 0x1a0f34: 0x102000b1  beqz        $at, . + 4 + (0xB1 << 2)
label_1a0f38:
    if (ctx->pc == 0x1A0F38u) {
        ctx->pc = 0x1A0F3Cu;
        goto label_1a0f3c;
    }
    ctx->pc = 0x1A0F34u;
    {
        const bool branch_taken_0x1a0f34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0f34) {
            ctx->pc = 0x1A11FCu;
            goto label_1a11fc;
        }
    }
    ctx->pc = 0x1A0F3Cu;
label_1a0f3c:
    // 0x1a0f3c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1a0f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1a0f40:
    // 0x1a0f40: 0x24645e90  addiu       $a0, $v1, 0x5E90
    ctx->pc = 0x1a0f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24208));
label_1a0f44:
    // 0x1a0f44: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1a0f44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1a0f48:
    // 0x1a0f48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a0f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a0f4c:
    // 0x1a0f4c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a0f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a0f50:
    // 0x1a0f50: 0x600008  jr          $v1
label_1a0f54:
    if (ctx->pc == 0x1A0F54u) {
        ctx->pc = 0x1A0F58u;
        goto label_1a0f58;
    }
    ctx->pc = 0x1A0F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0F50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A0F58u;
label_1a0f58:
    // 0x1a0f58: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0f58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0f5c:
    // 0x1a0f5c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a0f5cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0f60:
    // 0x1a0f60: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a0f60u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0f64:
    // 0x1a0f64: 0xc04e988  jal         func_13A620
label_1a0f68:
    if (ctx->pc == 0x1A0F68u) {
        ctx->pc = 0x1A0F6Cu;
        goto label_1a0f6c;
    }
    ctx->pc = 0x1A0F64u;
    SET_GPR_U32(ctx, 31, 0x1A0F6Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1A0F64u, 0x1A0F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0F6Cu;
label_1a0f6c:
    // 0x1a0f6c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0f70:
    // 0x1a0f70: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a0f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a0f74:
    // 0x1a0f74: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x1a0f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_1a0f78:
    // 0x1a0f78: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1a0f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1a0f7c:
    // 0x1a0f7c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0f80:
    // 0x1a0f80: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x1a0f80u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 16464), GPR_U32(ctx, 2));
label_1a0f84:
    // 0x1a0f84: 0x3c02c410  lui         $v0, 0xC410
    ctx->pc = 0x1a0f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50192 << 16));
label_1a0f88:
    // 0x1a0f88: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1a0f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_1a0f8c:
    // 0x1a0f8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a0f8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a0f90:
    // 0x1a0f90: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a0f90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a0f94:
    // 0x1a0f94: 0x3c024384  lui         $v0, 0x4384
    ctx->pc = 0x1a0f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17284 << 16));
label_1a0f98:
    // 0x1a0f98: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a0f98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a0f9c:
    // 0x1a0f9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0f9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0fa0:
    // 0x1a0fa0: 0xc04e1d8  jal         func_138760
label_1a0fa4:
    if (ctx->pc == 0x1A0FA4u) {
        ctx->pc = 0x1A0FA8u;
        goto label_1a0fa8;
    }
    ctx->pc = 0x1A0FA0u;
    SET_GPR_U32(ctx, 31, 0x1A0FA8u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1A0FA0u, 0x1A0FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0FA8u;
label_1a0fa8:
    // 0x1a0fa8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a0fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a0fac:
    // 0x1a0fac: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a0facu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a0fb0:
    // 0x1a0fb0: 0x100000cc  b           . + 4 + (0xCC << 2)
label_1a0fb4:
    if (ctx->pc == 0x1A0FB4u) {
        ctx->pc = 0x1A0FB8u;
        goto label_1a0fb8;
    }
    ctx->pc = 0x1A0FB0u;
    {
        const bool branch_taken_0x1a0fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0fb0) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A0FB8u;
label_1a0fb8:
    // 0x1a0fb8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0fbc:
    // 0x1a0fbc: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a0fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a0fc0:
    // 0x1a0fc0: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1a0fc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1a0fc4:
    // 0x1a0fc4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a0fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a0fc8:
    // 0x1a0fc8: 0x108300c6  beq         $a0, $v1, . + 4 + (0xC6 << 2)
label_1a0fcc:
    if (ctx->pc == 0x1A0FCCu) {
        ctx->pc = 0x1A0FD0u;
        goto label_1a0fd0;
    }
    ctx->pc = 0x1A0FC8u;
    {
        const bool branch_taken_0x1a0fc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a0fc8) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A0FD0u;
label_1a0fd0:
    // 0x1a0fd0: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x1a0fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_1a0fd4:
    // 0x1a0fd4: 0xc0863a8  jal         func_218EA0
label_1a0fd8:
    if (ctx->pc == 0x1A0FD8u) {
        ctx->pc = 0x1A0FDCu;
        goto label_1a0fdc;
    }
    ctx->pc = 0x1A0FD4u;
    SET_GPR_U32(ctx, 31, 0x1A0FDCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A0FD4u, 0x1A0FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0FDCu;
label_1a0fdc:
    // 0x1a0fdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a0fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a0fe0:
    // 0x1a0fe0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1a0fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a0fe4:
    // 0x1a0fe4: 0xc048e54  jal         func_123950
label_1a0fe8:
    if (ctx->pc == 0x1A0FE8u) {
        ctx->pc = 0x1A0FECu;
        goto label_1a0fec;
    }
    ctx->pc = 0x1A0FE4u;
    SET_GPR_U32(ctx, 31, 0x1A0FECu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1A0FE4u, 0x1A0FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0FECu;
label_1a0fec:
    // 0x1a0fec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a0fecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a0ff0:
    // 0x1a0ff0: 0x0  nop
    ctx->pc = 0x1a0ff0u;
    // NOP
label_1a0ff4:
    // 0x1a0ff4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1a0ff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1a0ff8:
    // 0x1a0ff8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a0ff8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a0ffc:
    // 0x1a0ffc: 0x0  nop
    ctx->pc = 0x1a0ffcu;
    // NOP
label_1a1000:
    // 0x1a1000: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1a1000u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1a1004:
    // 0x1a1004: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1a1004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_1a1008:
    // 0x1a1008: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a100c:
    // 0x1a100c: 0x0  nop
    ctx->pc = 0x1a100cu;
    // NOP
label_1a1010:
    // 0x1a1010: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1a1010u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1a1014:
    // 0x1a1014: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1a1014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
label_1a1018:
    // 0x1a1018: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a1018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a101c:
    // 0x1a101c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a101cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1020:
    // 0x1a1020: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a1020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a1024:
    // 0x1a1024: 0xc04df30  jal         func_137CC0
label_1a1028:
    if (ctx->pc == 0x1A1028u) {
        ctx->pc = 0x1A102Cu;
        goto label_1a102c;
    }
    ctx->pc = 0x1A1024u;
    SET_GPR_U32(ctx, 31, 0x1A102Cu);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1A1024u, 0x1A102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A102Cu;
label_1a102c:
    // 0x1a102c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a102cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a1030:
    // 0x1a1030: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a1030u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a1034:
    // 0x1a1034: 0x100000ab  b           . + 4 + (0xAB << 2)
label_1a1038:
    if (ctx->pc == 0x1A1038u) {
        ctx->pc = 0x1A103Cu;
        goto label_1a103c;
    }
    ctx->pc = 0x1A1034u;
    {
        const bool branch_taken_0x1a1034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1034) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A103Cu;
label_1a103c:
    // 0x1a103c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a103cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1040:
    // 0x1a1040: 0xc04df7c  jal         func_137DF0
label_1a1044:
    if (ctx->pc == 0x1A1044u) {
        ctx->pc = 0x1A1048u;
        goto label_1a1048;
    }
    ctx->pc = 0x1A1040u;
    SET_GPR_U32(ctx, 31, 0x1A1048u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x1A1040u, 0x1A1048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1048u;
label_1a1048:
    // 0x1a1048: 0x144000a6  bnez        $v0, . + 4 + (0xA6 << 2)
label_1a104c:
    if (ctx->pc == 0x1A104Cu) {
        ctx->pc = 0x1A1050u;
        goto label_1a1050;
    }
    ctx->pc = 0x1A1048u;
    {
        const bool branch_taken_0x1a1048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1048) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A1050u;
label_1a1050:
    // 0x1a1050: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a1050u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1054:
    // 0x1a1054: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a1054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a1058:
    // 0x1a1058: 0xc04e0d8  jal         func_138360
label_1a105c:
    if (ctx->pc == 0x1A105Cu) {
        ctx->pc = 0x1A1060u;
        goto label_1a1060;
    }
    ctx->pc = 0x1A1058u;
    SET_GPR_U32(ctx, 31, 0x1A1060u);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1A1058u, 0x1A1060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1060u;
label_1a1060:
    // 0x1a1060: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a1060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a1064:
    // 0x1a1064: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a1064u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a1068:
    // 0x1a1068: 0x1000009e  b           . + 4 + (0x9E << 2)
label_1a106c:
    if (ctx->pc == 0x1A106Cu) {
        ctx->pc = 0x1A1070u;
        goto label_1a1070;
    }
    ctx->pc = 0x1A1068u;
    {
        const bool branch_taken_0x1a1068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1068) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A1070u;
label_1a1070:
    // 0x1a1070: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1074:
    // 0x1a1074: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a1074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a1078:
    // 0x1a1078: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1a1078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1a107c:
    // 0x1a107c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a107cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a1080:
    // 0x1a1080: 0x10830098  beq         $a0, $v1, . + 4 + (0x98 << 2)
label_1a1084:
    if (ctx->pc == 0x1A1084u) {
        ctx->pc = 0x1A1088u;
        goto label_1a1088;
    }
    ctx->pc = 0x1A1080u;
    {
        const bool branch_taken_0x1a1080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a1080) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A1088u;
label_1a1088:
    // 0x1a1088: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a108c:
    // 0x1a108c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1a108cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a1090:
    // 0x1a1090: 0xc048e54  jal         func_123950
label_1a1094:
    if (ctx->pc == 0x1A1094u) {
        ctx->pc = 0x1A1098u;
        goto label_1a1098;
    }
    ctx->pc = 0x1A1090u;
    SET_GPR_U32(ctx, 31, 0x1A1098u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1A1090u, 0x1A1098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1098u;
label_1a1098:
    // 0x1a1098: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a1098u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a109c:
    // 0x1a109c: 0x0  nop
    ctx->pc = 0x1a109cu;
    // NOP
label_1a10a0:
    // 0x1a10a0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1a10a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1a10a4:
    // 0x1a10a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a10a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a10a8:
    // 0x1a10a8: 0x0  nop
    ctx->pc = 0x1a10a8u;
    // NOP
label_1a10ac:
    // 0x1a10ac: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1a10acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1a10b0:
    // 0x1a10b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a10b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1a10b4:
    // 0x1a10b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a10b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a10b8:
    // 0x1a10b8: 0x0  nop
    ctx->pc = 0x1a10b8u;
    // NOP
label_1a10bc:
    // 0x1a10bc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1a10bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1a10c0:
    // 0x1a10c0: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1a10c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
label_1a10c4:
    // 0x1a10c4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a10c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a10c8:
    // 0x1a10c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a10c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a10cc:
    // 0x1a10cc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a10ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a10d0:
    // 0x1a10d0: 0xc04df30  jal         func_137CC0
label_1a10d4:
    if (ctx->pc == 0x1A10D4u) {
        ctx->pc = 0x1A10D8u;
        goto label_1a10d8;
    }
    ctx->pc = 0x1A10D0u;
    SET_GPR_U32(ctx, 31, 0x1A10D8u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1A10D0u, 0x1A10D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A10D8u;
label_1a10d8:
    // 0x1a10d8: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x1a10d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_1a10dc:
    // 0x1a10dc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a10dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a10e0:
    // 0x1a10e0: 0xa02340b5  sb          $v1, 0x40B5($at)
    ctx->pc = 0x1a10e0u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 16565), (uint8_t)GPR_U32(ctx, 3));
label_1a10e4:
    // 0x1a10e4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a10e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a10e8:
    // 0x1a10e8: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a10e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a10ec:
    // 0x1a10ec: 0x1000007d  b           . + 4 + (0x7D << 2)
label_1a10f0:
    if (ctx->pc == 0x1A10F0u) {
        ctx->pc = 0x1A10F4u;
        goto label_1a10f4;
    }
    ctx->pc = 0x1A10ECu;
    {
        const bool branch_taken_0x1a10ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a10ec) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A10F4u;
label_1a10f4:
    // 0x1a10f4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a10f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a10f8:
    // 0x1a10f8: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a10f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a10fc:
    // 0x1a10fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a10fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1100:
    // 0x1a1100: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1a1100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_1a1104:
    // 0x1a1104: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
label_1a1108:
    if (ctx->pc == 0x1A1108u) {
        ctx->pc = 0x1A110Cu;
        goto label_1a110c;
    }
    ctx->pc = 0x1A1104u;
    {
        const bool branch_taken_0x1a1104 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a1104) {
            ctx->pc = 0x1A1124u;
            goto label_1a1124;
        }
    }
    ctx->pc = 0x1A110Cu;
label_1a110c:
    // 0x1a110c: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x1a110cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_1a1110:
    // 0x1a1110: 0xc0863a8  jal         func_218EA0
label_1a1114:
    if (ctx->pc == 0x1A1114u) {
        ctx->pc = 0x1A1118u;
        goto label_1a1118;
    }
    ctx->pc = 0x1A1110u;
    SET_GPR_U32(ctx, 31, 0x1A1118u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A1110u, 0x1A1118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1118u;
label_1a1118:
    // 0x1a1118: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1a1118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1a111c:
    // 0x1a111c: 0xc0863a8  jal         func_218EA0
label_1a1120:
    if (ctx->pc == 0x1A1120u) {
        ctx->pc = 0x1A1124u;
        goto label_1a1124;
    }
    ctx->pc = 0x1A111Cu;
    SET_GPR_U32(ctx, 31, 0x1A1124u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A111Cu, 0x1A1124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1124u;
label_1a1124:
    // 0x1a1124: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1128:
    // 0x1a1128: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a1128u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a112c:
    // 0x1a112c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a112cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1130:
    // 0x1a1130: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1a1130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1a1134:
    // 0x1a1134: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
label_1a1138:
    if (ctx->pc == 0x1A1138u) {
        ctx->pc = 0x1A113Cu;
        goto label_1a113c;
    }
    ctx->pc = 0x1A1134u;
    {
        const bool branch_taken_0x1a1134 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a1134) {
            ctx->pc = 0x1A1158u;
            goto label_1a1158;
        }
    }
    ctx->pc = 0x1A113Cu;
label_1a113c:
    // 0x1a113c: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x1a113cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_1a1140:
    // 0x1a1140: 0xc0863a8  jal         func_218EA0
label_1a1144:
    if (ctx->pc == 0x1A1144u) {
        ctx->pc = 0x1A1148u;
        goto label_1a1148;
    }
    ctx->pc = 0x1A1140u;
    SET_GPR_U32(ctx, 31, 0x1A1148u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A1140u, 0x1A1148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1148u;
label_1a1148:
    // 0x1a1148: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a114c:
    // 0x1a114c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1a114cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a1150:
    // 0x1a1150: 0xc048e54  jal         func_123950
label_1a1154:
    if (ctx->pc == 0x1A1154u) {
        ctx->pc = 0x1A1158u;
        goto label_1a1158;
    }
    ctx->pc = 0x1A1150u;
    SET_GPR_U32(ctx, 31, 0x1A1158u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1A1150u, 0x1A1158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1158u;
label_1a1158:
    // 0x1a1158: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a115c:
    // 0x1a115c: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a115cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a1160:
    // 0x1a1160: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a1160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1a1164:
    // 0x1a1164: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1168:
    // 0x1a1168: 0xa02340b5  sb          $v1, 0x40B5($at)
    ctx->pc = 0x1a1168u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 16565), (uint8_t)GPR_U32(ctx, 3));
label_1a116c:
    // 0x1a116c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a116cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1170:
    // 0x1a1170: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a1170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1174:
    // 0x1a1174: 0x1460005b  bnez        $v1, . + 4 + (0x5B << 2)
label_1a1178:
    if (ctx->pc == 0x1A1178u) {
        ctx->pc = 0x1A117Cu;
        goto label_1a117c;
    }
    ctx->pc = 0x1A1174u;
    {
        const bool branch_taken_0x1a1174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1174) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A117Cu;
label_1a117c:
    // 0x1a117c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a117cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1180:
    // 0x1a1180: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a1180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a1184:
    // 0x1a1184: 0xc04f9c4  jal         func_13E710
label_1a1188:
    if (ctx->pc == 0x1A1188u) {
        ctx->pc = 0x1A118Cu;
        goto label_1a118c;
    }
    ctx->pc = 0x1A1184u;
    SET_GPR_U32(ctx, 31, 0x1A118Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1A1184u, 0x1A118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A118Cu;
label_1a118c:
    // 0x1a118c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a118cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1190:
    // 0x1a1190: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a1190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a1194:
    // 0x1a1194: 0xc04e0d8  jal         func_138360
label_1a1198:
    if (ctx->pc == 0x1A1198u) {
        ctx->pc = 0x1A119Cu;
        goto label_1a119c;
    }
    ctx->pc = 0x1A1194u;
    SET_GPR_U32(ctx, 31, 0x1A119Cu);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1A1194u, 0x1A119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A119Cu;
label_1a119c:
    // 0x1a119c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1a119cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a11a0:
    // 0x1a11a0: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a11a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a11a4:
    // 0x1a11a4: 0x1000004f  b           . + 4 + (0x4F << 2)
label_1a11a8:
    if (ctx->pc == 0x1A11A8u) {
        ctx->pc = 0x1A11ACu;
        goto label_1a11ac;
    }
    ctx->pc = 0x1A11A4u;
    {
        const bool branch_taken_0x1a11a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a11a4) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A11ACu;
label_1a11ac:
    // 0x1a11ac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a11acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a11b0:
    // 0x1a11b0: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a11b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a11b4:
    // 0x1a11b4: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1a11b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1a11b8:
    // 0x1a11b8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a11b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a11bc:
    // 0x1a11bc: 0x10830049  beq         $a0, $v1, . + 4 + (0x49 << 2)
label_1a11c0:
    if (ctx->pc == 0x1A11C0u) {
        ctx->pc = 0x1A11C4u;
        goto label_1a11c4;
    }
    ctx->pc = 0x1A11BCu;
    {
        const bool branch_taken_0x1a11bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a11bc) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A11C4u;
label_1a11c4:
    // 0x1a11c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a11c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a11c8:
    // 0x1a11c8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1a11c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a11cc:
    // 0x1a11cc: 0xc048e54  jal         func_123950
label_1a11d0:
    if (ctx->pc == 0x1A11D0u) {
        ctx->pc = 0x1A11D4u;
        goto label_1a11d4;
    }
    ctx->pc = 0x1A11CCu;
    SET_GPR_U32(ctx, 31, 0x1A11D4u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1A11CCu, 0x1A11D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A11D4u;
label_1a11d4:
    // 0x1a11d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a11d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a11d8:
    // 0x1a11d8: 0xc04e338  jal         func_138CE0
label_1a11dc:
    if (ctx->pc == 0x1A11DCu) {
        ctx->pc = 0x1A11E0u;
        goto label_1a11e0;
    }
    ctx->pc = 0x1A11D8u;
    SET_GPR_U32(ctx, 31, 0x1A11E0u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1A11D8u, 0x1A11E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A11E0u;
label_1a11e0:
    // 0x1a11e0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x1a11e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1a11e4:
    // 0x1a11e4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a11e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a11e8:
    // 0x1a11e8: 0xa02340b5  sb          $v1, 0x40B5($at)
    ctx->pc = 0x1a11e8u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 16565), (uint8_t)GPR_U32(ctx, 3));
label_1a11ec:
    // 0x1a11ec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a11ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a11f0:
    // 0x1a11f0: 0xa3838a68  sb          $v1, -0x7598($gp)
    ctx->pc = 0x1a11f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 3));
label_1a11f4:
    // 0x1a11f4: 0x1000003b  b           . + 4 + (0x3B << 2)
label_1a11f8:
    if (ctx->pc == 0x1A11F8u) {
        ctx->pc = 0x1A11FCu;
        goto label_1a11fc;
    }
    ctx->pc = 0x1A11F4u;
    {
        const bool branch_taken_0x1a11f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a11f4) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A11FCu;
label_1a11fc:
    // 0x1a11fc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a11fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1200:
    // 0x1a1200: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a1200u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a1204:
    // 0x1a1204: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a1204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1208:
    // 0x1a1208: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1a1208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1a120c:
    // 0x1a120c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_1a1210:
    if (ctx->pc == 0x1A1210u) {
        ctx->pc = 0x1A1214u;
        goto label_1a1214;
    }
    ctx->pc = 0x1A120Cu;
    {
        const bool branch_taken_0x1a120c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a120c) {
            ctx->pc = 0x1A1220u;
            goto label_1a1220;
        }
    }
    ctx->pc = 0x1A1214u;
label_1a1214:
    // 0x1a1214: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x1a1214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_1a1218:
    // 0x1a1218: 0xc0863a8  jal         func_218EA0
label_1a121c:
    if (ctx->pc == 0x1A121Cu) {
        ctx->pc = 0x1A1220u;
        goto label_1a1220;
    }
    ctx->pc = 0x1A1218u;
    SET_GPR_U32(ctx, 31, 0x1A1220u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A1218u, 0x1A1220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1220u;
label_1a1220:
    // 0x1a1220: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1224:
    // 0x1a1224: 0x902340b5  lbu         $v1, 0x40B5($at)
    ctx->pc = 0x1a1224u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16565)));
label_1a1228:
    // 0x1a1228: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a1228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1a122c:
    // 0x1a122c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a122cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1230:
    // 0x1a1230: 0xa02340b5  sb          $v1, 0x40B5($at)
    ctx->pc = 0x1a1230u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 16565), (uint8_t)GPR_U32(ctx, 3));
label_1a1234:
    // 0x1a1234: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a1234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a1238:
    // 0x1a1238: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a1238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a123c:
    // 0x1a123c: 0x14600029  bnez        $v1, . + 4 + (0x29 << 2)
label_1a1240:
    if (ctx->pc == 0x1A1240u) {
        ctx->pc = 0x1A1244u;
        goto label_1a1244;
    }
    ctx->pc = 0x1A123Cu;
    {
        const bool branch_taken_0x1a123c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a123c) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A1244u;
label_1a1244:
    // 0x1a1244: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a1244u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1248:
    // 0x1a1248: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a1248u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a124c:
    // 0x1a124c: 0xc04f9c4  jal         func_13E710
label_1a1250:
    if (ctx->pc == 0x1A1250u) {
        ctx->pc = 0x1A1254u;
        goto label_1a1254;
    }
    ctx->pc = 0x1A124Cu;
    SET_GPR_U32(ctx, 31, 0x1A1254u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1A124Cu, 0x1A1254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1254u;
label_1a1254:
    // 0x1a1254: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a1254u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a1258:
    // 0x1a1258: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a1258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a125c:
    // 0x1a125c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a125cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a1260:
    // 0x1a1260: 0xc04e988  jal         func_13A620
label_1a1264:
    if (ctx->pc == 0x1A1264u) {
        ctx->pc = 0x1A1268u;
        goto label_1a1268;
    }
    ctx->pc = 0x1A1260u;
    SET_GPR_U32(ctx, 31, 0x1A1268u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1A1260u, 0x1A1268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1268u;
label_1a1268:
    // 0x1a1268: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a126c:
    // 0x1a126c: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1a126cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_1a1270:
    // 0x1a1270: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1a1270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
label_1a1274:
    // 0x1a1274: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a1278:
    // 0x1a1278: 0xac234050  sw          $v1, 0x4050($at)
    ctx->pc = 0x1a1278u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 16464), GPR_U32(ctx, 3));
label_1a127c:
    // 0x1a127c: 0xa3808a68  sb          $zero, -0x7598($gp)
    ctx->pc = 0x1a127cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937192), (uint8_t)GPR_U32(ctx, 0));
label_1a1280:
    // 0x1a1280: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a1280u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a1284:
    // 0x1a1284: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1a1284u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
label_1a1288:
    // 0x1a1288: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a1288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1a128c:
    // 0x1a128c: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x1a128cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
label_1a1290:
    // 0x1a1290: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1a1290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1a1294:
    // 0x1a1294: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
label_1a1298:
    if (ctx->pc == 0x1A1298u) {
        ctx->pc = 0x1A129Cu;
        goto label_1a129c;
    }
    ctx->pc = 0x1A1294u;
    {
        const bool branch_taken_0x1a1294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a1294) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A129Cu;
label_1a129c:
    // 0x1a129c: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1a129cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
label_1a12a0:
    // 0x1a12a0: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x1a12a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
label_1a12a4:
    // 0x1a12a4: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x1a12a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
label_1a12a8:
    // 0x1a12a8: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x1a12a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
label_1a12ac:
    // 0x1a12ac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a12acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a12b0:
    // 0x1a12b0: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x1a12b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
label_1a12b4:
    // 0x1a12b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a12b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a12b8:
    // 0x1a12b8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1a12b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_1a12bc:
    // 0x1a12bc: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1a12bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1a12c0:
    // 0x1a12c0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_1a12c4:
    if (ctx->pc == 0x1A12C4u) {
        ctx->pc = 0x1A12C8u;
        goto label_1a12c8;
    }
    ctx->pc = 0x1A12C0u;
    {
        const bool branch_taken_0x1a12c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a12c0) {
            ctx->pc = 0x1A12D8u;
            goto label_1a12d8;
        }
    }
    ctx->pc = 0x1A12C8u;
label_1a12c8:
    // 0x1a12c8: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x1a12c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
label_1a12cc:
    // 0x1a12cc: 0xa3838940  sb          $v1, -0x76C0($gp)
    ctx->pc = 0x1a12ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 3));
label_1a12d0:
    // 0x1a12d0: 0x10000004  b           . + 4 + (0x4 << 2)
label_1a12d4:
    if (ctx->pc == 0x1A12D4u) {
        ctx->pc = 0x1A12D8u;
        goto label_1a12d8;
    }
    ctx->pc = 0x1A12D0u;
    {
        const bool branch_taken_0x1a12d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a12d0) {
            ctx->pc = 0x1A12E4u;
            goto label_1a12e4;
        }
    }
    ctx->pc = 0x1A12D8u;
label_1a12d8:
    // 0x1a12d8: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x1a12d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
label_1a12dc:
    // 0x1a12dc: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1a12dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_1a12e0:
    // 0x1a12e0: 0xa3838940  sb          $v1, -0x76C0($gp)
    ctx->pc = 0x1a12e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 3));
label_1a12e4:
    // 0x1a12e4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a12e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a12e8:
    // 0x1a12e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1a12e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1a12ec:
    // 0x1a12ec: 0x3e00008  jr          $ra
label_1a12f0:
    if (ctx->pc == 0x1A12F0u) {
        ctx->pc = 0x1A12F4u;
        goto label_1a12f4;
    }
    ctx->pc = 0x1A12ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A12ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A12F4u;
label_1a12f4:
    // 0x1a12f4: 0x0  nop
    ctx->pc = 0x1a12f4u;
    // NOP
label_1a12f8:
    // 0x1a12f8: 0x0  nop
    ctx->pc = 0x1a12f8u;
    // NOP
label_1a12fc:
    // 0x1a12fc: 0x0  nop
    ctx->pc = 0x1a12fcu;
    // NOP
    ctx->pc = 0x1a1300u;
}

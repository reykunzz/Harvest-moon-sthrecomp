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

// Function: sub_00151010
// Address: 0x151010 - 0x151510
void sub_00151010_0x151010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151010_0x151010");
#endif

    switch (ctx->pc) {
        case 0x151010u: goto label_151010;
        case 0x151014u: goto label_151014;
        case 0x151018u: goto label_151018;
        case 0x15101cu: goto label_15101c;
        case 0x151020u: goto label_151020;
        case 0x151024u: goto label_151024;
        case 0x151028u: goto label_151028;
        case 0x15102cu: goto label_15102c;
        case 0x151030u: goto label_151030;
        case 0x151034u: goto label_151034;
        case 0x151038u: goto label_151038;
        case 0x15103cu: goto label_15103c;
        case 0x151040u: goto label_151040;
        case 0x151044u: goto label_151044;
        case 0x151048u: goto label_151048;
        case 0x15104cu: goto label_15104c;
        case 0x151050u: goto label_151050;
        case 0x151054u: goto label_151054;
        case 0x151058u: goto label_151058;
        case 0x15105cu: goto label_15105c;
        case 0x151060u: goto label_151060;
        case 0x151064u: goto label_151064;
        case 0x151068u: goto label_151068;
        case 0x15106cu: goto label_15106c;
        case 0x151070u: goto label_151070;
        case 0x151074u: goto label_151074;
        case 0x151078u: goto label_151078;
        case 0x15107cu: goto label_15107c;
        case 0x151080u: goto label_151080;
        case 0x151084u: goto label_151084;
        case 0x151088u: goto label_151088;
        case 0x15108cu: goto label_15108c;
        case 0x151090u: goto label_151090;
        case 0x151094u: goto label_151094;
        case 0x151098u: goto label_151098;
        case 0x15109cu: goto label_15109c;
        case 0x1510a0u: goto label_1510a0;
        case 0x1510a4u: goto label_1510a4;
        case 0x1510a8u: goto label_1510a8;
        case 0x1510acu: goto label_1510ac;
        case 0x1510b0u: goto label_1510b0;
        case 0x1510b4u: goto label_1510b4;
        case 0x1510b8u: goto label_1510b8;
        case 0x1510bcu: goto label_1510bc;
        case 0x1510c0u: goto label_1510c0;
        case 0x1510c4u: goto label_1510c4;
        case 0x1510c8u: goto label_1510c8;
        case 0x1510ccu: goto label_1510cc;
        case 0x1510d0u: goto label_1510d0;
        case 0x1510d4u: goto label_1510d4;
        case 0x1510d8u: goto label_1510d8;
        case 0x1510dcu: goto label_1510dc;
        case 0x1510e0u: goto label_1510e0;
        case 0x1510e4u: goto label_1510e4;
        case 0x1510e8u: goto label_1510e8;
        case 0x1510ecu: goto label_1510ec;
        case 0x1510f0u: goto label_1510f0;
        case 0x1510f4u: goto label_1510f4;
        case 0x1510f8u: goto label_1510f8;
        case 0x1510fcu: goto label_1510fc;
        case 0x151100u: goto label_151100;
        case 0x151104u: goto label_151104;
        case 0x151108u: goto label_151108;
        case 0x15110cu: goto label_15110c;
        case 0x151110u: goto label_151110;
        case 0x151114u: goto label_151114;
        case 0x151118u: goto label_151118;
        case 0x15111cu: goto label_15111c;
        case 0x151120u: goto label_151120;
        case 0x151124u: goto label_151124;
        case 0x151128u: goto label_151128;
        case 0x15112cu: goto label_15112c;
        case 0x151130u: goto label_151130;
        case 0x151134u: goto label_151134;
        case 0x151138u: goto label_151138;
        case 0x15113cu: goto label_15113c;
        case 0x151140u: goto label_151140;
        case 0x151144u: goto label_151144;
        case 0x151148u: goto label_151148;
        case 0x15114cu: goto label_15114c;
        case 0x151150u: goto label_151150;
        case 0x151154u: goto label_151154;
        case 0x151158u: goto label_151158;
        case 0x15115cu: goto label_15115c;
        case 0x151160u: goto label_151160;
        case 0x151164u: goto label_151164;
        case 0x151168u: goto label_151168;
        case 0x15116cu: goto label_15116c;
        case 0x151170u: goto label_151170;
        case 0x151174u: goto label_151174;
        case 0x151178u: goto label_151178;
        case 0x15117cu: goto label_15117c;
        case 0x151180u: goto label_151180;
        case 0x151184u: goto label_151184;
        case 0x151188u: goto label_151188;
        case 0x15118cu: goto label_15118c;
        case 0x151190u: goto label_151190;
        case 0x151194u: goto label_151194;
        case 0x151198u: goto label_151198;
        case 0x15119cu: goto label_15119c;
        case 0x1511a0u: goto label_1511a0;
        case 0x1511a4u: goto label_1511a4;
        case 0x1511a8u: goto label_1511a8;
        case 0x1511acu: goto label_1511ac;
        case 0x1511b0u: goto label_1511b0;
        case 0x1511b4u: goto label_1511b4;
        case 0x1511b8u: goto label_1511b8;
        case 0x1511bcu: goto label_1511bc;
        case 0x1511c0u: goto label_1511c0;
        case 0x1511c4u: goto label_1511c4;
        case 0x1511c8u: goto label_1511c8;
        case 0x1511ccu: goto label_1511cc;
        case 0x1511d0u: goto label_1511d0;
        case 0x1511d4u: goto label_1511d4;
        case 0x1511d8u: goto label_1511d8;
        case 0x1511dcu: goto label_1511dc;
        case 0x1511e0u: goto label_1511e0;
        case 0x1511e4u: goto label_1511e4;
        case 0x1511e8u: goto label_1511e8;
        case 0x1511ecu: goto label_1511ec;
        case 0x1511f0u: goto label_1511f0;
        case 0x1511f4u: goto label_1511f4;
        case 0x1511f8u: goto label_1511f8;
        case 0x1511fcu: goto label_1511fc;
        case 0x151200u: goto label_151200;
        case 0x151204u: goto label_151204;
        case 0x151208u: goto label_151208;
        case 0x15120cu: goto label_15120c;
        case 0x151210u: goto label_151210;
        case 0x151214u: goto label_151214;
        case 0x151218u: goto label_151218;
        case 0x15121cu: goto label_15121c;
        case 0x151220u: goto label_151220;
        case 0x151224u: goto label_151224;
        case 0x151228u: goto label_151228;
        case 0x15122cu: goto label_15122c;
        case 0x151230u: goto label_151230;
        case 0x151234u: goto label_151234;
        case 0x151238u: goto label_151238;
        case 0x15123cu: goto label_15123c;
        case 0x151240u: goto label_151240;
        case 0x151244u: goto label_151244;
        case 0x151248u: goto label_151248;
        case 0x15124cu: goto label_15124c;
        case 0x151250u: goto label_151250;
        case 0x151254u: goto label_151254;
        case 0x151258u: goto label_151258;
        case 0x15125cu: goto label_15125c;
        case 0x151260u: goto label_151260;
        case 0x151264u: goto label_151264;
        case 0x151268u: goto label_151268;
        case 0x15126cu: goto label_15126c;
        case 0x151270u: goto label_151270;
        case 0x151274u: goto label_151274;
        case 0x151278u: goto label_151278;
        case 0x15127cu: goto label_15127c;
        case 0x151280u: goto label_151280;
        case 0x151284u: goto label_151284;
        case 0x151288u: goto label_151288;
        case 0x15128cu: goto label_15128c;
        case 0x151290u: goto label_151290;
        case 0x151294u: goto label_151294;
        case 0x151298u: goto label_151298;
        case 0x15129cu: goto label_15129c;
        case 0x1512a0u: goto label_1512a0;
        case 0x1512a4u: goto label_1512a4;
        case 0x1512a8u: goto label_1512a8;
        case 0x1512acu: goto label_1512ac;
        case 0x1512b0u: goto label_1512b0;
        case 0x1512b4u: goto label_1512b4;
        case 0x1512b8u: goto label_1512b8;
        case 0x1512bcu: goto label_1512bc;
        case 0x1512c0u: goto label_1512c0;
        case 0x1512c4u: goto label_1512c4;
        case 0x1512c8u: goto label_1512c8;
        case 0x1512ccu: goto label_1512cc;
        case 0x1512d0u: goto label_1512d0;
        case 0x1512d4u: goto label_1512d4;
        case 0x1512d8u: goto label_1512d8;
        case 0x1512dcu: goto label_1512dc;
        case 0x1512e0u: goto label_1512e0;
        case 0x1512e4u: goto label_1512e4;
        case 0x1512e8u: goto label_1512e8;
        case 0x1512ecu: goto label_1512ec;
        case 0x1512f0u: goto label_1512f0;
        case 0x1512f4u: goto label_1512f4;
        case 0x1512f8u: goto label_1512f8;
        case 0x1512fcu: goto label_1512fc;
        case 0x151300u: goto label_151300;
        case 0x151304u: goto label_151304;
        case 0x151308u: goto label_151308;
        case 0x15130cu: goto label_15130c;
        case 0x151310u: goto label_151310;
        case 0x151314u: goto label_151314;
        case 0x151318u: goto label_151318;
        case 0x15131cu: goto label_15131c;
        case 0x151320u: goto label_151320;
        case 0x151324u: goto label_151324;
        case 0x151328u: goto label_151328;
        case 0x15132cu: goto label_15132c;
        case 0x151330u: goto label_151330;
        case 0x151334u: goto label_151334;
        case 0x151338u: goto label_151338;
        case 0x15133cu: goto label_15133c;
        case 0x151340u: goto label_151340;
        case 0x151344u: goto label_151344;
        case 0x151348u: goto label_151348;
        case 0x15134cu: goto label_15134c;
        case 0x151350u: goto label_151350;
        case 0x151354u: goto label_151354;
        case 0x151358u: goto label_151358;
        case 0x15135cu: goto label_15135c;
        case 0x151360u: goto label_151360;
        case 0x151364u: goto label_151364;
        case 0x151368u: goto label_151368;
        case 0x15136cu: goto label_15136c;
        case 0x151370u: goto label_151370;
        case 0x151374u: goto label_151374;
        case 0x151378u: goto label_151378;
        case 0x15137cu: goto label_15137c;
        case 0x151380u: goto label_151380;
        case 0x151384u: goto label_151384;
        case 0x151388u: goto label_151388;
        case 0x15138cu: goto label_15138c;
        case 0x151390u: goto label_151390;
        case 0x151394u: goto label_151394;
        case 0x151398u: goto label_151398;
        case 0x15139cu: goto label_15139c;
        case 0x1513a0u: goto label_1513a0;
        case 0x1513a4u: goto label_1513a4;
        case 0x1513a8u: goto label_1513a8;
        case 0x1513acu: goto label_1513ac;
        case 0x1513b0u: goto label_1513b0;
        case 0x1513b4u: goto label_1513b4;
        case 0x1513b8u: goto label_1513b8;
        case 0x1513bcu: goto label_1513bc;
        case 0x1513c0u: goto label_1513c0;
        case 0x1513c4u: goto label_1513c4;
        case 0x1513c8u: goto label_1513c8;
        case 0x1513ccu: goto label_1513cc;
        case 0x1513d0u: goto label_1513d0;
        case 0x1513d4u: goto label_1513d4;
        case 0x1513d8u: goto label_1513d8;
        case 0x1513dcu: goto label_1513dc;
        case 0x1513e0u: goto label_1513e0;
        case 0x1513e4u: goto label_1513e4;
        case 0x1513e8u: goto label_1513e8;
        case 0x1513ecu: goto label_1513ec;
        case 0x1513f0u: goto label_1513f0;
        case 0x1513f4u: goto label_1513f4;
        case 0x1513f8u: goto label_1513f8;
        case 0x1513fcu: goto label_1513fc;
        case 0x151400u: goto label_151400;
        case 0x151404u: goto label_151404;
        case 0x151408u: goto label_151408;
        case 0x15140cu: goto label_15140c;
        case 0x151410u: goto label_151410;
        case 0x151414u: goto label_151414;
        case 0x151418u: goto label_151418;
        case 0x15141cu: goto label_15141c;
        case 0x151420u: goto label_151420;
        case 0x151424u: goto label_151424;
        case 0x151428u: goto label_151428;
        case 0x15142cu: goto label_15142c;
        case 0x151430u: goto label_151430;
        case 0x151434u: goto label_151434;
        case 0x151438u: goto label_151438;
        case 0x15143cu: goto label_15143c;
        case 0x151440u: goto label_151440;
        case 0x151444u: goto label_151444;
        case 0x151448u: goto label_151448;
        case 0x15144cu: goto label_15144c;
        case 0x151450u: goto label_151450;
        case 0x151454u: goto label_151454;
        case 0x151458u: goto label_151458;
        case 0x15145cu: goto label_15145c;
        case 0x151460u: goto label_151460;
        case 0x151464u: goto label_151464;
        case 0x151468u: goto label_151468;
        case 0x15146cu: goto label_15146c;
        case 0x151470u: goto label_151470;
        case 0x151474u: goto label_151474;
        case 0x151478u: goto label_151478;
        case 0x15147cu: goto label_15147c;
        case 0x151480u: goto label_151480;
        case 0x151484u: goto label_151484;
        case 0x151488u: goto label_151488;
        case 0x15148cu: goto label_15148c;
        case 0x151490u: goto label_151490;
        case 0x151494u: goto label_151494;
        case 0x151498u: goto label_151498;
        case 0x15149cu: goto label_15149c;
        case 0x1514a0u: goto label_1514a0;
        case 0x1514a4u: goto label_1514a4;
        case 0x1514a8u: goto label_1514a8;
        case 0x1514acu: goto label_1514ac;
        case 0x1514b0u: goto label_1514b0;
        case 0x1514b4u: goto label_1514b4;
        case 0x1514b8u: goto label_1514b8;
        case 0x1514bcu: goto label_1514bc;
        case 0x1514c0u: goto label_1514c0;
        case 0x1514c4u: goto label_1514c4;
        case 0x1514c8u: goto label_1514c8;
        case 0x1514ccu: goto label_1514cc;
        case 0x1514d0u: goto label_1514d0;
        case 0x1514d4u: goto label_1514d4;
        case 0x1514d8u: goto label_1514d8;
        case 0x1514dcu: goto label_1514dc;
        case 0x1514e0u: goto label_1514e0;
        case 0x1514e4u: goto label_1514e4;
        case 0x1514e8u: goto label_1514e8;
        case 0x1514ecu: goto label_1514ec;
        case 0x1514f0u: goto label_1514f0;
        case 0x1514f4u: goto label_1514f4;
        case 0x1514f8u: goto label_1514f8;
        case 0x1514fcu: goto label_1514fc;
        case 0x151500u: goto label_151500;
        case 0x151504u: goto label_151504;
        case 0x151508u: goto label_151508;
        case 0x15150cu: goto label_15150c;
        default: break;
    }

    ctx->pc = 0x151010u;

label_151010:
    // 0x151010: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x151010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_151014:
    // 0x151014: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x151014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
label_151018:
    // 0x151018: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x151018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_15101c:
    // 0x15101c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15101cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_151020:
    // 0x151020: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x151020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_151024:
    // 0x151024: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x151024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_151028:
    // 0x151028: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x151028u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_15102c:
    // 0x15102c: 0xc05868c  jal         func_161A30
label_151030:
    if (ctx->pc == 0x151030u) {
        ctx->pc = 0x151034u;
        goto label_151034;
    }
    ctx->pc = 0x15102Cu;
    SET_GPR_U32(ctx, 31, 0x151034u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x15102Cu, 0x151034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151034u;
label_151034:
    // 0x151034: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x151034u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151038:
    // 0x151038: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x151038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15103c:
    // 0x15103c: 0xc05868c  jal         func_161A30
label_151040:
    if (ctx->pc == 0x151040u) {
        ctx->pc = 0x151044u;
        goto label_151044;
    }
    ctx->pc = 0x15103Cu;
    SET_GPR_U32(ctx, 31, 0x151044u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x15103Cu, 0x151044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151044u;
label_151044:
    // 0x151044: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x151044u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151048:
    // 0x151048: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x151048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15104c:
    // 0x15104c: 0xc05868c  jal         func_161A30
label_151050:
    if (ctx->pc == 0x151050u) {
        ctx->pc = 0x151054u;
        goto label_151054;
    }
    ctx->pc = 0x15104Cu;
    SET_GPR_U32(ctx, 31, 0x151054u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x15104Cu, 0x151054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151054u;
label_151054:
    // 0x151054: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x151054u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151058:
    // 0x151058: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x151058u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_15105c:
    // 0x15105c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15105cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_151060:
    // 0x151060: 0x2065fff5  addi        $a1, $v1, -0xB
    ctx->pc = 0x151060u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967285, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_151064:
    // 0x151064: 0x2ca10014  sltiu       $at, $a1, 0x14
    ctx->pc = 0x151064u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_151068:
    // 0x151068: 0x1020011f  beqz        $at, . + 4 + (0x11F << 2)
label_15106c:
    if (ctx->pc == 0x15106Cu) {
        ctx->pc = 0x151070u;
        goto label_151070;
    }
    ctx->pc = 0x151068u;
    {
        const bool branch_taken_0x151068 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x151068) {
            ctx->pc = 0x1514E8u;
            goto label_1514e8;
        }
    }
    ctx->pc = 0x151070u;
label_151070:
    // 0x151070: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x151070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_151074:
    // 0x151074: 0x24645080  addiu       $a0, $v1, 0x5080
    ctx->pc = 0x151074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 20608));
label_151078:
    // 0x151078: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x151078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_15107c:
    // 0x15107c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15107cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_151080:
    // 0x151080: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x151080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_151084:
    // 0x151084: 0x600008  jr          $v1
label_151088:
    if (ctx->pc == 0x151088u) {
        ctx->pc = 0x15108Cu;
        goto label_15108c;
    }
    ctx->pc = 0x151084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151084u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15108Cu;
label_15108c:
    // 0x15108c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x15108cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151090:
    // 0x151090: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x151090u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943479)));
label_151094:
    // 0x151094: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x151094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151098:
    // 0x151098: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x151098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_15109c:
    // 0x15109c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_1510a0:
    if (ctx->pc == 0x1510A0u) {
        ctx->pc = 0x1510A4u;
        goto label_1510a4;
    }
    ctx->pc = 0x15109Cu;
    {
        const bool branch_taken_0x15109c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x15109c) {
            ctx->pc = 0x1510F8u;
            goto label_1510f8;
        }
    }
    ctx->pc = 0x1510A4u;
label_1510a4:
    // 0x1510a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1510a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1510a8:
    // 0x1510a8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_1510ac:
    if (ctx->pc == 0x1510ACu) {
        ctx->pc = 0x1510B0u;
        goto label_1510b0;
    }
    ctx->pc = 0x1510A8u;
    {
        const bool branch_taken_0x1510a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1510a8) {
            ctx->pc = 0x1510E8u;
            goto label_1510e8;
        }
    }
    ctx->pc = 0x1510B0u;
label_1510b0:
    // 0x1510b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1510b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1510b4:
    // 0x1510b4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_1510b8:
    if (ctx->pc == 0x1510B8u) {
        ctx->pc = 0x1510BCu;
        goto label_1510bc;
    }
    ctx->pc = 0x1510B4u;
    {
        const bool branch_taken_0x1510b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1510b4) {
            ctx->pc = 0x1510D8u;
            goto label_1510d8;
        }
    }
    ctx->pc = 0x1510BCu;
label_1510bc:
    // 0x1510bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1510c0:
    if (ctx->pc == 0x1510C0u) {
        ctx->pc = 0x1510C4u;
        goto label_1510c4;
    }
    ctx->pc = 0x1510BCu;
    {
        const bool branch_taken_0x1510bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1510bc) {
            ctx->pc = 0x1510CCu;
            goto label_1510cc;
        }
    }
    ctx->pc = 0x1510C4u;
label_1510c4:
    // 0x1510c4: 0x1000000e  b           . + 4 + (0xE << 2)
label_1510c8:
    if (ctx->pc == 0x1510C8u) {
        ctx->pc = 0x1510CCu;
        goto label_1510cc;
    }
    ctx->pc = 0x1510C4u;
    {
        const bool branch_taken_0x1510c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1510c4) {
            ctx->pc = 0x151100u;
            goto label_151100;
        }
    }
    ctx->pc = 0x1510CCu;
label_1510cc:
    // 0x1510cc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1510ccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1510d0:
    // 0x1510d0: 0x1000000b  b           . + 4 + (0xB << 2)
label_1510d4:
    if (ctx->pc == 0x1510D4u) {
        ctx->pc = 0x1510D8u;
        goto label_1510d8;
    }
    ctx->pc = 0x1510D0u;
    {
        const bool branch_taken_0x1510d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1510d0) {
            ctx->pc = 0x151100u;
            goto label_151100;
        }
    }
    ctx->pc = 0x1510D8u;
label_1510d8:
    // 0x1510d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1510d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1510dc:
    // 0x1510dc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1510dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1510e0:
    // 0x1510e0: 0x10000007  b           . + 4 + (0x7 << 2)
label_1510e4:
    if (ctx->pc == 0x1510E4u) {
        ctx->pc = 0x1510E8u;
        goto label_1510e8;
    }
    ctx->pc = 0x1510E0u;
    {
        const bool branch_taken_0x1510e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1510e0) {
            ctx->pc = 0x151100u;
            goto label_151100;
        }
    }
    ctx->pc = 0x1510E8u;
label_1510e8:
    // 0x1510e8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1510e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1510ec:
    // 0x1510ec: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1510ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1510f0:
    // 0x1510f0: 0x10000003  b           . + 4 + (0x3 << 2)
label_1510f4:
    if (ctx->pc == 0x1510F4u) {
        ctx->pc = 0x1510F8u;
        goto label_1510f8;
    }
    ctx->pc = 0x1510F0u;
    {
        const bool branch_taken_0x1510f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1510f0) {
            ctx->pc = 0x151100u;
            goto label_151100;
        }
    }
    ctx->pc = 0x1510F8u;
label_1510f8:
    // 0x1510f8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1510f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1510fc:
    // 0x1510fc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1510fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151100:
    // 0x151100: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x151100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_151104:
    // 0x151104: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x151104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151108:
    // 0x151108: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_15110c:
    // 0x15110c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15110cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151110:
    // 0x151110: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x151110u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_151114:
    // 0x151114: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
label_151118:
    if (ctx->pc == 0x151118u) {
        ctx->pc = 0x15111Cu;
        goto label_15111c;
    }
    ctx->pc = 0x151114u;
    {
        const bool branch_taken_0x151114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x151114) {
            ctx->pc = 0x151140u;
            goto label_151140;
        }
    }
    ctx->pc = 0x15111Cu;
label_15111c:
    // 0x15111c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x15111cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_151120:
    // 0x151120: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x151120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151124:
    // 0x151124: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_151128:
    // 0x151128: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15112c:
    // 0x15112c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x15112cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_151130:
    // 0x151130: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_151134:
    if (ctx->pc == 0x151134u) {
        ctx->pc = 0x151138u;
        goto label_151138;
    }
    ctx->pc = 0x151130u;
    {
        const bool branch_taken_0x151130 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x151130) {
            ctx->pc = 0x151140u;
            goto label_151140;
        }
    }
    ctx->pc = 0x151138u;
label_151138:
    // 0x151138: 0x10000011  b           . + 4 + (0x11 << 2)
label_15113c:
    if (ctx->pc == 0x15113Cu) {
        ctx->pc = 0x151140u;
        goto label_151140;
    }
    ctx->pc = 0x151138u;
    {
        const bool branch_taken_0x151138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151138) {
            ctx->pc = 0x151180u;
            goto label_151180;
        }
    }
    ctx->pc = 0x151140u;
label_151140:
    // 0x151140: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x151140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_151144:
    // 0x151144: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x151144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151148:
    // 0x151148: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151148u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_15114c:
    // 0x15114c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15114cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151150:
    // 0x151150: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x151150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_151154:
    // 0x151154: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
label_151158:
    if (ctx->pc == 0x151158u) {
        ctx->pc = 0x15115Cu;
        goto label_15115c;
    }
    ctx->pc = 0x151154u;
    {
        const bool branch_taken_0x151154 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x151154) {
            ctx->pc = 0x151180u;
            goto label_151180;
        }
    }
    ctx->pc = 0x15115Cu;
label_15115c:
    // 0x15115c: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x15115cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_151160:
    // 0x151160: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x151160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151164:
    // 0x151164: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_151168:
    // 0x151168: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15116c:
    // 0x15116c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x15116cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_151170:
    // 0x151170: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_151174:
    if (ctx->pc == 0x151174u) {
        ctx->pc = 0x151178u;
        goto label_151178;
    }
    ctx->pc = 0x151170u;
    {
        const bool branch_taken_0x151170 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x151170) {
            ctx->pc = 0x151180u;
            goto label_151180;
        }
    }
    ctx->pc = 0x151178u;
label_151178:
    // 0x151178: 0x10000001  b           . + 4 + (0x1 << 2)
label_15117c:
    if (ctx->pc == 0x15117Cu) {
        ctx->pc = 0x151180u;
        goto label_151180;
    }
    ctx->pc = 0x151178u;
    {
        const bool branch_taken_0x151178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151178) {
            ctx->pc = 0x151180u;
            goto label_151180;
        }
    }
    ctx->pc = 0x151180u;
label_151180:
    // 0x151180: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x151180u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_151184:
    // 0x151184: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x151184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_151188:
    // 0x151188: 0xc048e54  jal         func_123950
label_15118c:
    if (ctx->pc == 0x15118Cu) {
        ctx->pc = 0x151190u;
        goto label_151190;
    }
    ctx->pc = 0x151188u;
    SET_GPR_U32(ctx, 31, 0x151190u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x151188u, 0x151190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151190u;
label_151190:
    // 0x151190: 0x100000d5  b           . + 4 + (0xD5 << 2)
label_151194:
    if (ctx->pc == 0x151194u) {
        ctx->pc = 0x151198u;
        goto label_151198;
    }
    ctx->pc = 0x151190u;
    {
        const bool branch_taken_0x151190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151190) {
            ctx->pc = 0x1514E8u;
            goto label_1514e8;
        }
    }
    ctx->pc = 0x151198u;
label_151198:
    // 0x151198: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x151198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_15119c:
    // 0x15119c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x15119cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1511a0:
    // 0x1511a0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1511a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1511a4:
    // 0x1511a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1511a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1511a8:
    // 0x1511a8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1511a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1511ac:
    // 0x1511ac: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
label_1511b0:
    if (ctx->pc == 0x1511B0u) {
        ctx->pc = 0x1511B4u;
        goto label_1511b4;
    }
    ctx->pc = 0x1511ACu;
    {
        const bool branch_taken_0x1511ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1511ac) {
            ctx->pc = 0x1511DCu;
            goto label_1511dc;
        }
    }
    ctx->pc = 0x1511B4u;
label_1511b4:
    // 0x1511b4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1511b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1511b8:
    // 0x1511b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1511b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1511bc:
    // 0x1511bc: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1511bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1511c0:
    // 0x1511c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1511c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1511c4:
    // 0x1511c4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1511c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1511c8:
    // 0x1511c8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1511cc:
    if (ctx->pc == 0x1511CCu) {
        ctx->pc = 0x1511D0u;
        goto label_1511d0;
    }
    ctx->pc = 0x1511C8u;
    {
        const bool branch_taken_0x1511c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1511c8) {
            ctx->pc = 0x1511DCu;
            goto label_1511dc;
        }
    }
    ctx->pc = 0x1511D0u;
label_1511d0:
    // 0x1511d0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1511d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1511d4:
    // 0x1511d4: 0x10000015  b           . + 4 + (0x15 << 2)
label_1511d8:
    if (ctx->pc == 0x1511D8u) {
        ctx->pc = 0x1511DCu;
        goto label_1511dc;
    }
    ctx->pc = 0x1511D4u;
    {
        const bool branch_taken_0x1511d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1511d4) {
            ctx->pc = 0x15122Cu;
            goto label_15122c;
        }
    }
    ctx->pc = 0x1511DCu;
label_1511dc:
    // 0x1511dc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1511dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1511e0:
    // 0x1511e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1511e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1511e4:
    // 0x1511e4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1511e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1511e8:
    // 0x1511e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1511e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1511ec:
    // 0x1511ec: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1511ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1511f0:
    // 0x1511f0: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
label_1511f4:
    if (ctx->pc == 0x1511F4u) {
        ctx->pc = 0x1511F8u;
        goto label_1511f8;
    }
    ctx->pc = 0x1511F0u;
    {
        const bool branch_taken_0x1511f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1511f0) {
            ctx->pc = 0x151224u;
            goto label_151224;
        }
    }
    ctx->pc = 0x1511F8u;
label_1511f8:
    // 0x1511f8: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x1511f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1511fc:
    // 0x1511fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1511fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151200:
    // 0x151200: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_151204:
    // 0x151204: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151208:
    // 0x151208: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x151208u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_15120c:
    // 0x15120c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
label_151210:
    if (ctx->pc == 0x151210u) {
        ctx->pc = 0x151214u;
        goto label_151214;
    }
    ctx->pc = 0x15120Cu;
    {
        const bool branch_taken_0x15120c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x15120c) {
            ctx->pc = 0x151224u;
            goto label_151224;
        }
    }
    ctx->pc = 0x151214u;
label_151214:
    // 0x151214: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x151214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_151218:
    // 0x151218: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151218u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15121c:
    // 0x15121c: 0x10000003  b           . + 4 + (0x3 << 2)
label_151220:
    if (ctx->pc == 0x151220u) {
        ctx->pc = 0x151224u;
        goto label_151224;
    }
    ctx->pc = 0x15121Cu;
    {
        const bool branch_taken_0x15121c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15121c) {
            ctx->pc = 0x15122Cu;
            goto label_15122c;
        }
    }
    ctx->pc = 0x151224u;
label_151224:
    // 0x151224: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x151224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_151228:
    // 0x151228: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151228u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15122c:
    // 0x15122c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x15122cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_151230:
    // 0x151230: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x151230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_151234:
    // 0x151234: 0xc048e54  jal         func_123950
label_151238:
    if (ctx->pc == 0x151238u) {
        ctx->pc = 0x15123Cu;
        goto label_15123c;
    }
    ctx->pc = 0x151234u;
    SET_GPR_U32(ctx, 31, 0x15123Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x151234u, 0x15123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15123Cu;
label_15123c:
    // 0x15123c: 0x100000aa  b           . + 4 + (0xAA << 2)
label_151240:
    if (ctx->pc == 0x151240u) {
        ctx->pc = 0x151244u;
        goto label_151244;
    }
    ctx->pc = 0x15123Cu;
    {
        const bool branch_taken_0x15123c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15123c) {
            ctx->pc = 0x1514E8u;
            goto label_1514e8;
        }
    }
    ctx->pc = 0x151244u;
label_151244:
    // 0x151244: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x151244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_151248:
    // 0x151248: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x151248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_15124c:
    // 0x15124c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x15124cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_151250:
    // 0x151250: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151254:
    // 0x151254: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x151254u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_151258:
    // 0x151258: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
label_15125c:
    if (ctx->pc == 0x15125Cu) {
        ctx->pc = 0x151260u;
        goto label_151260;
    }
    ctx->pc = 0x151258u;
    {
        const bool branch_taken_0x151258 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x151258) {
            ctx->pc = 0x151288u;
            goto label_151288;
        }
    }
    ctx->pc = 0x151260u;
label_151260:
    // 0x151260: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x151260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_151264:
    // 0x151264: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x151264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151268:
    // 0x151268: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_15126c:
    // 0x15126c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15126cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151270:
    // 0x151270: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x151270u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_151274:
    // 0x151274: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_151278:
    if (ctx->pc == 0x151278u) {
        ctx->pc = 0x15127Cu;
        goto label_15127c;
    }
    ctx->pc = 0x151274u;
    {
        const bool branch_taken_0x151274 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x151274) {
            ctx->pc = 0x151288u;
            goto label_151288;
        }
    }
    ctx->pc = 0x15127Cu;
label_15127c:
    // 0x15127c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15127cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_151280:
    // 0x151280: 0x10000015  b           . + 4 + (0x15 << 2)
label_151284:
    if (ctx->pc == 0x151284u) {
        ctx->pc = 0x151288u;
        goto label_151288;
    }
    ctx->pc = 0x151280u;
    {
        const bool branch_taken_0x151280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151280) {
            ctx->pc = 0x1512D8u;
            goto label_1512d8;
        }
    }
    ctx->pc = 0x151288u;
label_151288:
    // 0x151288: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x151288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_15128c:
    // 0x15128c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x15128cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151290:
    // 0x151290: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151290u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_151294:
    // 0x151294: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151298:
    // 0x151298: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x151298u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_15129c:
    // 0x15129c: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
label_1512a0:
    if (ctx->pc == 0x1512A0u) {
        ctx->pc = 0x1512A4u;
        goto label_1512a4;
    }
    ctx->pc = 0x15129Cu;
    {
        const bool branch_taken_0x15129c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15129c) {
            ctx->pc = 0x1512D0u;
            goto label_1512d0;
        }
    }
    ctx->pc = 0x1512A4u;
label_1512a4:
    // 0x1512a4: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x1512a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1512a8:
    // 0x1512a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1512a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1512ac:
    // 0x1512ac: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1512acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1512b0:
    // 0x1512b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1512b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1512b4:
    // 0x1512b4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1512b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1512b8:
    // 0x1512b8: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
label_1512bc:
    if (ctx->pc == 0x1512BCu) {
        ctx->pc = 0x1512C0u;
        goto label_1512c0;
    }
    ctx->pc = 0x1512B8u;
    {
        const bool branch_taken_0x1512b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1512b8) {
            ctx->pc = 0x1512D0u;
            goto label_1512d0;
        }
    }
    ctx->pc = 0x1512C0u;
label_1512c0:
    // 0x1512c0: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1512c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1512c4:
    // 0x1512c4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1512c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1512c8:
    // 0x1512c8: 0x10000003  b           . + 4 + (0x3 << 2)
label_1512cc:
    if (ctx->pc == 0x1512CCu) {
        ctx->pc = 0x1512D0u;
        goto label_1512d0;
    }
    ctx->pc = 0x1512C8u;
    {
        const bool branch_taken_0x1512c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1512c8) {
            ctx->pc = 0x1512D8u;
            goto label_1512d8;
        }
    }
    ctx->pc = 0x1512D0u;
label_1512d0:
    // 0x1512d0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1512d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1512d4:
    // 0x1512d4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1512d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1512d8:
    // 0x1512d8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1512d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1512dc:
    // 0x1512dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1512dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1512e0:
    // 0x1512e0: 0xc048e54  jal         func_123950
label_1512e4:
    if (ctx->pc == 0x1512E4u) {
        ctx->pc = 0x1512E8u;
        goto label_1512e8;
    }
    ctx->pc = 0x1512E0u;
    SET_GPR_U32(ctx, 31, 0x1512E8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1512E0u, 0x1512E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1512E8u;
label_1512e8:
    // 0x1512e8: 0x1000007f  b           . + 4 + (0x7F << 2)
label_1512ec:
    if (ctx->pc == 0x1512ECu) {
        ctx->pc = 0x1512F0u;
        goto label_1512f0;
    }
    ctx->pc = 0x1512E8u;
    {
        const bool branch_taken_0x1512e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1512e8) {
            ctx->pc = 0x1514E8u;
            goto label_1514e8;
        }
    }
    ctx->pc = 0x1512F0u;
label_1512f0:
    // 0x1512f0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1512f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1512f4:
    // 0x1512f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1512f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1512f8:
    // 0x1512f8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1512f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1512fc:
    // 0x1512fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1512fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151300:
    // 0x151300: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x151300u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_151304:
    // 0x151304: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
label_151308:
    if (ctx->pc == 0x151308u) {
        ctx->pc = 0x15130Cu;
        goto label_15130c;
    }
    ctx->pc = 0x151304u;
    {
        const bool branch_taken_0x151304 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x151304) {
            ctx->pc = 0x151334u;
            goto label_151334;
        }
    }
    ctx->pc = 0x15130Cu;
label_15130c:
    // 0x15130c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x15130cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_151310:
    // 0x151310: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x151310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151314:
    // 0x151314: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151314u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_151318:
    // 0x151318: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15131c:
    // 0x15131c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x15131cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_151320:
    // 0x151320: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_151324:
    if (ctx->pc == 0x151324u) {
        ctx->pc = 0x151328u;
        goto label_151328;
    }
    ctx->pc = 0x151320u;
    {
        const bool branch_taken_0x151320 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x151320) {
            ctx->pc = 0x151334u;
            goto label_151334;
        }
    }
    ctx->pc = 0x151328u;
label_151328:
    // 0x151328: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x151328u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_15132c:
    // 0x15132c: 0x10000015  b           . + 4 + (0x15 << 2)
label_151330:
    if (ctx->pc == 0x151330u) {
        ctx->pc = 0x151334u;
        goto label_151334;
    }
    ctx->pc = 0x15132Cu;
    {
        const bool branch_taken_0x15132c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15132c) {
            ctx->pc = 0x151384u;
            goto label_151384;
        }
    }
    ctx->pc = 0x151334u;
label_151334:
    // 0x151334: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x151334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_151338:
    // 0x151338: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x151338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_15133c:
    // 0x15133c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x15133cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_151340:
    // 0x151340: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151344:
    // 0x151344: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x151344u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_151348:
    // 0x151348: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
label_15134c:
    if (ctx->pc == 0x15134Cu) {
        ctx->pc = 0x151350u;
        goto label_151350;
    }
    ctx->pc = 0x151348u;
    {
        const bool branch_taken_0x151348 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x151348) {
            ctx->pc = 0x15137Cu;
            goto label_15137c;
        }
    }
    ctx->pc = 0x151350u;
label_151350:
    // 0x151350: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x151350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_151354:
    // 0x151354: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x151354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151358:
    // 0x151358: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_15135c:
    // 0x15135c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15135cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151360:
    // 0x151360: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x151360u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_151364:
    // 0x151364: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
label_151368:
    if (ctx->pc == 0x151368u) {
        ctx->pc = 0x15136Cu;
        goto label_15136c;
    }
    ctx->pc = 0x151364u;
    {
        const bool branch_taken_0x151364 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x151364) {
            ctx->pc = 0x15137Cu;
            goto label_15137c;
        }
    }
    ctx->pc = 0x15136Cu;
label_15136c:
    // 0x15136c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15136cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_151370:
    // 0x151370: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151370u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151374:
    // 0x151374: 0x10000003  b           . + 4 + (0x3 << 2)
label_151378:
    if (ctx->pc == 0x151378u) {
        ctx->pc = 0x15137Cu;
        goto label_15137c;
    }
    ctx->pc = 0x151374u;
    {
        const bool branch_taken_0x151374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151374) {
            ctx->pc = 0x151384u;
            goto label_151384;
        }
    }
    ctx->pc = 0x15137Cu;
label_15137c:
    // 0x15137c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15137cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_151380:
    // 0x151380: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151380u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151384:
    // 0x151384: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x151384u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_151388:
    // 0x151388: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x151388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15138c:
    // 0x15138c: 0xc048e54  jal         func_123950
label_151390:
    if (ctx->pc == 0x151390u) {
        ctx->pc = 0x151394u;
        goto label_151394;
    }
    ctx->pc = 0x15138Cu;
    SET_GPR_U32(ctx, 31, 0x151394u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x15138Cu, 0x151394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151394u;
label_151394:
    // 0x151394: 0x10000054  b           . + 4 + (0x54 << 2)
label_151398:
    if (ctx->pc == 0x151398u) {
        ctx->pc = 0x15139Cu;
        goto label_15139c;
    }
    ctx->pc = 0x151394u;
    {
        const bool branch_taken_0x151394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151394) {
            ctx->pc = 0x1514E8u;
            goto label_1514e8;
        }
    }
    ctx->pc = 0x15139Cu;
label_15139c:
    // 0x15139c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x15139cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1513a0:
    // 0x1513a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1513a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1513a4:
    // 0x1513a4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1513a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1513a8:
    // 0x1513a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1513a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1513ac:
    // 0x1513ac: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1513acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1513b0:
    // 0x1513b0: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
label_1513b4:
    if (ctx->pc == 0x1513B4u) {
        ctx->pc = 0x1513B8u;
        goto label_1513b8;
    }
    ctx->pc = 0x1513B0u;
    {
        const bool branch_taken_0x1513b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1513b0) {
            ctx->pc = 0x1513E0u;
            goto label_1513e0;
        }
    }
    ctx->pc = 0x1513B8u;
label_1513b8:
    // 0x1513b8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1513b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1513bc:
    // 0x1513bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1513bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1513c0:
    // 0x1513c0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1513c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1513c4:
    // 0x1513c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1513c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1513c8:
    // 0x1513c8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1513c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1513cc:
    // 0x1513cc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1513d0:
    if (ctx->pc == 0x1513D0u) {
        ctx->pc = 0x1513D4u;
        goto label_1513d4;
    }
    ctx->pc = 0x1513CCu;
    {
        const bool branch_taken_0x1513cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1513cc) {
            ctx->pc = 0x1513E0u;
            goto label_1513e0;
        }
    }
    ctx->pc = 0x1513D4u;
label_1513d4:
    // 0x1513d4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1513d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1513d8:
    // 0x1513d8: 0x10000014  b           . + 4 + (0x14 << 2)
label_1513dc:
    if (ctx->pc == 0x1513DCu) {
        ctx->pc = 0x1513E0u;
        goto label_1513e0;
    }
    ctx->pc = 0x1513D8u;
    {
        const bool branch_taken_0x1513d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1513d8) {
            ctx->pc = 0x15142Cu;
            goto label_15142c;
        }
    }
    ctx->pc = 0x1513E0u;
label_1513e0:
    // 0x1513e0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1513e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1513e4:
    // 0x1513e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1513e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1513e8:
    // 0x1513e8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1513e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1513ec:
    // 0x1513ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1513ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1513f0:
    // 0x1513f0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1513f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1513f4:
    // 0x1513f4: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
label_1513f8:
    if (ctx->pc == 0x1513F8u) {
        ctx->pc = 0x1513FCu;
        goto label_1513fc;
    }
    ctx->pc = 0x1513F4u;
    {
        const bool branch_taken_0x1513f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1513f4) {
            ctx->pc = 0x151424u;
            goto label_151424;
        }
    }
    ctx->pc = 0x1513FCu;
label_1513fc:
    // 0x1513fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1513fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151400:
    // 0x151400: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_151404:
    // 0x151404: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151408:
    // 0x151408: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x151408u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
label_15140c:
    // 0x15140c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
label_151410:
    if (ctx->pc == 0x151410u) {
        ctx->pc = 0x151414u;
        goto label_151414;
    }
    ctx->pc = 0x15140Cu;
    {
        const bool branch_taken_0x15140c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x15140c) {
            ctx->pc = 0x151424u;
            goto label_151424;
        }
    }
    ctx->pc = 0x151414u;
label_151414:
    // 0x151414: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x151414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_151418:
    // 0x151418: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151418u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15141c:
    // 0x15141c: 0x10000003  b           . + 4 + (0x3 << 2)
label_151420:
    if (ctx->pc == 0x151420u) {
        ctx->pc = 0x151424u;
        goto label_151424;
    }
    ctx->pc = 0x15141Cu;
    {
        const bool branch_taken_0x15141c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15141c) {
            ctx->pc = 0x15142Cu;
            goto label_15142c;
        }
    }
    ctx->pc = 0x151424u;
label_151424:
    // 0x151424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x151424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_151428:
    // 0x151428: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151428u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15142c:
    // 0x15142c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x15142cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_151430:
    // 0x151430: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x151430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_151434:
    // 0x151434: 0xc048e54  jal         func_123950
label_151438:
    if (ctx->pc == 0x151438u) {
        ctx->pc = 0x15143Cu;
        goto label_15143c;
    }
    ctx->pc = 0x151434u;
    SET_GPR_U32(ctx, 31, 0x15143Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x151434u, 0x15143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15143Cu;
label_15143c:
    // 0x15143c: 0x1000002a  b           . + 4 + (0x2A << 2)
label_151440:
    if (ctx->pc == 0x151440u) {
        ctx->pc = 0x151444u;
        goto label_151444;
    }
    ctx->pc = 0x15143Cu;
    {
        const bool branch_taken_0x15143c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15143c) {
            ctx->pc = 0x1514E8u;
            goto label_1514e8;
        }
    }
    ctx->pc = 0x151444u;
label_151444:
    // 0x151444: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x151444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_151448:
    // 0x151448: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x151448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_15144c:
    // 0x15144c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x15144cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_151450:
    // 0x151450: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151454:
    // 0x151454: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x151454u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_151458:
    // 0x151458: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
label_15145c:
    if (ctx->pc == 0x15145Cu) {
        ctx->pc = 0x151460u;
        goto label_151460;
    }
    ctx->pc = 0x151458u;
    {
        const bool branch_taken_0x151458 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x151458) {
            ctx->pc = 0x151488u;
            goto label_151488;
        }
    }
    ctx->pc = 0x151460u;
label_151460:
    // 0x151460: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x151460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_151464:
    // 0x151464: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x151464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151468:
    // 0x151468: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_15146c:
    // 0x15146c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15146cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151470:
    // 0x151470: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x151470u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_151474:
    // 0x151474: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_151478:
    if (ctx->pc == 0x151478u) {
        ctx->pc = 0x15147Cu;
        goto label_15147c;
    }
    ctx->pc = 0x151474u;
    {
        const bool branch_taken_0x151474 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x151474) {
            ctx->pc = 0x151488u;
            goto label_151488;
        }
    }
    ctx->pc = 0x15147Cu;
label_15147c:
    // 0x15147c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15147cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_151480:
    // 0x151480: 0x10000015  b           . + 4 + (0x15 << 2)
label_151484:
    if (ctx->pc == 0x151484u) {
        ctx->pc = 0x151488u;
        goto label_151488;
    }
    ctx->pc = 0x151480u;
    {
        const bool branch_taken_0x151480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151480) {
            ctx->pc = 0x1514D8u;
            goto label_1514d8;
        }
    }
    ctx->pc = 0x151488u;
label_151488:
    // 0x151488: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x151488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_15148c:
    // 0x15148c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x15148cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_151490:
    // 0x151490: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x151490u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_151494:
    // 0x151494: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_151498:
    // 0x151498: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x151498u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_15149c:
    // 0x15149c: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
label_1514a0:
    if (ctx->pc == 0x1514A0u) {
        ctx->pc = 0x1514A4u;
        goto label_1514a4;
    }
    ctx->pc = 0x15149Cu;
    {
        const bool branch_taken_0x15149c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15149c) {
            ctx->pc = 0x1514D0u;
            goto label_1514d0;
        }
    }
    ctx->pc = 0x1514A4u;
label_1514a4:
    // 0x1514a4: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x1514a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1514a8:
    // 0x1514a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1514a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1514ac:
    // 0x1514ac: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1514acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1514b0:
    // 0x1514b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1514b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1514b4:
    // 0x1514b4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1514b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1514b8:
    // 0x1514b8: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
label_1514bc:
    if (ctx->pc == 0x1514BCu) {
        ctx->pc = 0x1514C0u;
        goto label_1514c0;
    }
    ctx->pc = 0x1514B8u;
    {
        const bool branch_taken_0x1514b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1514b8) {
            ctx->pc = 0x1514D0u;
            goto label_1514d0;
        }
    }
    ctx->pc = 0x1514C0u;
label_1514c0:
    // 0x1514c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1514c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1514c4:
    // 0x1514c4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1514c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1514c8:
    // 0x1514c8: 0x10000003  b           . + 4 + (0x3 << 2)
label_1514cc:
    if (ctx->pc == 0x1514CCu) {
        ctx->pc = 0x1514D0u;
        goto label_1514d0;
    }
    ctx->pc = 0x1514C8u;
    {
        const bool branch_taken_0x1514c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1514c8) {
            ctx->pc = 0x1514D8u;
            goto label_1514d8;
        }
    }
    ctx->pc = 0x1514D0u;
label_1514d0:
    // 0x1514d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1514d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1514d4:
    // 0x1514d4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1514d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1514d8:
    // 0x1514d8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1514d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1514dc:
    // 0x1514dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1514dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1514e0:
    // 0x1514e0: 0xc048e54  jal         func_123950
label_1514e4:
    if (ctx->pc == 0x1514E4u) {
        ctx->pc = 0x1514E8u;
        goto label_1514e8;
    }
    ctx->pc = 0x1514E0u;
    SET_GPR_U32(ctx, 31, 0x1514E8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1514E0u, 0x1514E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1514E8u;
label_1514e8:
    // 0x1514e8: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1514e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1514ec:
    // 0x1514ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1514ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1514f0:
    // 0x1514f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1514f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1514f4:
    // 0x1514f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1514f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1514f8:
    // 0x1514f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1514f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1514fc:
    // 0x1514fc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1514fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_151500:
    // 0x151500: 0x3e00008  jr          $ra
label_151504:
    if (ctx->pc == 0x151504u) {
        ctx->pc = 0x151508u;
        goto label_151508;
    }
    ctx->pc = 0x151500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151508u;
label_151508:
    // 0x151508: 0x0  nop
    ctx->pc = 0x151508u;
    // NOP
label_15150c:
    // 0x15150c: 0x0  nop
    ctx->pc = 0x15150cu;
    // NOP
    ctx->pc = 0x151510u;
}

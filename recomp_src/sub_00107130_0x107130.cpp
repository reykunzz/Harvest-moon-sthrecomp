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

// Function: sub_00107130
// Address: 0x107130 - 0x108e08
void sub_00107130_0x107130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107130_0x107130");
#endif

    switch (ctx->pc) {
        case 0x107170u: goto label_107170;
        case 0x107188u: goto label_107188;
        case 0x1071b0u: goto label_1071b0;
        case 0x1071dcu: goto label_1071dc;
        case 0x107214u: goto label_107214;
        case 0x107250u: goto label_107250;
        case 0x107260u: goto label_107260;
        case 0x107268u: goto label_107268;
        case 0x107270u: goto label_107270;
        case 0x10727cu: goto label_10727c;
        case 0x10728cu: goto label_10728c;
        case 0x107294u: goto label_107294;
        case 0x10729cu: goto label_10729c;
        case 0x1072a4u: goto label_1072a4;
        case 0x1072e8u: goto label_1072e8;
        case 0x1072f8u: goto label_1072f8;
        case 0x107338u: goto label_107338;
        case 0x107350u: goto label_107350;
        case 0x107378u: goto label_107378;
        case 0x1073a4u: goto label_1073a4;
        case 0x1073e4u: goto label_1073e4;
        case 0x107420u: goto label_107420;
        case 0x107430u: goto label_107430;
        case 0x107438u: goto label_107438;
        case 0x107440u: goto label_107440;
        case 0x10744cu: goto label_10744c;
        case 0x10745cu: goto label_10745c;
        case 0x107464u: goto label_107464;
        case 0x10746cu: goto label_10746c;
        case 0x107474u: goto label_107474;
        case 0x1074b8u: goto label_1074b8;
        case 0x1074c8u: goto label_1074c8;
        case 0x107510u: goto label_107510;
        case 0x107528u: goto label_107528;
        case 0x107548u: goto label_107548;
        case 0x107574u: goto label_107574;
        case 0x107594u: goto label_107594;
        case 0x1075b0u: goto label_1075b0;
        case 0x1075f0u: goto label_1075f0;
        case 0x1075f8u: goto label_1075f8;
        case 0x107610u: goto label_107610;
        case 0x107638u: goto label_107638;
        case 0x107668u: goto label_107668;
        case 0x107688u: goto label_107688;
        case 0x1076b0u: goto label_1076b0;
        case 0x1076c0u: goto label_1076c0;
        case 0x1076c8u: goto label_1076c8;
        case 0x1076d0u: goto label_1076d0;
        case 0x1076dcu: goto label_1076dc;
        case 0x1076ecu: goto label_1076ec;
        case 0x1076f4u: goto label_1076f4;
        case 0x1076fcu: goto label_1076fc;
        case 0x107704u: goto label_107704;
        case 0x107738u: goto label_107738;
        case 0x107764u: goto label_107764;
        case 0x10777cu: goto label_10777c;
        case 0x107798u: goto label_107798;
        case 0x1077e4u: goto label_1077e4;
        case 0x1077f4u: goto label_1077f4;
        case 0x1077fcu: goto label_1077fc;
        case 0x107804u: goto label_107804;
        case 0x107810u: goto label_107810;
        case 0x107820u: goto label_107820;
        case 0x107828u: goto label_107828;
        case 0x107830u: goto label_107830;
        case 0x107838u: goto label_107838;
        case 0x107858u: goto label_107858;
        case 0x107868u: goto label_107868;
        case 0x107878u: goto label_107878;
        case 0x107894u: goto label_107894;
        case 0x1078a8u: goto label_1078a8;
        case 0x1078b0u: goto label_1078b0;
        case 0x1078c4u: goto label_1078c4;
        case 0x1078d0u: goto label_1078d0;
        case 0x1078d8u: goto label_1078d8;
        case 0x1078f8u: goto label_1078f8;
        case 0x107918u: goto label_107918;
        case 0x107940u: goto label_107940;
        case 0x10794cu: goto label_10794c;
        case 0x107964u: goto label_107964;
        case 0x10796cu: goto label_10796c;
        case 0x107988u: goto label_107988;
        case 0x107990u: goto label_107990;
        case 0x1079acu: goto label_1079ac;
        case 0x1079f8u: goto label_1079f8;
        case 0x107a08u: goto label_107a08;
        case 0x107a10u: goto label_107a10;
        case 0x107a18u: goto label_107a18;
        case 0x107a28u: goto label_107a28;
        case 0x107a38u: goto label_107a38;
        case 0x107a40u: goto label_107a40;
        case 0x107a48u: goto label_107a48;
        case 0x107a50u: goto label_107a50;
        case 0x107a64u: goto label_107a64;
        case 0x107a7cu: goto label_107a7c;
        case 0x107aa0u: goto label_107aa0;
        case 0x107ac8u: goto label_107ac8;
        case 0x107ad4u: goto label_107ad4;
        case 0x107aecu: goto label_107aec;
        case 0x107af4u: goto label_107af4;
        case 0x107b10u: goto label_107b10;
        case 0x107b18u: goto label_107b18;
        case 0x107b38u: goto label_107b38;
        case 0x107b84u: goto label_107b84;
        case 0x107b94u: goto label_107b94;
        case 0x107b9cu: goto label_107b9c;
        case 0x107ba4u: goto label_107ba4;
        case 0x107bb0u: goto label_107bb0;
        case 0x107bc0u: goto label_107bc0;
        case 0x107bc8u: goto label_107bc8;
        case 0x107bd0u: goto label_107bd0;
        case 0x107bd8u: goto label_107bd8;
        case 0x107bf8u: goto label_107bf8;
        case 0x107c38u: goto label_107c38;
        case 0x107c50u: goto label_107c50;
        case 0x107c70u: goto label_107c70;
        case 0x107c98u: goto label_107c98;
        case 0x107cd8u: goto label_107cd8;
        case 0x107d14u: goto label_107d14;
        case 0x107d24u: goto label_107d24;
        case 0x107d2cu: goto label_107d2c;
        case 0x107d34u: goto label_107d34;
        case 0x107d40u: goto label_107d40;
        case 0x107d50u: goto label_107d50;
        case 0x107d58u: goto label_107d58;
        case 0x107d60u: goto label_107d60;
        case 0x107d68u: goto label_107d68;
        case 0x107d98u: goto label_107d98;
        case 0x107de0u: goto label_107de0;
        case 0x107df8u: goto label_107df8;
        case 0x107e18u: goto label_107e18;
        case 0x107e40u: goto label_107e40;
        case 0x107f04u: goto label_107f04;
        case 0x107f24u: goto label_107f24;
        case 0x107f4cu: goto label_107f4c;
        case 0x107f5cu: goto label_107f5c;
        case 0x107f64u: goto label_107f64;
        case 0x107f6cu: goto label_107f6c;
        case 0x107f78u: goto label_107f78;
        case 0x107f88u: goto label_107f88;
        case 0x107f90u: goto label_107f90;
        case 0x107f98u: goto label_107f98;
        case 0x107fa0u: goto label_107fa0;
        case 0x107fd8u: goto label_107fd8;
        case 0x108014u: goto label_108014;
        case 0x10802cu: goto label_10802c;
        case 0x108050u: goto label_108050;
        case 0x10807cu: goto label_10807c;
        case 0x1080b0u: goto label_1080b0;
        case 0x1080fcu: goto label_1080fc;
        case 0x108120u: goto label_108120;
        case 0x108148u: goto label_108148;
        case 0x108158u: goto label_108158;
        case 0x108160u: goto label_108160;
        case 0x108168u: goto label_108168;
        case 0x108174u: goto label_108174;
        case 0x108184u: goto label_108184;
        case 0x10818cu: goto label_10818c;
        case 0x108194u: goto label_108194;
        case 0x10819cu: goto label_10819c;
        case 0x1081c8u: goto label_1081c8;
        case 0x1081d8u: goto label_1081d8;
        case 0x1081e8u: goto label_1081e8;
        case 0x108224u: goto label_108224;
        case 0x10823cu: goto label_10823c;
        case 0x108260u: goto label_108260;
        case 0x10828cu: goto label_10828c;
        case 0x1082c4u: goto label_1082c4;
        case 0x108300u: goto label_108300;
        case 0x108310u: goto label_108310;
        case 0x108318u: goto label_108318;
        case 0x108320u: goto label_108320;
        case 0x10832cu: goto label_10832c;
        case 0x10833cu: goto label_10833c;
        case 0x108344u: goto label_108344;
        case 0x10834cu: goto label_10834c;
        case 0x108354u: goto label_108354;
        case 0x108380u: goto label_108380;
        case 0x1083d0u: goto label_1083d0;
        case 0x1083e8u: goto label_1083e8;
        case 0x108408u: goto label_108408;
        case 0x108434u: goto label_108434;
        case 0x108460u: goto label_108460;
        case 0x1084a0u: goto label_1084a0;
        case 0x1084a8u: goto label_1084a8;
        case 0x1084c0u: goto label_1084c0;
        case 0x1084e8u: goto label_1084e8;
        case 0x10851cu: goto label_10851c;
        case 0x10853cu: goto label_10853c;
        case 0x108564u: goto label_108564;
        case 0x108574u: goto label_108574;
        case 0x10857cu: goto label_10857c;
        case 0x108584u: goto label_108584;
        case 0x108590u: goto label_108590;
        case 0x1085a0u: goto label_1085a0;
        case 0x1085a8u: goto label_1085a8;
        case 0x1085b0u: goto label_1085b0;
        case 0x1085b8u: goto label_1085b8;
        case 0x108600u: goto label_108600;
        case 0x108610u: goto label_108610;
        case 0x108648u: goto label_108648;
        case 0x108654u: goto label_108654;
        case 0x10866cu: goto label_10866c;
        case 0x108674u: goto label_108674;
        case 0x108690u: goto label_108690;
        case 0x108698u: goto label_108698;
        case 0x1086bcu: goto label_1086bc;
        case 0x1086e8u: goto label_1086e8;
        case 0x108718u: goto label_108718;
        case 0x108720u: goto label_108720;
        case 0x10875cu: goto label_10875c;
        case 0x108764u: goto label_108764;
        case 0x108798u: goto label_108798;
        case 0x1087a8u: goto label_1087a8;
        case 0x1087b0u: goto label_1087b0;
        case 0x1087b8u: goto label_1087b8;
        case 0x1087c4u: goto label_1087c4;
        case 0x1087d4u: goto label_1087d4;
        case 0x1087dcu: goto label_1087dc;
        case 0x1087ecu: goto label_1087ec;
        case 0x1087f4u: goto label_1087f4;
        case 0x1087fcu: goto label_1087fc;
        case 0x108804u: goto label_108804;
        case 0x108830u: goto label_108830;
        case 0x10887cu: goto label_10887c;
        case 0x10889cu: goto label_10889c;
        case 0x1088b8u: goto label_1088b8;
        case 0x1088e4u: goto label_1088e4;
        case 0x10890cu: goto label_10890c;
        case 0x108928u: goto label_108928;
        case 0x108950u: goto label_108950;
        case 0x108988u: goto label_108988;
        case 0x1089b0u: goto label_1089b0;
        case 0x1089d8u: goto label_1089d8;
        case 0x1089e8u: goto label_1089e8;
        case 0x1089f0u: goto label_1089f0;
        case 0x1089f8u: goto label_1089f8;
        case 0x108a04u: goto label_108a04;
        case 0x108a14u: goto label_108a14;
        case 0x108a1cu: goto label_108a1c;
        case 0x108a24u: goto label_108a24;
        case 0x108a2cu: goto label_108a2c;
        case 0x108a60u: goto label_108a60;
        case 0x108a9cu: goto label_108a9c;
        case 0x108ab4u: goto label_108ab4;
        case 0x108ad8u: goto label_108ad8;
        case 0x108b04u: goto label_108b04;
        case 0x108b38u: goto label_108b38;
        case 0x108b84u: goto label_108b84;
        case 0x108bc0u: goto label_108bc0;
        case 0x108bd0u: goto label_108bd0;
        case 0x108bd8u: goto label_108bd8;
        case 0x108be0u: goto label_108be0;
        case 0x108becu: goto label_108bec;
        case 0x108bfcu: goto label_108bfc;
        case 0x108c04u: goto label_108c04;
        case 0x108c0cu: goto label_108c0c;
        case 0x108c14u: goto label_108c14;
        case 0x108c40u: goto label_108c40;
        case 0x108c84u: goto label_108c84;
        case 0x108c9cu: goto label_108c9c;
        case 0x108cc8u: goto label_108cc8;
        case 0x108cf4u: goto label_108cf4;
        case 0x108d2cu: goto label_108d2c;
        case 0x108d48u: goto label_108d48;
        case 0x108d84u: goto label_108d84;
        case 0x108d94u: goto label_108d94;
        case 0x108d9cu: goto label_108d9c;
        case 0x108da4u: goto label_108da4;
        case 0x108db0u: goto label_108db0;
        case 0x108dc0u: goto label_108dc0;
        case 0x108dc8u: goto label_108dc8;
        case 0x108dd0u: goto label_108dd0;
        case 0x108dd8u: goto label_108dd8;
        default: break;
    }

    ctx->pc = 0x107130u;

label_107130:
    // 0x107130: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x107130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x107134: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x107134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x107138: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x107138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10713c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x10713cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107140: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x107140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107144: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x107144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x107148: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10714c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x10714cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107150: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x107150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x107154: 0x3c170027  lui         $s7, 0x27
    ctx->pc = 0x107154u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)39 << 16));
    // 0x107158: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x107158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10715c: 0x26f2a400  addiu       $s2, $s7, -0x5C00
    ctx->pc = 0x10715cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943744));
    // 0x107160: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x107160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x107164: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x107164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107168: 0xc04178e  jal         func_105E38
    ctx->pc = 0x107168u;
    SET_GPR_U32(ctx, 31, 0x107170u);
    ctx->pc = 0x10716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107168u;
    // 0x10716c: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x107168u, 0x107170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107170u;
label_107170:
    // 0x107170: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x107170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x107174: 0x8c437fa8  lw          $v1, 0x7FA8($v0)
    ctx->pc = 0x107174u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FA8u));
    // 0x107178: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x107178u;
    {
        const bool branch_taken_0x107178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107178) {
            ctx->pc = 0x10717Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107178u;
            // 0x10717c: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10718Cu;
            goto label_10718c;
        }
    }
    ctx->pc = 0x107180u;
    // 0x107180: 0xc04179e  jal         func_105E78
    ctx->pc = 0x107180u;
    SET_GPR_U32(ctx, 31, 0x107188u);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x107180u, 0x107188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107188u;
label_107188:
    // 0x107188: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x107188u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_10718c:
    // 0x10718c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x10718cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107190: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x107190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x107194: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x107194u;
    {
        const bool branch_taken_0x107194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107194u;
        // 0x107198: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107194) {
            ctx->pc = 0x1071DCu;
            goto label_1071dc;
        }
    }
    ctx->pc = 0x10719Cu;
    // 0x10719c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10719cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1071a0: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x1071a0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x1071a4: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x1071a4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x1071a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1071a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1071ac: 0x0  nop
    ctx->pc = 0x1071acu;
    // NOP
label_1071b0:
    // 0x1071b0: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x1071b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1071b4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1071B4u;
    {
        const bool branch_taken_0x1071b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1071B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1071B4u;
        // 0x1071b8: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1071b4) {
            ctx->pc = 0x1071E8u;
            goto label_1071e8;
        }
    }
    ctx->pc = 0x1071BCu;
    // 0x1071bc: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x1071bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1071c0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1071c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1071c4: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x1071c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x1071c8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x1071c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1071cc: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1071CCu;
    {
        const bool branch_taken_0x1071cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1071cc) {
            ctx->pc = 0x1071D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1071CCu;
            // 0x1071d0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1071B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1071b0;
        }
    }
    ctx->pc = 0x1071D4u;
    // 0x1071d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1071D4u;
    {
        const bool branch_taken_0x1071d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1071D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1071D4u;
        // 0x1071d8: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1071d4) {
            ctx->pc = 0x1071ECu;
            goto label_1071ec;
        }
    }
    ctx->pc = 0x1071DCu;
label_1071dc:
    // 0x1071dc: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x1071dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1071e0: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x1071e0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x1071e4: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x1071e4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
label_1071e8:
    // 0x1071e8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1071e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1071ec:
    // 0x1071ec: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1071ECu;
    {
        const bool branch_taken_0x1071ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1071F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1071ECu;
        // 0x1071f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1071ec) {
            ctx->pc = 0x1071FCu;
            goto label_1071fc;
        }
    }
    ctx->pc = 0x1071F4u;
    // 0x1071f4: 0xa240040b  sb          $zero, 0x40B($s2)
    ctx->pc = 0x1071f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
    // 0x1071f8: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x1071f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1071fc:
    // 0x1071fc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1071fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107200: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x107200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107204: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107208: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x107208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x10720c: 0xc040838  jal         func_1020E0
    ctx->pc = 0x10720Cu;
    SET_GPR_U32(ctx, 31, 0x107214u);
    ctx->pc = 0x107210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10720Cu;
    // 0x107210: 0x2694b040  addiu       $s4, $s4, -0x4FC0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x10720Cu, 0x107214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107214u;
label_107214:
    // 0x107214: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x107214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107218: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x107218u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x10721c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10721cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107220: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x107220u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x107224: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x107224u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x107228: 0x26a4b6c0  addiu       $a0, $s5, -0x4940
    ctx->pc = 0x107228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948544));
    // 0x10722c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x10722cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107230: 0x26e7a400  addiu       $a3, $s7, -0x5C00
    ctx->pc = 0x107230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943744));
    // 0x107234: 0x2608000d  addiu       $t0, $s0, 0xD
    ctx->pc = 0x107234u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
    // 0x107238: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10723c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10723cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x107240: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x107240u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107244: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x107244u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107248: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x107248u;
    SET_GPR_U32(ctx, 31, 0x107250u);
    ctx->pc = 0x10724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107248u;
    // 0x10724c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x107248u, 0x107250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107250u;
label_107250:
    // 0x107250: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x107250u;
    {
        const bool branch_taken_0x107250 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107250u;
        // 0x107254: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107250) {
            ctx->pc = 0x107270u;
            goto label_107270;
        }
    }
    ctx->pc = 0x107258u;
    // 0x107258: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107258u;
    SET_GPR_U32(ctx, 31, 0x107260u);
    ctx->pc = 0x10725Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107258u;
    // 0x10725c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107258u, 0x107260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107260u;
label_107260:
    // 0x107260: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107260u;
    SET_GPR_U32(ctx, 31, 0x107268u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107260u, 0x107268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107268u;
label_107268:
    // 0x107268: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x107268u;
    {
        const bool branch_taken_0x107268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107268u;
        // 0x10726c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107268) {
            ctx->pc = 0x1072A8u;
            goto label_1072a8;
        }
    }
    ctx->pc = 0x107270u;
label_107270:
    // 0x107270: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x107270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x107274: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107274u;
    SET_GPR_U32(ctx, 31, 0x10727Cu);
    ctx->pc = 0x107278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107274u;
    // 0x107278: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107274u, 0x10727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10727Cu;
label_10727c:
    // 0x10727c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10727Cu;
    {
        const bool branch_taken_0x10727c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10727c) {
            ctx->pc = 0x107294u;
            goto label_107294;
        }
    }
    ctx->pc = 0x107284u;
    // 0x107284: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107284u;
    SET_GPR_U32(ctx, 31, 0x10728Cu);
    ctx->pc = 0x107288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107284u;
    // 0x107288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107284u, 0x10728Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10728Cu;
label_10728c:
    // 0x10728c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10728Cu;
    {
        const bool branch_taken_0x10728c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10728Cu;
        // 0x107290: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10728c) {
            ctx->pc = 0x1072A8u;
            goto label_1072a8;
        }
    }
    ctx->pc = 0x107294u;
label_107294:
    // 0x107294: 0xc040848  jal         func_102120
    ctx->pc = 0x107294u;
    SET_GPR_U32(ctx, 31, 0x10729Cu);
    ctx->pc = 0x107298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107294u;
    // 0x107298: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x107294u, 0x10729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10729Cu;
label_10729c:
    // 0x10729c: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x10729Cu;
    SET_GPR_U32(ctx, 31, 0x1072A4u);
    ctx->pc = 0x1072A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10729Cu;
    // 0x1072a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x10729Cu, 0x1072A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1072A4u;
label_1072a4:
    // 0x1072a4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1072a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1072a8:
    // 0x1072a8: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1072a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1072ac: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x1072acu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1072b0: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x1072b0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1072b4: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x1072b4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1072b8: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1072b8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1072bc: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x1072bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1072c0: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1072c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1072c4: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x1072c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1072c8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1072c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1072cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1072CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1072D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072CCu;
        // 0x1072d0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1072CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1072D4u;
    // 0x1072d4: 0x0  nop
    ctx->pc = 0x1072d4u;
    // NOP
    // 0x1072d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1072d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1072dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1072dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1072e0: 0xc041c4c  jal         func_107130
    ctx->pc = 0x1072E0u;
    SET_GPR_U32(ctx, 31, 0x1072E8u);
    ctx->pc = 0x1072E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1072E0u;
    // 0x1072e4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107130u;
    goto label_107130;
    ctx->pc = 0x1072E8u;
label_1072e8:
    // 0x1072e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1072e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1072ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1072ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1072F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072ECu;
        // 0x1072f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1072ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1072F4u;
    // 0x1072f4: 0x0  nop
    ctx->pc = 0x1072f4u;
    // NOP
label_1072f8:
    // 0x1072f8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1072f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1072fc: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x1072fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x107300: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x107300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x107304: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x107304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107308: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x107308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x10730c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x10730cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107310: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x107314: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x107314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x107318: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x107318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x10731c: 0x3c170027  lui         $s7, 0x27
    ctx->pc = 0x10731cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)39 << 16));
    // 0x107320: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x107320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x107324: 0x26f2a400  addiu       $s2, $s7, -0x5C00
    ctx->pc = 0x107324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943744));
    // 0x107328: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x107328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10732c: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10732cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107330: 0xc04178e  jal         func_105E38
    ctx->pc = 0x107330u;
    SET_GPR_U32(ctx, 31, 0x107338u);
    ctx->pc = 0x107334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107330u;
    // 0x107334: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x107330u, 0x107338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107338u;
label_107338:
    // 0x107338: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x107338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x10733c: 0x8c437fa8  lw          $v1, 0x7FA8($v0)
    ctx->pc = 0x10733cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FA8u));
    // 0x107340: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x107340u;
    {
        const bool branch_taken_0x107340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107340) {
            ctx->pc = 0x107344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107340u;
            // 0x107344: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107354u;
            goto label_107354;
        }
    }
    ctx->pc = 0x107348u;
    // 0x107348: 0xc04179e  jal         func_105E78
    ctx->pc = 0x107348u;
    SET_GPR_U32(ctx, 31, 0x107350u);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x107348u, 0x107350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107350u;
label_107350:
    // 0x107350: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x107350u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_107354:
    // 0x107354: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x107354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107358: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x107358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10735c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x10735Cu;
    {
        const bool branch_taken_0x10735c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10735Cu;
        // 0x107360: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10735c) {
            ctx->pc = 0x1073A4u;
            goto label_1073a4;
        }
    }
    ctx->pc = 0x107364u;
    // 0x107364: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x107364u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107368: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x107368u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x10736c: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x10736cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x107370: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x107370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x107374: 0x0  nop
    ctx->pc = 0x107374u;
    // NOP
label_107378:
    // 0x107378: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x107378u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10737c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10737Cu;
    {
        const bool branch_taken_0x10737c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10737Cu;
        // 0x107380: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10737c) {
            ctx->pc = 0x1073B0u;
            goto label_1073b0;
        }
    }
    ctx->pc = 0x107384u;
    // 0x107384: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x107384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x107388: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107388u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10738c: 0xa0830010  sb          $v1, 0x10($a0)
    ctx->pc = 0x10738cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x107390: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x107390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x107394: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x107394u;
    {
        const bool branch_taken_0x107394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107394) {
            ctx->pc = 0x107398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107394u;
            // 0x107398: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107378;
        }
    }
    ctx->pc = 0x10739Cu;
    // 0x10739c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x10739Cu;
    {
        const bool branch_taken_0x10739c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1073A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10739Cu;
        // 0x1073a0: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10739c) {
            ctx->pc = 0x1073B4u;
            goto label_1073b4;
        }
    }
    ctx->pc = 0x1073A4u;
label_1073a4:
    // 0x1073a4: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x1073a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1073a8: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x1073a8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x1073ac: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x1073acu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
label_1073b0:
    // 0x1073b0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1073b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1073b4:
    // 0x1073b4: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1073B4u;
    {
        const bool branch_taken_0x1073b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1073b4) {
            ctx->pc = 0x1073B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1073B4u;
            // 0x1073b8: 0xae56000c  sw          $s6, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1073C8u;
            goto label_1073c8;
        }
    }
    ctx->pc = 0x1073BCu;
    // 0x1073bc: 0xa240040f  sb          $zero, 0x40F($s2)
    ctx->pc = 0x1073bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1039), (uint8_t)GPR_U32(ctx, 0));
    // 0x1073c0: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x1073c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1073c4: 0xae56000c  sw          $s6, 0xC($s2)
    ctx->pc = 0x1073c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
label_1073c8:
    // 0x1073c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1073c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1073cc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1073ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1073d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1073d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1073d4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1073d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1073d8: 0x2694b040  addiu       $s4, $s4, -0x4FC0
    ctx->pc = 0x1073d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946880));
    // 0x1073dc: 0xc040838  jal         func_1020E0
    ctx->pc = 0x1073DCu;
    SET_GPR_U32(ctx, 31, 0x1073E4u);
    ctx->pc = 0x1073E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1073DCu;
    // 0x1073e0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x1073DCu, 0x1073E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1073E4u;
label_1073e4:
    // 0x1073e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1073e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1073e8: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x1073e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x1073ec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1073ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1073f0: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1073f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1073f4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1073f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1073f8: 0x26a4b6c0  addiu       $a0, $s5, -0x4940
    ctx->pc = 0x1073f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948544));
    // 0x1073fc: 0x26e7a400  addiu       $a3, $s7, -0x5C00
    ctx->pc = 0x1073fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943744));
    // 0x107400: 0x26080011  addiu       $t0, $s0, 0x11
    ctx->pc = 0x107400u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
    // 0x107404: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x107408: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x107408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x10740c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10740cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107410: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x107410u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107414: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x107414u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107418: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x107418u;
    SET_GPR_U32(ctx, 31, 0x107420u);
    ctx->pc = 0x10741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107418u;
    // 0x10741c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x107418u, 0x107420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107420u;
label_107420:
    // 0x107420: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x107420u;
    {
        const bool branch_taken_0x107420 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107420u;
        // 0x107424: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107420) {
            ctx->pc = 0x107440u;
            goto label_107440;
        }
    }
    ctx->pc = 0x107428u;
    // 0x107428: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107428u;
    SET_GPR_U32(ctx, 31, 0x107430u);
    ctx->pc = 0x10742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107428u;
    // 0x10742c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107428u, 0x107430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107430u;
label_107430:
    // 0x107430: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107430u;
    SET_GPR_U32(ctx, 31, 0x107438u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107430u, 0x107438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107438u;
label_107438:
    // 0x107438: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x107438u;
    {
        const bool branch_taken_0x107438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107438u;
        // 0x10743c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107438) {
            ctx->pc = 0x107478u;
            goto label_107478;
        }
    }
    ctx->pc = 0x107440u;
label_107440:
    // 0x107440: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x107440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x107444: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107444u;
    SET_GPR_U32(ctx, 31, 0x10744Cu);
    ctx->pc = 0x107448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107444u;
    // 0x107448: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107444u, 0x10744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10744Cu;
label_10744c:
    // 0x10744c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10744Cu;
    {
        const bool branch_taken_0x10744c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10744c) {
            ctx->pc = 0x107464u;
            goto label_107464;
        }
    }
    ctx->pc = 0x107454u;
    // 0x107454: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107454u;
    SET_GPR_U32(ctx, 31, 0x10745Cu);
    ctx->pc = 0x107458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107454u;
    // 0x107458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107454u, 0x10745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10745Cu;
label_10745c:
    // 0x10745c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10745Cu;
    {
        const bool branch_taken_0x10745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10745Cu;
        // 0x107460: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10745c) {
            ctx->pc = 0x107478u;
            goto label_107478;
        }
    }
    ctx->pc = 0x107464u;
label_107464:
    // 0x107464: 0xc040848  jal         func_102120
    ctx->pc = 0x107464u;
    SET_GPR_U32(ctx, 31, 0x10746Cu);
    ctx->pc = 0x107468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107464u;
    // 0x107468: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x107464u, 0x10746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10746Cu;
label_10746c:
    // 0x10746c: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x10746Cu;
    SET_GPR_U32(ctx, 31, 0x107474u);
    ctx->pc = 0x107470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10746Cu;
    // 0x107470: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x10746Cu, 0x107474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107474u;
label_107474:
    // 0x107474: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_107478:
    // 0x107478: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x107478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10747c: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10747cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x107480: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x107480u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x107484: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x107484u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x107488: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x107488u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10748c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10748cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107490: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107490u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107494: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107494u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x107498: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x107498u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10749c: 0x3e00008  jr          $ra
    ctx->pc = 0x10749Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1074A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10749Cu;
        // 0x1074a0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10749Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1074A4u;
    // 0x1074a4: 0x0  nop
    ctx->pc = 0x1074a4u;
    // NOP
    // 0x1074a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1074a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1074ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1074acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1074b0: 0xc041c4c  jal         func_107130
    ctx->pc = 0x1074B0u;
    SET_GPR_U32(ctx, 31, 0x1074B8u);
    ctx->pc = 0x1074B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1074B0u;
    // 0x1074b4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107130u;
    goto label_107130;
    ctx->pc = 0x1074B8u;
label_1074b8:
    // 0x1074b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1074b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1074bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1074BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1074C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074BCu;
        // 0x1074c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1074BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1074C4u;
    // 0x1074c4: 0x0  nop
    ctx->pc = 0x1074c4u;
    // NOP
label_1074c8:
    // 0x1074c8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1074c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1074cc: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1074ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x1074d0: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x1074d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x1074d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1074d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1074d8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1074d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1074dc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1074dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1074e0: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x1074e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x1074e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1074e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1074e8: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x1074e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x1074ec: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1074ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1074f0: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x1074f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x1074f4: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1074f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1074f8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1074f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1074fc: 0x3c170027  lui         $s7, 0x27
    ctx->pc = 0x1074fcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)39 << 16));
    // 0x107500: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x107500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x107504: 0x26f3a400  addiu       $s3, $s7, -0x5C00
    ctx->pc = 0x107504u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943744));
    // 0x107508: 0xc04178e  jal         func_105E38
    ctx->pc = 0x107508u;
    SET_GPR_U32(ctx, 31, 0x107510u);
    ctx->pc = 0x10750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107508u;
    // 0x10750c: 0xffb40080  sd          $s4, 0x80($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x107508u, 0x107510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107510u;
label_107510:
    // 0x107510: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x107510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x107514: 0x8c437fa8  lw          $v1, 0x7FA8($v0)
    ctx->pc = 0x107514u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FA8u));
    // 0x107518: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x107518u;
    {
        const bool branch_taken_0x107518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107518) {
            ctx->pc = 0x10751Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107518u;
            // 0x10751c: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10752Cu;
            goto label_10752c;
        }
    }
    ctx->pc = 0x107520u;
    // 0x107520: 0xc04179e  jal         func_105E78
    ctx->pc = 0x107520u;
    SET_GPR_U32(ctx, 31, 0x107528u);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x107520u, 0x107528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107528u;
label_107528:
    // 0x107528: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x107528u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_10752c:
    // 0x10752c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10752cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107530: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x107530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x107534: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x107534u;
    {
        const bool branch_taken_0x107534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107534u;
        // 0x107538: 0xa262000c  sb          $v0, 0xC($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107534) {
            ctx->pc = 0x107574u;
            goto label_107574;
        }
    }
    ctx->pc = 0x10753Cu;
    // 0x10753c: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x10753cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x107540: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x107540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x107544: 0x0  nop
    ctx->pc = 0x107544u;
    // NOP
label_107548:
    // 0x107548: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x107548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10754c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10754Cu;
    {
        const bool branch_taken_0x10754c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10754Cu;
        // 0x107550: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10754c) {
            ctx->pc = 0x107578u;
            goto label_107578;
        }
    }
    ctx->pc = 0x107554u;
    // 0x107554: 0x2652021  addu        $a0, $s3, $a1
    ctx->pc = 0x107554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x107558: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107558u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10755c: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x10755cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x107560: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x107560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x107564: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x107564u;
    {
        const bool branch_taken_0x107564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107564) {
            ctx->pc = 0x107568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107564u;
            // 0x107568: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107548;
        }
    }
    ctx->pc = 0x10756Cu;
    // 0x10756c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10756Cu;
    {
        const bool branch_taken_0x10756c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10756Cu;
        // 0x107570: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10756c) {
            ctx->pc = 0x10757Cu;
            goto label_10757c;
        }
    }
    ctx->pc = 0x107574u;
label_107574:
    // 0x107574: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x107574u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
label_107578:
    // 0x107578: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x107578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10757c:
    // 0x10757c: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10757Cu;
    {
        const bool branch_taken_0x10757c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10757c) {
            ctx->pc = 0x107580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10757Cu;
            // 0x107580: 0xa260040b  sb          $zero, 0x40B($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107584u;
            goto label_107584;
        }
    }
    ctx->pc = 0x107584u;
label_107584:
    // 0x107584: 0x56400003  bnel        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x107584u;
    {
        const bool branch_taken_0x107584 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x107584) {
            ctx->pc = 0x107588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107584u;
            // 0x107588: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107594u;
            goto label_107594;
        }
    }
    ctx->pc = 0x10758Cu;
    // 0x10758c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x10758Cu;
    {
        const bool branch_taken_0x10758c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10758Cu;
        // 0x107590: 0xa260040c  sb          $zero, 0x40C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1036), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10758c) {
            ctx->pc = 0x1075E0u;
            goto label_1075e0;
        }
    }
    ctx->pc = 0x107594u;
label_107594:
    // 0x107594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x107594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107598: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x107598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10759c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x10759Cu;
    {
        const bool branch_taken_0x10759c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1075A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10759Cu;
        // 0x1075a0: 0xa262040c  sb          $v0, 0x40C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10759c) {
            ctx->pc = 0x1075D4u;
            goto label_1075d4;
        }
    }
    ctx->pc = 0x1075A4u;
    // 0x1075a4: 0x2666040c  addiu       $a2, $s3, 0x40C
    ctx->pc = 0x1075a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x1075a8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1075a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1075ac: 0x0  nop
    ctx->pc = 0x1075acu;
    // NOP
label_1075b0:
    // 0x1075b0: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x1075b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1075b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1075B4u;
    {
        const bool branch_taken_0x1075b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1075B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075B4u;
        // 0x1075b8: 0x2451021  addu        $v0, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075b4) {
            ctx->pc = 0x1075D4u;
            goto label_1075d4;
        }
    }
    ctx->pc = 0x1075BCu;
    // 0x1075bc: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x1075bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1075c0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1075c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1075c4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1075c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1075c8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x1075c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1075cc: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1075CCu;
    {
        const bool branch_taken_0x1075cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1075cc) {
            ctx->pc = 0x1075D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1075CCu;
            // 0x1075d0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1075B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1075b0;
        }
    }
    ctx->pc = 0x1075D4u;
label_1075d4:
    // 0x1075d4: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1075d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1075d8: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1075D8u;
    {
        const bool branch_taken_0x1075d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1075d8) {
            ctx->pc = 0x1075DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1075D8u;
            // 0x1075dc: 0xa260080b  sb          $zero, 0x80B($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1075E0u;
            goto label_1075e0;
        }
    }
    ctx->pc = 0x1075E0u;
label_1075e0:
    // 0x1075e0: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1075E0u;
    {
        const bool branch_taken_0x1075e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1075e0) {
            ctx->pc = 0x1075F8u;
            goto label_1075f8;
        }
    }
    ctx->pc = 0x1075E8u;
    // 0x1075e8: 0xc04179a  jal         func_105E68
    ctx->pc = 0x1075E8u;
    SET_GPR_U32(ctx, 31, 0x1075F0u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x1075E8u, 0x1075F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1075F0u;
label_1075f0:
    // 0x1075f0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1075F0u;
    {
        const bool branch_taken_0x1075f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1075F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075F0u;
        // 0x1075f4: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075f0) {
            ctx->pc = 0x107708u;
            goto label_107708;
        }
    }
    ctx->pc = 0x1075F8u;
label_1075f8:
    // 0x1075f8: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1075F8u;
    {
        const bool branch_taken_0x1075f8 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1075FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075F8u;
        // 0x1075fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075f8) {
            ctx->pc = 0x107638u;
            goto label_107638;
        }
    }
    ctx->pc = 0x107600u;
    // 0x107600: 0x2666080c  addiu       $a2, $s3, 0x80C
    ctx->pc = 0x107600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2060));
    // 0x107604: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x107604u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107608: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x107608u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x10760c: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x10760cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
label_107610:
    // 0x107610: 0x2c51021  addu        $v0, $s6, $a1
    ctx->pc = 0x107610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x107614: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x107614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x107618: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107618u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10761c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10761cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x107620: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x107620u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x107624: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x107624u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x107628: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x107628u;
    {
        const bool branch_taken_0x107628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x107628) {
            ctx->pc = 0x107610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107610;
        }
    }
    ctx->pc = 0x107630u;
    // 0x107630: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x107630u;
    {
        const bool branch_taken_0x107630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107630u;
        // 0x107634: 0xae710c0c  sw          $s1, 0xC0C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 3084), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107630) {
            ctx->pc = 0x107648u;
            goto label_107648;
        }
    }
    ctx->pc = 0x107638u;
label_107638:
    // 0x107638: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x107638u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10763c: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x10763cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x107640: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x107640u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x107644: 0xae710c0c  sw          $s1, 0xC0C($s3)
    ctx->pc = 0x107644u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3084), GPR_U32(ctx, 17));
label_107648:
    // 0x107648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10764c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10764cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107650: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107654: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x107654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107658: 0x26f0a400  addiu       $s0, $s7, -0x5C00
    ctx->pc = 0x107658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943744));
    // 0x10765c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x10765cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x107660: 0xc040838  jal         func_1020E0
    ctx->pc = 0x107660u;
    SET_GPR_U32(ctx, 31, 0x107668u);
    ctx->pc = 0x107664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107660u;
    // 0x107664: 0x2694b040  addiu       $s4, $s4, -0x4FC0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x107660u, 0x107668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107668u;
label_107668:
    // 0x107668: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x107668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10766c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10766cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107670: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x107670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107674: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x107674u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
    // 0x107678: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x107678u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x10767c: 0x24050c10  addiu       $a1, $zero, 0xC10
    ctx->pc = 0x10767cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3088));
    // 0x107680: 0xc041232  jal         func_1048C8
    ctx->pc = 0x107680u;
    SET_GPR_U32(ctx, 31, 0x107688u);
    ctx->pc = 0x107684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107680u;
    // 0x107684: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1048C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1048C8u, 0x107680u, 0x107688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107688u;
label_107688:
    // 0x107688: 0x26a4b6c0  addiu       $a0, $s5, -0x4940
    ctx->pc = 0x107688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948544));
    // 0x10768c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10768cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107690: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x107694: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x107694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x107698: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10769c: 0x24080c10  addiu       $t0, $zero, 0xC10
    ctx->pc = 0x10769cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3088));
    // 0x1076a0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1076a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1076a4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1076a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1076a8: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x1076A8u;
    SET_GPR_U32(ctx, 31, 0x1076B0u);
    ctx->pc = 0x1076ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1076A8u;
    // 0x1076ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x1076A8u, 0x1076B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1076B0u;
label_1076b0:
    // 0x1076b0: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1076B0u;
    {
        const bool branch_taken_0x1076b0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1076B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076B0u;
        // 0x1076b4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1076b0) {
            ctx->pc = 0x1076D0u;
            goto label_1076d0;
        }
    }
    ctx->pc = 0x1076B8u;
    // 0x1076b8: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1076B8u;
    SET_GPR_U32(ctx, 31, 0x1076C0u);
    ctx->pc = 0x1076BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1076B8u;
    // 0x1076bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1076B8u, 0x1076C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1076C0u;
label_1076c0:
    // 0x1076c0: 0xc04179a  jal         func_105E68
    ctx->pc = 0x1076C0u;
    SET_GPR_U32(ctx, 31, 0x1076C8u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x1076C0u, 0x1076C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1076C8u;
label_1076c8:
    // 0x1076c8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1076C8u;
    {
        const bool branch_taken_0x1076c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1076CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076C8u;
        // 0x1076cc: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1076c8) {
            ctx->pc = 0x107708u;
            goto label_107708;
        }
    }
    ctx->pc = 0x1076D0u;
label_1076d0:
    // 0x1076d0: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x1076d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x1076d4: 0xc04179a  jal         func_105E68
    ctx->pc = 0x1076D4u;
    SET_GPR_U32(ctx, 31, 0x1076DCu);
    ctx->pc = 0x1076D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1076D4u;
    // 0x1076d8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x1076D4u, 0x1076DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1076DCu;
label_1076dc:
    // 0x1076dc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1076DCu;
    {
        const bool branch_taken_0x1076dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1076dc) {
            ctx->pc = 0x1076F4u;
            goto label_1076f4;
        }
    }
    ctx->pc = 0x1076E4u;
    // 0x1076e4: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1076E4u;
    SET_GPR_U32(ctx, 31, 0x1076ECu);
    ctx->pc = 0x1076E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1076E4u;
    // 0x1076e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1076E4u, 0x1076ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1076ECu;
label_1076ec:
    // 0x1076ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1076ECu;
    {
        const bool branch_taken_0x1076ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1076F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076ECu;
        // 0x1076f0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1076ec) {
            ctx->pc = 0x107708u;
            goto label_107708;
        }
    }
    ctx->pc = 0x1076F4u;
label_1076f4:
    // 0x1076f4: 0xc040848  jal         func_102120
    ctx->pc = 0x1076F4u;
    SET_GPR_U32(ctx, 31, 0x1076FCu);
    ctx->pc = 0x1076F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1076F4u;
    // 0x1076f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x1076F4u, 0x1076FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1076FCu;
label_1076fc:
    // 0x1076fc: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1076FCu;
    SET_GPR_U32(ctx, 31, 0x107704u);
    ctx->pc = 0x107700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1076FCu;
    // 0x107700: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1076FCu, 0x107704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107704u;
label_107704:
    // 0x107704: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_107708:
    // 0x107708: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x107708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10770c: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10770cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x107710: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x107710u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x107714: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x107714u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x107718: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x107718u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10771c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10771cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107720: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107720u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107724: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107724u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x107728: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x107728u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10772c: 0x3e00008  jr          $ra
    ctx->pc = 0x10772Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10772Cu;
        // 0x107730: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10772Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107734u;
    // 0x107734: 0x0  nop
    ctx->pc = 0x107734u;
    // NOP
label_107738:
    // 0x107738: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x107738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x10773c: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10773cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x107740: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x107740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107744: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x107744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107748: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x107748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10774c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x10774cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x107750: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x107750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x107754: 0x3c130027  lui         $s3, 0x27
    ctx->pc = 0x107754u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
    // 0x107758: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10775c: 0xc04178e  jal         func_105E38
    ctx->pc = 0x10775Cu;
    SET_GPR_U32(ctx, 31, 0x107764u);
    ctx->pc = 0x107760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10775Cu;
    // 0x107760: 0x2670a400  addiu       $s0, $s3, -0x5C00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x10775Cu, 0x107764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107764u;
label_107764:
    // 0x107764: 0x3c030022  lui         $v1, 0x22
    ctx->pc = 0x107764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34 << 16));
    // 0x107768: 0x8c627fa8  lw          $v0, 0x7FA8($v1)
    ctx->pc = 0x107768u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x227FA8u));
    // 0x10776c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10776Cu;
    {
        const bool branch_taken_0x10776c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10776c) {
            ctx->pc = 0x107770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10776Cu;
            // 0x107770: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107780u;
            goto label_107780;
        }
    }
    ctx->pc = 0x107774u;
    // 0x107774: 0xc04179e  jal         func_105E78
    ctx->pc = 0x107774u;
    SET_GPR_U32(ctx, 31, 0x10777Cu);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x107774u, 0x10777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10777Cu;
label_10777c:
    // 0x10777c: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x10777cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_107780:
    // 0x107780: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107784: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x107784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107788: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10778c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x10778cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107790: 0xc040838  jal         func_1020E0
    ctx->pc = 0x107790u;
    SET_GPR_U32(ctx, 31, 0x107798u);
    ctx->pc = 0x107794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107790u;
    // 0x107794: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x107790u, 0x107798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107798u;
label_107798:
    // 0x107798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x107798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10779c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x10779cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1077a0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1077a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1077a4: 0xae71a400  sw          $s1, -0x5C00($s3)
    ctx->pc = 0x1077a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294943744), GPR_U32(ctx, 17));
    // 0x1077a8: 0x2452b040  addiu       $s2, $v0, -0x4FC0
    ctx->pc = 0x1077a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946880));
    // 0x1077ac: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1077acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1077b0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1077b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1077b4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1077b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x1077b8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1077b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1077bc: 0x2484b6c0  addiu       $a0, $a0, -0x4940
    ctx->pc = 0x1077bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948544));
    // 0x1077c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1077c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1077c4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1077c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1077c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1077c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1077cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1077ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1077d0: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1077d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1077d4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1077d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1077d8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1077d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1077dc: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x1077DCu;
    SET_GPR_U32(ctx, 31, 0x1077E4u);
    ctx->pc = 0x1077E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1077DCu;
    // 0x1077e0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x1077DCu, 0x1077E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1077E4u;
label_1077e4:
    // 0x1077e4: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1077E4u;
    {
        const bool branch_taken_0x1077e4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1077E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077E4u;
        // 0x1077e8: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1077e4) {
            ctx->pc = 0x107804u;
            goto label_107804;
        }
    }
    ctx->pc = 0x1077ECu;
    // 0x1077ec: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1077ECu;
    SET_GPR_U32(ctx, 31, 0x1077F4u);
    ctx->pc = 0x1077F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1077ECu;
    // 0x1077f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1077ECu, 0x1077F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1077F4u;
label_1077f4:
    // 0x1077f4: 0xc04179a  jal         func_105E68
    ctx->pc = 0x1077F4u;
    SET_GPR_U32(ctx, 31, 0x1077FCu);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x1077F4u, 0x1077FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1077FCu;
label_1077fc:
    // 0x1077fc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1077FCu;
    {
        const bool branch_taken_0x1077fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077FCu;
        // 0x107800: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1077fc) {
            ctx->pc = 0x10783Cu;
            goto label_10783c;
        }
    }
    ctx->pc = 0x107804u;
label_107804:
    // 0x107804: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x107804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x107808: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107808u;
    SET_GPR_U32(ctx, 31, 0x107810u);
    ctx->pc = 0x10780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107808u;
    // 0x10780c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107808u, 0x107810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107810u;
label_107810:
    // 0x107810: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107810u;
    {
        const bool branch_taken_0x107810 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107810) {
            ctx->pc = 0x107828u;
            goto label_107828;
        }
    }
    ctx->pc = 0x107818u;
    // 0x107818: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107818u;
    SET_GPR_U32(ctx, 31, 0x107820u);
    ctx->pc = 0x10781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107818u;
    // 0x10781c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107818u, 0x107820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107820u;
label_107820:
    // 0x107820: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x107820u;
    {
        const bool branch_taken_0x107820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107820u;
        // 0x107824: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107820) {
            ctx->pc = 0x10783Cu;
            goto label_10783c;
        }
    }
    ctx->pc = 0x107828u;
label_107828:
    // 0x107828: 0xc040848  jal         func_102120
    ctx->pc = 0x107828u;
    SET_GPR_U32(ctx, 31, 0x107830u);
    ctx->pc = 0x10782Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107828u;
    // 0x10782c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x107828u, 0x107830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107830u;
label_107830:
    // 0x107830: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107830u;
    SET_GPR_U32(ctx, 31, 0x107838u);
    ctx->pc = 0x107834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107830u;
    // 0x107834: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107830u, 0x107838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107838u;
label_107838:
    // 0x107838: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10783c:
    // 0x10783c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x10783cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x107840: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x107840u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107844: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107844u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107848: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107848u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10784c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10784cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x107850: 0x3e00008  jr          $ra
    ctx->pc = 0x107850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107850u;
        // 0x107854: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107858u;
label_107858:
    // 0x107858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x107858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10785c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10785cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x107860: 0xc041c4c  jal         func_107130
    ctx->pc = 0x107860u;
    SET_GPR_U32(ctx, 31, 0x107868u);
    ctx->pc = 0x107864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107860u;
    // 0x107864: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107130u;
    goto label_107130;
    ctx->pc = 0x107868u;
label_107868:
    // 0x107868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x107868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10786c: 0x3e00008  jr          $ra
    ctx->pc = 0x10786Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10786Cu;
        // 0x107870: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10786Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107874u;
    // 0x107874: 0x0  nop
    ctx->pc = 0x107874u;
    // NOP
label_107878:
    // 0x107878: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x107878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10787c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10787cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x107880: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x107880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x107884: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x107884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107888: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x107888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10788c: 0xc04164e  jal         func_105938
    ctx->pc = 0x10788Cu;
    SET_GPR_U32(ctx, 31, 0x107894u);
    ctx->pc = 0x107890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10788Cu;
    // 0x107890: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105938u, 0x10788Cu, 0x107894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107894u;
label_107894:
    // 0x107894: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x107894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107898: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x107898u;
    {
        const bool branch_taken_0x107898 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107898u;
        // 0x10789c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107898) {
            ctx->pc = 0x1078A8u;
            goto label_1078a8;
        }
    }
    ctx->pc = 0x1078A0u;
    // 0x1078a0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1078A0u;
    {
        const bool branch_taken_0x1078a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1078A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078A0u;
        // 0x1078a4: 0x2402ffed  addiu       $v0, $zero, -0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967277));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1078a0) {
            ctx->pc = 0x1078FCu;
            goto label_1078fc;
        }
    }
    ctx->pc = 0x1078A8u;
label_1078a8:
    // 0x1078a8: 0xc041c4c  jal         func_107130
    ctx->pc = 0x1078A8u;
    SET_GPR_U32(ctx, 31, 0x1078B0u);
    ctx->pc = 0x1078ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1078A8u;
    // 0x1078ac: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107130u;
    goto label_107130;
    ctx->pc = 0x1078B0u;
label_1078b0:
    // 0x1078b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1078b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1078b4: 0x6210006  bgez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1078B4u;
    {
        const bool branch_taken_0x1078b4 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1078B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078B4u;
        // 0x1078b8: 0x3c100022  lui         $s0, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)34 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1078b4) {
            ctx->pc = 0x1078D0u;
            goto label_1078d0;
        }
    }
    ctx->pc = 0x1078BCu;
    // 0x1078bc: 0xc040848  jal         func_102120
    ctx->pc = 0x1078BCu;
    SET_GPR_U32(ctx, 31, 0x1078C4u);
    ctx->pc = 0x1078C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1078BCu;
    // 0x1078c0: 0x8e047fb0  lw          $a0, 0x7FB0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x1078BCu, 0x1078C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1078C4u;
label_1078c4:
    // 0x1078c4: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x1078c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x1078c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1078C8u;
    {
        const bool branch_taken_0x1078c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1078CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078C8u;
        // 0x1078cc: 0x8e047fb0  lw          $a0, 0x7FB0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1078c8) {
            ctx->pc = 0x1078F0u;
            goto label_1078f0;
        }
    }
    ctx->pc = 0x1078D0u;
label_1078d0:
    // 0x1078d0: 0xc040848  jal         func_102120
    ctx->pc = 0x1078D0u;
    SET_GPR_U32(ctx, 31, 0x1078D8u);
    ctx->pc = 0x1078D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1078D0u;
    // 0x1078d4: 0x8e047fb0  lw          $a0, 0x7FB0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x1078D0u, 0x1078D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1078D8u;
label_1078d8:
    // 0x1078d8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1078d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1078dc: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1078dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1078e0: 0x2463b4c0  addiu       $v1, $v1, -0x4B40
    ctx->pc = 0x1078e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948032));
    // 0x1078e4: 0x8e047fb0  lw          $a0, 0x7FB0($s0)
    ctx->pc = 0x1078e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32688)));
    // 0x1078e8: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x1078e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1078ec: 0x38903  sra         $s1, $v1, 4
    ctx->pc = 0x1078ecu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 4));
label_1078f0:
    // 0x1078f0: 0xc040840  jal         func_102100
    ctx->pc = 0x1078F0u;
    SET_GPR_U32(ctx, 31, 0x1078F8u);
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x1078F0u, 0x1078F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1078F8u;
label_1078f8:
    // 0x1078f8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1078f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1078fc:
    // 0x1078fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1078fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x107900: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x107900u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x107904: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x107904u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x107908: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x107908u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10790c: 0x3e00008  jr          $ra
    ctx->pc = 0x10790Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10790Cu;
        // 0x107910: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10790Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107914u;
    // 0x107914: 0x0  nop
    ctx->pc = 0x107914u;
    // NOP
label_107918:
    // 0x107918: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x107918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x10791c: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10791cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x107920: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x107924: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x107924u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x107928: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x107928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10792c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x10792cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x107930: 0x2690a400  addiu       $s0, $s4, -0x5C00
    ctx->pc = 0x107930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294943744));
    // 0x107934: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x107934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107938: 0xc041670  jal         func_1059C0
    ctx->pc = 0x107938u;
    SET_GPR_U32(ctx, 31, 0x107940u);
    ctx->pc = 0x10793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107938u;
    // 0x10793c: 0xffb10050  sd          $s1, 0x50($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059C0u, 0x107938u, 0x107940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107940u;
label_107940:
    // 0x107940: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x107940u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107944: 0xc04178e  jal         func_105E38
    ctx->pc = 0x107944u;
    SET_GPR_U32(ctx, 31, 0x10794Cu);
    ctx->pc = 0x107948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107944u;
    // 0x107948: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x107944u, 0x10794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10794Cu;
label_10794c:
    // 0x10794c: 0x3c030022  lui         $v1, 0x22
    ctx->pc = 0x10794cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34 << 16));
    // 0x107950: 0x8c627fa8  lw          $v0, 0x7FA8($v1)
    ctx->pc = 0x107950u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x227FA8u));
    // 0x107954: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107954u;
    {
        const bool branch_taken_0x107954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x107954) {
            ctx->pc = 0x10796Cu;
            goto label_10796c;
        }
    }
    ctx->pc = 0x10795Cu;
    // 0x10795c: 0xc04179a  jal         func_105E68
    ctx->pc = 0x10795Cu;
    SET_GPR_U32(ctx, 31, 0x107964u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x10795Cu, 0x107964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107964u;
label_107964:
    // 0x107964: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x107964u;
    {
        const bool branch_taken_0x107964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107964u;
        // 0x107968: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107964) {
            ctx->pc = 0x107A80u;
            goto label_107a80;
        }
    }
    ctx->pc = 0x10796Cu;
label_10796c:
    // 0x10796c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x10796Cu;
    {
        const bool branch_taken_0x10796c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x10796c) {
            ctx->pc = 0x107980u;
            goto label_107980;
        }
    }
    ctx->pc = 0x107974u;
    // 0x107974: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x107974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x107978: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x107978u;
    {
        const bool branch_taken_0x107978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x107978) {
            ctx->pc = 0x10797Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107978u;
            // 0x10797c: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107990u;
            goto label_107990;
        }
    }
    ctx->pc = 0x107980u;
label_107980:
    // 0x107980: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107980u;
    SET_GPR_U32(ctx, 31, 0x107988u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107980u, 0x107988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107988u;
label_107988:
    // 0x107988: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x107988u;
    {
        const bool branch_taken_0x107988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107988u;
        // 0x10798c: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107988) {
            ctx->pc = 0x107A80u;
            goto label_107a80;
        }
    }
    ctx->pc = 0x107990u;
label_107990:
    // 0x107990: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107994: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x107994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107998: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10799c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x10799cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x1079a0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1079a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1079a4: 0xc040838  jal         func_1020E0
    ctx->pc = 0x1079A4u;
    SET_GPR_U32(ctx, 31, 0x1079ACu);
    ctx->pc = 0x1079A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1079A4u;
    // 0x1079a8: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x1079A4u, 0x1079ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1079ACu;
label_1079ac:
    // 0x1079ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1079acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1079b0: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1079b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1079b4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1079b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1079b8: 0xae91a400  sw          $s1, -0x5C00($s4)
    ctx->pc = 0x1079b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294943744), GPR_U32(ctx, 17));
    // 0x1079bc: 0x2453b040  addiu       $s3, $v0, -0x4FC0
    ctx->pc = 0x1079bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946880));
    // 0x1079c0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1079c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1079c4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1079c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1079c8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1079c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x1079cc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1079ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1079d0: 0x2484b6c0  addiu       $a0, $a0, -0x4940
    ctx->pc = 0x1079d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948544));
    // 0x1079d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1079d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1079d8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1079d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1079dc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1079dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1079e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1079e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1079e4: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1079e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1079e8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1079e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1079ec: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1079ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1079f0: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x1079F0u;
    SET_GPR_U32(ctx, 31, 0x1079F8u);
    ctx->pc = 0x1079F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1079F0u;
    // 0x1079f4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x1079F0u, 0x1079F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1079F8u;
label_1079f8:
    // 0x1079f8: 0x4430007  bgezl       $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1079F8u;
    {
        const bool branch_taken_0x1079f8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1079f8) {
            ctx->pc = 0x1079FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1079F8u;
            // 0x1079fc: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107A18u;
            goto label_107a18;
        }
    }
    ctx->pc = 0x107A00u;
    // 0x107a00: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107A00u;
    SET_GPR_U32(ctx, 31, 0x107A08u);
    ctx->pc = 0x107A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107A00u;
    // 0x107a04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107A00u, 0x107A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A08u;
label_107a08:
    // 0x107a08: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107A08u;
    SET_GPR_U32(ctx, 31, 0x107A10u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107A08u, 0x107A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A10u;
label_107a10:
    // 0x107a10: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x107A10u;
    {
        const bool branch_taken_0x107a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A10u;
        // 0x107a14: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a10) {
            ctx->pc = 0x107A80u;
            goto label_107a80;
        }
    }
    ctx->pc = 0x107A18u;
label_107a18:
    // 0x107a18: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x107a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x107a1c: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x107a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x107a20: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107A20u;
    SET_GPR_U32(ctx, 31, 0x107A28u);
    ctx->pc = 0x107A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107A20u;
    // 0x107a24: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107A20u, 0x107A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A28u;
label_107a28:
    // 0x107a28: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107A28u;
    {
        const bool branch_taken_0x107a28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107a28) {
            ctx->pc = 0x107A40u;
            goto label_107a40;
        }
    }
    ctx->pc = 0x107A30u;
    // 0x107a30: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107A30u;
    SET_GPR_U32(ctx, 31, 0x107A38u);
    ctx->pc = 0x107A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107A30u;
    // 0x107a34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107A30u, 0x107A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A38u;
label_107a38:
    // 0x107a38: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x107A38u;
    {
        const bool branch_taken_0x107a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A38u;
        // 0x107a3c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a38) {
            ctx->pc = 0x107A80u;
            goto label_107a80;
        }
    }
    ctx->pc = 0x107A40u;
label_107a40:
    // 0x107a40: 0xc040848  jal         func_102120
    ctx->pc = 0x107A40u;
    SET_GPR_U32(ctx, 31, 0x107A48u);
    ctx->pc = 0x107A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107A40u;
    // 0x107a44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x107A40u, 0x107A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A48u;
label_107a48:
    // 0x107a48: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107A48u;
    SET_GPR_U32(ctx, 31, 0x107A50u);
    ctx->pc = 0x107A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107A48u;
    // 0x107a4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107A48u, 0x107A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A50u;
label_107a50:
    // 0x107a50: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x107a54: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x107A54u;
    {
        const bool branch_taken_0x107a54 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x107A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A54u;
        // 0x107a58: 0x3c100022  lui         $s0, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)34 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a54) {
            ctx->pc = 0x107A80u;
            goto label_107a80;
        }
    }
    ctx->pc = 0x107A5Cu;
    // 0x107a5c: 0xc040848  jal         func_102120
    ctx->pc = 0x107A5Cu;
    SET_GPR_U32(ctx, 31, 0x107A64u);
    ctx->pc = 0x107A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107A5Cu;
    // 0x107a60: 0x8e047fb0  lw          $a0, 0x7FB0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x107A5Cu, 0x107A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A64u;
label_107a64:
    // 0x107a64: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x107a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x107a68: 0x8e047fb0  lw          $a0, 0x7FB0($s0)
    ctx->pc = 0x107a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32688)));
    // 0x107a6c: 0x2463b4c0  addiu       $v1, $v1, -0x4B40
    ctx->pc = 0x107a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948032));
    // 0x107a70: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x107a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x107a74: 0xc040840  jal         func_102100
    ctx->pc = 0x107A74u;
    SET_GPR_U32(ctx, 31, 0x107A7Cu);
    ctx->pc = 0x107A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107A74u;
    // 0x107a78: 0x38103  sra         $s0, $v1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x107A74u, 0x107A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A7Cu;
label_107a7c:
    // 0x107a7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x107a7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_107a80:
    // 0x107a80: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x107a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x107a84: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x107a84u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x107a88: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x107a88u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107a8c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107a8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107a90: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107a90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x107a94: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x107a94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x107a98: 0x3e00008  jr          $ra
    ctx->pc = 0x107A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A98u;
        // 0x107a9c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107AA0u;
label_107aa0:
    // 0x107aa0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x107aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x107aa4: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x107aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x107aa8: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x107aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107aac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x107aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107ab0: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x107ab4: 0x3c130027  lui         $s3, 0x27
    ctx->pc = 0x107ab4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
    // 0x107ab8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x107ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x107abc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x107abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x107ac0: 0xc041670  jal         func_1059C0
    ctx->pc = 0x107AC0u;
    SET_GPR_U32(ctx, 31, 0x107AC8u);
    ctx->pc = 0x107AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107AC0u;
    // 0x107ac4: 0x2672a400  addiu       $s2, $s3, -0x5C00 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059C0u, 0x107AC0u, 0x107AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107AC8u;
label_107ac8:
    // 0x107ac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x107ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107acc: 0xc04178e  jal         func_105E38
    ctx->pc = 0x107ACCu;
    SET_GPR_U32(ctx, 31, 0x107AD4u);
    ctx->pc = 0x107AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107ACCu;
    // 0x107ad0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x107ACCu, 0x107AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107AD4u;
label_107ad4:
    // 0x107ad4: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x107ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x107ad8: 0x8c437fa8  lw          $v1, 0x7FA8($v0)
    ctx->pc = 0x107ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FA8u));
    // 0x107adc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x107ADCu;
    {
        const bool branch_taken_0x107adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107adc) {
            ctx->pc = 0x107AF4u;
            goto label_107af4;
        }
    }
    ctx->pc = 0x107AE4u;
    // 0x107ae4: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107AE4u;
    SET_GPR_U32(ctx, 31, 0x107AECu);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107AE4u, 0x107AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107AECu;
label_107aec:
    // 0x107aec: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x107AECu;
    {
        const bool branch_taken_0x107aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AECu;
        // 0x107af0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107aec) {
            ctx->pc = 0x107BDCu;
            goto label_107bdc;
        }
    }
    ctx->pc = 0x107AF4u;
label_107af4:
    // 0x107af4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x107AF4u;
    {
        const bool branch_taken_0x107af4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x107af4) {
            ctx->pc = 0x107B08u;
            goto label_107b08;
        }
    }
    ctx->pc = 0x107AFCu;
    // 0x107afc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x107afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x107b00: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x107B00u;
    {
        const bool branch_taken_0x107b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x107b00) {
            ctx->pc = 0x107B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107B00u;
            // 0x107b04: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107B18u;
            goto label_107b18;
        }
    }
    ctx->pc = 0x107B08u;
label_107b08:
    // 0x107b08: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107B08u;
    SET_GPR_U32(ctx, 31, 0x107B10u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107B08u, 0x107B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107B10u;
label_107b10:
    // 0x107b10: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x107B10u;
    {
        const bool branch_taken_0x107b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B10u;
        // 0x107b14: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107b10) {
            ctx->pc = 0x107BDCu;
            goto label_107bdc;
        }
    }
    ctx->pc = 0x107B18u;
label_107b18:
    // 0x107b18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x107b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107b1c: 0xae510010  sw          $s1, 0x10($s2)
    ctx->pc = 0x107b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 17));
    // 0x107b20: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107b24: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x107b24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x107b28: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x107b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x107b2c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x107b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107b30: 0xc040838  jal         func_1020E0
    ctx->pc = 0x107B30u;
    SET_GPR_U32(ctx, 31, 0x107B38u);
    ctx->pc = 0x107B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107B30u;
    // 0x107b34: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x107B30u, 0x107B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107B38u;
label_107b38:
    // 0x107b38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x107b38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107b3c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x107b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107b40: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x107b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x107b44: 0xae71a400  sw          $s1, -0x5C00($s3)
    ctx->pc = 0x107b44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294943744), GPR_U32(ctx, 17));
    // 0x107b48: 0x2450b040  addiu       $s0, $v0, -0x4FC0
    ctx->pc = 0x107b48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946880));
    // 0x107b4c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x107b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x107b50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x107b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107b54: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x107b54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x107b58: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x107b58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x107b5c: 0x2484b6c0  addiu       $a0, $a0, -0x4940
    ctx->pc = 0x107b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948544));
    // 0x107b60: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x107b60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107b64: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x107b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x107b68: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x107b6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107b70: 0x2408001c  addiu       $t0, $zero, 0x1C
    ctx->pc = 0x107b70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x107b74: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x107b74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107b78: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x107b78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107b7c: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x107B7Cu;
    SET_GPR_U32(ctx, 31, 0x107B84u);
    ctx->pc = 0x107B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107B7Cu;
    // 0x107b80: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x107B7Cu, 0x107B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107B84u;
label_107b84:
    // 0x107b84: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x107B84u;
    {
        const bool branch_taken_0x107b84 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B84u;
        // 0x107b88: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107b84) {
            ctx->pc = 0x107BA4u;
            goto label_107ba4;
        }
    }
    ctx->pc = 0x107B8Cu;
    // 0x107b8c: 0xc040848  jal         func_102120
    ctx->pc = 0x107B8Cu;
    SET_GPR_U32(ctx, 31, 0x107B94u);
    ctx->pc = 0x107B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107B8Cu;
    // 0x107b90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x107B8Cu, 0x107B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107B94u;
label_107b94:
    // 0x107b94: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107B94u;
    SET_GPR_U32(ctx, 31, 0x107B9Cu);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107B94u, 0x107B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107B9Cu;
label_107b9c:
    // 0x107b9c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x107B9Cu;
    {
        const bool branch_taken_0x107b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B9Cu;
        // 0x107ba0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107b9c) {
            ctx->pc = 0x107BDCu;
            goto label_107bdc;
        }
    }
    ctx->pc = 0x107BA4u;
label_107ba4:
    // 0x107ba4: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x107ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x107ba8: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107BA8u;
    SET_GPR_U32(ctx, 31, 0x107BB0u);
    ctx->pc = 0x107BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107BA8u;
    // 0x107bac: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107BA8u, 0x107BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107BB0u;
label_107bb0:
    // 0x107bb0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107BB0u;
    {
        const bool branch_taken_0x107bb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107bb0) {
            ctx->pc = 0x107BC8u;
            goto label_107bc8;
        }
    }
    ctx->pc = 0x107BB8u;
    // 0x107bb8: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107BB8u;
    SET_GPR_U32(ctx, 31, 0x107BC0u);
    ctx->pc = 0x107BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107BB8u;
    // 0x107bbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107BB8u, 0x107BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107BC0u;
label_107bc0:
    // 0x107bc0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x107BC0u;
    {
        const bool branch_taken_0x107bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107BC0u;
        // 0x107bc4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107bc0) {
            ctx->pc = 0x107BDCu;
            goto label_107bdc;
        }
    }
    ctx->pc = 0x107BC8u;
label_107bc8:
    // 0x107bc8: 0xc040848  jal         func_102120
    ctx->pc = 0x107BC8u;
    SET_GPR_U32(ctx, 31, 0x107BD0u);
    ctx->pc = 0x107BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107BC8u;
    // 0x107bcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x107BC8u, 0x107BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107BD0u;
label_107bd0:
    // 0x107bd0: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107BD0u;
    SET_GPR_U32(ctx, 31, 0x107BD8u);
    ctx->pc = 0x107BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107BD0u;
    // 0x107bd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107BD0u, 0x107BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107BD8u;
label_107bd8:
    // 0x107bd8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_107bdc:
    // 0x107bdc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x107bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x107be0: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x107be0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107be4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107be4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107be8: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107be8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x107bec: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x107becu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x107bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x107BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107BF0u;
        // 0x107bf4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107BF8u;
label_107bf8:
    // 0x107bf8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x107bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x107bfc: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x107bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x107c00: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x107c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x107c04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x107c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107c08: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x107c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x107c0c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x107c0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107c10: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x107c14: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x107c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x107c18: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x107c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x107c1c: 0x3c170027  lui         $s7, 0x27
    ctx->pc = 0x107c1cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)39 << 16));
    // 0x107c20: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x107c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x107c24: 0x26f2a400  addiu       $s2, $s7, -0x5C00
    ctx->pc = 0x107c24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943744));
    // 0x107c28: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x107c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x107c2c: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x107c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107c30: 0xc04178e  jal         func_105E38
    ctx->pc = 0x107C30u;
    SET_GPR_U32(ctx, 31, 0x107C38u);
    ctx->pc = 0x107C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C30u;
    // 0x107c34: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x107C30u, 0x107C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C38u;
label_107c38:
    // 0x107c38: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x107c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x107c3c: 0x8c437fa8  lw          $v1, 0x7FA8($v0)
    ctx->pc = 0x107c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FA8u));
    // 0x107c40: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x107C40u;
    {
        const bool branch_taken_0x107c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107c40) {
            ctx->pc = 0x107C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107C40u;
            // 0x107c44: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107C54u;
            goto label_107c54;
        }
    }
    ctx->pc = 0x107C48u;
    // 0x107c48: 0xc04179e  jal         func_105E78
    ctx->pc = 0x107C48u;
    SET_GPR_U32(ctx, 31, 0x107C50u);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x107C48u, 0x107C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C50u;
label_107c50:
    // 0x107c50: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x107c50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_107c54:
    // 0x107c54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x107c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107c58: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x107c58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107c5c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x107C5Cu;
    {
        const bool branch_taken_0x107c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C5Cu;
        // 0x107c60: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c5c) {
            ctx->pc = 0x107C98u;
            goto label_107c98;
        }
    }
    ctx->pc = 0x107C64u;
    // 0x107c64: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x107c64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107c68: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x107c68u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x107c6c: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x107c6cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
label_107c70:
    // 0x107c70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x107c70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x107c74: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x107c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x107c78: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x107C78u;
    {
        const bool branch_taken_0x107c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C78u;
        // 0x107c7c: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c78) {
            ctx->pc = 0x107CA4u;
            goto label_107ca4;
        }
    }
    ctx->pc = 0x107C80u;
    // 0x107c80: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x107c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x107c84: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x107c88: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x107C88u;
    {
        const bool branch_taken_0x107c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x107C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C88u;
        // 0x107c8c: 0xa0830010  sb          $v1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c88) {
            ctx->pc = 0x107C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107c70;
        }
    }
    ctx->pc = 0x107C90u;
    // 0x107c90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x107C90u;
    {
        const bool branch_taken_0x107c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C90u;
        // 0x107c94: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c90) {
            ctx->pc = 0x107CA8u;
            goto label_107ca8;
        }
    }
    ctx->pc = 0x107C98u;
label_107c98:
    // 0x107c98: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x107c98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107c9c: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x107c9cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x107ca0: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x107ca0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
label_107ca4:
    // 0x107ca4: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x107ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_107ca8:
    // 0x107ca8: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x107CA8u;
    {
        const bool branch_taken_0x107ca8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x107ca8) {
            ctx->pc = 0x107CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107CA8u;
            // 0x107cac: 0xae56000c  sw          $s6, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107CBCu;
            goto label_107cbc;
        }
    }
    ctx->pc = 0x107CB0u;
    // 0x107cb0: 0xa240040f  sb          $zero, 0x40F($s2)
    ctx->pc = 0x107cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1039), (uint8_t)GPR_U32(ctx, 0));
    // 0x107cb4: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x107cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x107cb8: 0xae56000c  sw          $s6, 0xC($s2)
    ctx->pc = 0x107cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
label_107cbc:
    // 0x107cbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107cc0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x107cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107cc4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107cc8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x107cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107ccc: 0x2694b040  addiu       $s4, $s4, -0x4FC0
    ctx->pc = 0x107cccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946880));
    // 0x107cd0: 0xc040838  jal         func_1020E0
    ctx->pc = 0x107CD0u;
    SET_GPR_U32(ctx, 31, 0x107CD8u);
    ctx->pc = 0x107CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107CD0u;
    // 0x107cd4: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x107CD0u, 0x107CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107CD8u;
label_107cd8:
    // 0x107cd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x107cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107cdc: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x107cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x107ce0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x107ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107ce4: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x107ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x107ce8: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x107ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x107cec: 0x26a4b6c0  addiu       $a0, $s5, -0x4940
    ctx->pc = 0x107cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948544));
    // 0x107cf0: 0x26e7a400  addiu       $a3, $s7, -0x5C00
    ctx->pc = 0x107cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943744));
    // 0x107cf4: 0x26080011  addiu       $t0, $s0, 0x11
    ctx->pc = 0x107cf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
    // 0x107cf8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x107cfc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x107cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x107d00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107d00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107d04: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x107d04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107d08: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x107d08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107d0c: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x107D0Cu;
    SET_GPR_U32(ctx, 31, 0x107D14u);
    ctx->pc = 0x107D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107D0Cu;
    // 0x107d10: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x107D0Cu, 0x107D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107D14u;
label_107d14:
    // 0x107d14: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x107D14u;
    {
        const bool branch_taken_0x107d14 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D14u;
        // 0x107d18: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107d14) {
            ctx->pc = 0x107D34u;
            goto label_107d34;
        }
    }
    ctx->pc = 0x107D1Cu;
    // 0x107d1c: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107D1Cu;
    SET_GPR_U32(ctx, 31, 0x107D24u);
    ctx->pc = 0x107D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107D1Cu;
    // 0x107d20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107D1Cu, 0x107D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107D24u;
label_107d24:
    // 0x107d24: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107D24u;
    SET_GPR_U32(ctx, 31, 0x107D2Cu);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107D24u, 0x107D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107D2Cu;
label_107d2c:
    // 0x107d2c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x107D2Cu;
    {
        const bool branch_taken_0x107d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D2Cu;
        // 0x107d30: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107d2c) {
            ctx->pc = 0x107D6Cu;
            goto label_107d6c;
        }
    }
    ctx->pc = 0x107D34u;
label_107d34:
    // 0x107d34: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x107d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x107d38: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107D38u;
    SET_GPR_U32(ctx, 31, 0x107D40u);
    ctx->pc = 0x107D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107D38u;
    // 0x107d3c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107D38u, 0x107D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107D40u;
label_107d40:
    // 0x107d40: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107D40u;
    {
        const bool branch_taken_0x107d40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107d40) {
            ctx->pc = 0x107D58u;
            goto label_107d58;
        }
    }
    ctx->pc = 0x107D48u;
    // 0x107d48: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107D48u;
    SET_GPR_U32(ctx, 31, 0x107D50u);
    ctx->pc = 0x107D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107D48u;
    // 0x107d4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107D48u, 0x107D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107D50u;
label_107d50:
    // 0x107d50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x107D50u;
    {
        const bool branch_taken_0x107d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D50u;
        // 0x107d54: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107d50) {
            ctx->pc = 0x107D6Cu;
            goto label_107d6c;
        }
    }
    ctx->pc = 0x107D58u;
label_107d58:
    // 0x107d58: 0xc040848  jal         func_102120
    ctx->pc = 0x107D58u;
    SET_GPR_U32(ctx, 31, 0x107D60u);
    ctx->pc = 0x107D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107D58u;
    // 0x107d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x107D58u, 0x107D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107D60u;
label_107d60:
    // 0x107d60: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107D60u;
    SET_GPR_U32(ctx, 31, 0x107D68u);
    ctx->pc = 0x107D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107D60u;
    // 0x107d64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107D60u, 0x107D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107D68u;
label_107d68:
    // 0x107d68: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_107d6c:
    // 0x107d6c: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x107d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x107d70: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x107d70u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x107d74: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x107d74u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x107d78: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x107d78u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x107d7c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x107d7cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x107d80: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x107d80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107d84: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107d84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107d88: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107d88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x107d8c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x107d8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x107d90: 0x3e00008  jr          $ra
    ctx->pc = 0x107D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D90u;
        // 0x107d94: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107D98u;
label_107d98:
    // 0x107d98: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x107d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x107d9c: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x107da0: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x107da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x107da4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x107da4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107da8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x107da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x107dac: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x107dacu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107db0: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x107db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x107db4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x107db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107db8: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x107db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107dbc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x107dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x107dc0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x107dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x107dc4: 0x3c1e0027  lui         $fp, 0x27
    ctx->pc = 0x107dc4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)39 << 16));
    // 0x107dc8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x107dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x107dcc: 0x27d3a400  addiu       $s3, $fp, -0x5C00
    ctx->pc = 0x107dccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 4294943744));
    // 0x107dd0: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x107dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x107dd4: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x107dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x107dd8: 0xc04178e  jal         func_105E38
    ctx->pc = 0x107DD8u;
    SET_GPR_U32(ctx, 31, 0x107DE0u);
    ctx->pc = 0x107DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107DD8u;
    // 0x107ddc: 0xffb10050  sd          $s1, 0x50($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x107DD8u, 0x107DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107DE0u;
label_107de0:
    // 0x107de0: 0x3c030022  lui         $v1, 0x22
    ctx->pc = 0x107de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34 << 16));
    // 0x107de4: 0x8c627fa8  lw          $v0, 0x7FA8($v1)
    ctx->pc = 0x107de4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x227FA8u));
    // 0x107de8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x107DE8u;
    {
        const bool branch_taken_0x107de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x107de8) {
            ctx->pc = 0x107DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107DE8u;
            // 0x107dec: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107DFCu;
            goto label_107dfc;
        }
    }
    ctx->pc = 0x107DF0u;
    // 0x107df0: 0xc04179e  jal         func_105E78
    ctx->pc = 0x107DF0u;
    SET_GPR_U32(ctx, 31, 0x107DF8u);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x107DF0u, 0x107DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107DF8u;
label_107df8:
    // 0x107df8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x107df8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_107dfc:
    // 0x107dfc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x107dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107e00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x107e00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107e04: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x107E04u;
    {
        const bool branch_taken_0x107e04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E04u;
        // 0x107e08: 0xa2620050  sb          $v0, 0x50($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107e04) {
            ctx->pc = 0x107E40u;
            goto label_107e40;
        }
    }
    ctx->pc = 0x107E0Cu;
    // 0x107e0c: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x107e0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107e10: 0x3c160027  lui         $s6, 0x27
    ctx->pc = 0x107e10u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
    // 0x107e14: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x107e14u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
label_107e18:
    // 0x107e18: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x107e18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x107e1c: 0x2a220400  slti        $v0, $s1, 0x400
    ctx->pc = 0x107e1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x107e20: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x107E20u;
    {
        const bool branch_taken_0x107e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E20u;
        // 0x107e24: 0x2511021  addu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107e20) {
            ctx->pc = 0x107E4Cu;
            goto label_107e4c;
        }
    }
    ctx->pc = 0x107E28u;
    // 0x107e28: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x107e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x107e2c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107e2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x107e30: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x107E30u;
    {
        const bool branch_taken_0x107e30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x107E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E30u;
        // 0x107e34: 0xa0830050  sb          $v1, 0x50($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107e30) {
            ctx->pc = 0x107E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107e18;
        }
    }
    ctx->pc = 0x107E38u;
    // 0x107e38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x107E38u;
    {
        const bool branch_taken_0x107e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E38u;
        // 0x107e3c: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107e38) {
            ctx->pc = 0x107E50u;
            goto label_107e50;
        }
    }
    ctx->pc = 0x107E40u;
label_107e40:
    // 0x107e40: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x107e40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107e44: 0x3c160027  lui         $s6, 0x27
    ctx->pc = 0x107e44u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
    // 0x107e48: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x107e48u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
label_107e4c:
    // 0x107e4c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x107e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_107e50:
    // 0x107e50: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x107E50u;
    {
        const bool branch_taken_0x107e50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x107e50) {
            ctx->pc = 0x107E60u;
            goto label_107e60;
        }
    }
    ctx->pc = 0x107E58u;
    // 0x107e58: 0xa260044f  sb          $zero, 0x44F($s3)
    ctx->pc = 0x107e58u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1103), (uint8_t)GPR_U32(ctx, 0));
    // 0x107e5c: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x107e5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_107e60:
    // 0x107e60: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x107e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x107e64: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x107e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x107e68: 0x6a04000f  ldl         $a0, 0xF($s0)
    ctx->pc = 0x107e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x107e6c: 0x6e040008  ldr         $a0, 0x8($s0)
    ctx->pc = 0x107e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x107e70: 0x6a050017  ldl         $a1, 0x17($s0)
    ctx->pc = 0x107e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x107e74: 0x6e050010  ldr         $a1, 0x10($s0)
    ctx->pc = 0x107e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x107e78: 0x6a06001f  ldl         $a2, 0x1F($s0)
    ctx->pc = 0x107e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x107e7c: 0x6e060018  ldr         $a2, 0x18($s0)
    ctx->pc = 0x107e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x107e80: 0xb2630017  sdl         $v1, 0x17($s3)
    ctx->pc = 0x107e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107e84: 0xb6630010  sdr         $v1, 0x10($s3)
    ctx->pc = 0x107e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107e88: 0xb264001f  sdl         $a0, 0x1F($s3)
    ctx->pc = 0x107e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107e8c: 0xb6640018  sdr         $a0, 0x18($s3)
    ctx->pc = 0x107e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107e90: 0xb2650027  sdl         $a1, 0x27($s3)
    ctx->pc = 0x107e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107e94: 0xb6650020  sdr         $a1, 0x20($s3)
    ctx->pc = 0x107e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107e98: 0xb266002f  sdl         $a2, 0x2F($s3)
    ctx->pc = 0x107e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107e9c: 0xb6660028  sdr         $a2, 0x28($s3)
    ctx->pc = 0x107e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107ea0: 0x6a030027  ldl         $v1, 0x27($s0)
    ctx->pc = 0x107ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x107ea4: 0x6e030020  ldr         $v1, 0x20($s0)
    ctx->pc = 0x107ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x107ea8: 0x6a04002f  ldl         $a0, 0x2F($s0)
    ctx->pc = 0x107ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x107eac: 0x6e040028  ldr         $a0, 0x28($s0)
    ctx->pc = 0x107eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x107eb0: 0x6a050037  ldl         $a1, 0x37($s0)
    ctx->pc = 0x107eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x107eb4: 0x6e050030  ldr         $a1, 0x30($s0)
    ctx->pc = 0x107eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x107eb8: 0x6a06003f  ldl         $a2, 0x3F($s0)
    ctx->pc = 0x107eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x107ebc: 0x6e060038  ldr         $a2, 0x38($s0)
    ctx->pc = 0x107ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x107ec0: 0xb2630037  sdl         $v1, 0x37($s3)
    ctx->pc = 0x107ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107ec4: 0xb6630030  sdr         $v1, 0x30($s3)
    ctx->pc = 0x107ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107ec8: 0xb264003f  sdl         $a0, 0x3F($s3)
    ctx->pc = 0x107ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107ecc: 0xb6640038  sdr         $a0, 0x38($s3)
    ctx->pc = 0x107eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107ed0: 0xb2650047  sdl         $a1, 0x47($s3)
    ctx->pc = 0x107ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107ed4: 0xb6650040  sdr         $a1, 0x40($s3)
    ctx->pc = 0x107ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107ed8: 0xb266004f  sdl         $a2, 0x4F($s3)
    ctx->pc = 0x107ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107edc: 0xb6660048  sdr         $a2, 0x48($s3)
    ctx->pc = 0x107edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107ee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107ee4: 0xae77000c  sw          $s7, 0xC($s3)
    ctx->pc = 0x107ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 23));
    // 0x107ee8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107eec: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x107eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107ef0: 0x27d0a400  addiu       $s0, $fp, -0x5C00
    ctx->pc = 0x107ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 4294943744));
    // 0x107ef4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x107ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107ef8: 0x26b5b040  addiu       $s5, $s5, -0x4FC0
    ctx->pc = 0x107ef8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294946880));
    // 0x107efc: 0xc040838  jal         func_1020E0
    ctx->pc = 0x107EFCu;
    SET_GPR_U32(ctx, 31, 0x107F04u);
    ctx->pc = 0x107F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107EFCu;
    // 0x107f00: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x107EFCu, 0x107F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F04u;
label_107f04:
    // 0x107f04: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x107f04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f0c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x107f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107f10: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x107f10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x107f14: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x107f14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x107f18: 0x24050450  addiu       $a1, $zero, 0x450
    ctx->pc = 0x107f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1104));
    // 0x107f1c: 0xc041232  jal         func_1048C8
    ctx->pc = 0x107F1Cu;
    SET_GPR_U32(ctx, 31, 0x107F24u);
    ctx->pc = 0x107F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107F1Cu;
    // 0x107f20: 0xae720000  sw          $s2, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1048C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1048C8u, 0x107F1Cu, 0x107F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F24u;
label_107f24:
    // 0x107f24: 0x26c4b6c0  addiu       $a0, $s6, -0x4940
    ctx->pc = 0x107f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294948544));
    // 0x107f28: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x107f28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f2c: 0x26280051  addiu       $t0, $s1, 0x51
    ctx->pc = 0x107f2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 81));
    // 0x107f30: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x107f34: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x107f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x107f38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107f38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f3c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x107f3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f40: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x107f40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107f44: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x107F44u;
    SET_GPR_U32(ctx, 31, 0x107F4Cu);
    ctx->pc = 0x107F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107F44u;
    // 0x107f48: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x107F44u, 0x107F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F4Cu;
label_107f4c:
    // 0x107f4c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x107F4Cu;
    {
        const bool branch_taken_0x107f4c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107F4Cu;
        // 0x107f50: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107f4c) {
            ctx->pc = 0x107F6Cu;
            goto label_107f6c;
        }
    }
    ctx->pc = 0x107F54u;
    // 0x107f54: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107F54u;
    SET_GPR_U32(ctx, 31, 0x107F5Cu);
    ctx->pc = 0x107F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107F54u;
    // 0x107f58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107F54u, 0x107F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F5Cu;
label_107f5c:
    // 0x107f5c: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107F5Cu;
    SET_GPR_U32(ctx, 31, 0x107F64u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107F5Cu, 0x107F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F64u;
label_107f64:
    // 0x107f64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x107F64u;
    {
        const bool branch_taken_0x107f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107F64u;
        // 0x107f68: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107f64) {
            ctx->pc = 0x107FA4u;
            goto label_107fa4;
        }
    }
    ctx->pc = 0x107F6Cu;
label_107f6c:
    // 0x107f6c: 0x2a21025  or          $v0, $s5, $v0
    ctx->pc = 0x107f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x107f70: 0xc04179a  jal         func_105E68
    ctx->pc = 0x107F70u;
    SET_GPR_U32(ctx, 31, 0x107F78u);
    ctx->pc = 0x107F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107F70u;
    // 0x107f74: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x107F70u, 0x107F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F78u;
label_107f78:
    // 0x107f78: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107F78u;
    {
        const bool branch_taken_0x107f78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107f78) {
            ctx->pc = 0x107F90u;
            goto label_107f90;
        }
    }
    ctx->pc = 0x107F80u;
    // 0x107f80: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107F80u;
    SET_GPR_U32(ctx, 31, 0x107F88u);
    ctx->pc = 0x107F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107F80u;
    // 0x107f84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107F80u, 0x107F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F88u;
label_107f88:
    // 0x107f88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x107F88u;
    {
        const bool branch_taken_0x107f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107F88u;
        // 0x107f8c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107f88) {
            ctx->pc = 0x107FA4u;
            goto label_107fa4;
        }
    }
    ctx->pc = 0x107F90u;
label_107f90:
    // 0x107f90: 0xc040848  jal         func_102120
    ctx->pc = 0x107F90u;
    SET_GPR_U32(ctx, 31, 0x107F98u);
    ctx->pc = 0x107F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107F90u;
    // 0x107f94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x107F90u, 0x107F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F98u;
label_107f98:
    // 0x107f98: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x107F98u;
    SET_GPR_U32(ctx, 31, 0x107FA0u);
    ctx->pc = 0x107F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107F98u;
    // 0x107f9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x107F98u, 0x107FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107FA0u;
label_107fa0:
    // 0x107fa0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_107fa4:
    // 0x107fa4: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x107fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x107fa8: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x107fa8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x107fac: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x107facu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x107fb0: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x107fb0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x107fb4: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x107fb4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x107fb8: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x107fb8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x107fbc: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x107fbcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107fc0: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107fc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107fc4: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107fc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x107fc8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x107fc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x107fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x107FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107FCCu;
        // 0x107fd0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107FD4u;
    // 0x107fd4: 0x0  nop
    ctx->pc = 0x107fd4u;
    // NOP
label_107fd8:
    // 0x107fd8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x107fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x107fdc: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x107fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x107fe0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x107fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x107fe4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x107fe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107fe8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x107fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x107fec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x107fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107ff0: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x107ff4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x107ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x107ff8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x107ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x107ffc: 0x3c160027  lui         $s6, 0x27
    ctx->pc = 0x107ffcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
    // 0x108000: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x108000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x108004: 0x26d2a400  addiu       $s2, $s6, -0x5C00
    ctx->pc = 0x108004u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294943744));
    // 0x108008: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x108008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10800c: 0xc04178e  jal         func_105E38
    ctx->pc = 0x10800Cu;
    SET_GPR_U32(ctx, 31, 0x108014u);
    ctx->pc = 0x108010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10800Cu;
    // 0x108010: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x10800Cu, 0x108014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108014u;
label_108014:
    // 0x108014: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x108014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x108018: 0x8c437fa8  lw          $v1, 0x7FA8($v0)
    ctx->pc = 0x108018u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FA8u));
    // 0x10801c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10801Cu;
    {
        const bool branch_taken_0x10801c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10801c) {
            ctx->pc = 0x108020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10801Cu;
            // 0x108020: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108030u;
            goto label_108030;
        }
    }
    ctx->pc = 0x108024u;
    // 0x108024: 0xc04179e  jal         func_105E78
    ctx->pc = 0x108024u;
    SET_GPR_U32(ctx, 31, 0x10802Cu);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x108024u, 0x10802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10802Cu;
label_10802c:
    // 0x10802c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x10802cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_108030:
    // 0x108030: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108034: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x108034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108038: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x108038u;
    {
        const bool branch_taken_0x108038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108038u;
        // 0x10803c: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108038) {
            ctx->pc = 0x10807Cu;
            goto label_10807c;
        }
    }
    ctx->pc = 0x108040u;
    // 0x108040: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x108040u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x108044: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x108044u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x108048: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x108048u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x10804c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10804cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_108050:
    // 0x108050: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x108050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x108054: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x108054u;
    {
        const bool branch_taken_0x108054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108054u;
        // 0x108058: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108054) {
            ctx->pc = 0x108088u;
            goto label_108088;
        }
    }
    ctx->pc = 0x10805Cu;
    // 0x10805c: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x10805cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x108060: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108060u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x108064: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x108064u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x108068: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x108068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10806c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10806Cu;
    {
        const bool branch_taken_0x10806c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10806c) {
            ctx->pc = 0x108070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10806Cu;
            // 0x108070: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108050;
        }
    }
    ctx->pc = 0x108074u;
    // 0x108074: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x108074u;
    {
        const bool branch_taken_0x108074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108074u;
        // 0x108078: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108074) {
            ctx->pc = 0x10808Cu;
            goto label_10808c;
        }
    }
    ctx->pc = 0x10807Cu;
label_10807c:
    // 0x10807c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10807cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x108080: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x108080u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x108084: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x108084u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
label_108088:
    // 0x108088: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x108088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10808c:
    // 0x10808c: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10808Cu;
    {
        const bool branch_taken_0x10808c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10808c) {
            ctx->pc = 0x108090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10808Cu;
            // 0x108090: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108094u;
            goto label_108094;
        }
    }
    ctx->pc = 0x108094u;
label_108094:
    // 0x108094: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x108094u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x108098: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10809c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10809cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1080a0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1080A0u;
    {
        const bool branch_taken_0x1080a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1080A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1080A0u;
        // 0x1080a4: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1080a0) {
            ctx->pc = 0x1080D4u;
            goto label_1080d4;
        }
    }
    ctx->pc = 0x1080A8u;
    // 0x1080a8: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x1080a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x1080ac: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1080acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1080b0:
    // 0x1080b0: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x1080b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1080b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1080B4u;
    {
        const bool branch_taken_0x1080b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1080B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1080B4u;
        // 0x1080b8: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1080b4) {
            ctx->pc = 0x1080D4u;
            goto label_1080d4;
        }
    }
    ctx->pc = 0x1080BCu;
    // 0x1080bc: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x1080bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1080c0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1080c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1080c4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1080c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1080c8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x1080c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1080cc: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1080CCu;
    {
        const bool branch_taken_0x1080cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1080cc) {
            ctx->pc = 0x1080D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1080CCu;
            // 0x1080d0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1080B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1080b0;
        }
    }
    ctx->pc = 0x1080D4u;
label_1080d4:
    // 0x1080d4: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1080d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1080d8: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1080D8u;
    {
        const bool branch_taken_0x1080d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1080d8) {
            ctx->pc = 0x1080DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1080D8u;
            // 0x1080dc: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1080E0u;
            goto label_1080e0;
        }
    }
    ctx->pc = 0x1080E0u;
label_1080e0:
    // 0x1080e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1080e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1080e4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1080e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1080e8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1080e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1080ec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1080ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1080f0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1080f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1080f4: 0xc040838  jal         func_1020E0
    ctx->pc = 0x1080F4u;
    SET_GPR_U32(ctx, 31, 0x1080FCu);
    ctx->pc = 0x1080F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1080F4u;
    // 0x1080f8: 0x26d0a400  addiu       $s0, $s6, -0x5C00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294943744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x1080F4u, 0x1080FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1080FCu;
label_1080fc:
    // 0x1080fc: 0x2694b040  addiu       $s4, $s4, -0x4FC0
    ctx->pc = 0x1080fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946880));
    // 0x108100: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x108100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x108104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108108: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x108108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10810c: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x10810cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x108110: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x108110u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x108114: 0x2405080c  addiu       $a1, $zero, 0x80C
    ctx->pc = 0x108114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x108118: 0xc041232  jal         func_1048C8
    ctx->pc = 0x108118u;
    SET_GPR_U32(ctx, 31, 0x108120u);
    ctx->pc = 0x10811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108118u;
    // 0x10811c: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1048C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1048C8u, 0x108118u, 0x108120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108120u;
label_108120:
    // 0x108120: 0x26a4b6c0  addiu       $a0, $s5, -0x4940
    ctx->pc = 0x108120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948544));
    // 0x108124: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x108124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108128: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10812c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x10812cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x108130: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108134: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x108134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x108138: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x108138u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10813c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10813cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108140: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x108140u;
    SET_GPR_U32(ctx, 31, 0x108148u);
    ctx->pc = 0x108144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108140u;
    // 0x108144: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x108140u, 0x108148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108148u;
label_108148:
    // 0x108148: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108148u;
    {
        const bool branch_taken_0x108148 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108148u;
        // 0x10814c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108148) {
            ctx->pc = 0x108168u;
            goto label_108168;
        }
    }
    ctx->pc = 0x108150u;
    // 0x108150: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108150u;
    SET_GPR_U32(ctx, 31, 0x108158u);
    ctx->pc = 0x108154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108150u;
    // 0x108154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108150u, 0x108158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108158u;
label_108158:
    // 0x108158: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108158u;
    SET_GPR_U32(ctx, 31, 0x108160u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108158u, 0x108160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108160u;
label_108160:
    // 0x108160: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x108160u;
    {
        const bool branch_taken_0x108160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108160u;
        // 0x108164: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108160) {
            ctx->pc = 0x1081A0u;
            goto label_1081a0;
        }
    }
    ctx->pc = 0x108168u;
label_108168:
    // 0x108168: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x108168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x10816c: 0xc04179a  jal         func_105E68
    ctx->pc = 0x10816Cu;
    SET_GPR_U32(ctx, 31, 0x108174u);
    ctx->pc = 0x108170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10816Cu;
    // 0x108170: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x10816Cu, 0x108174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108174u;
label_108174:
    // 0x108174: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x108174u;
    {
        const bool branch_taken_0x108174 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x108174) {
            ctx->pc = 0x10818Cu;
            goto label_10818c;
        }
    }
    ctx->pc = 0x10817Cu;
    // 0x10817c: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x10817Cu;
    SET_GPR_U32(ctx, 31, 0x108184u);
    ctx->pc = 0x108180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10817Cu;
    // 0x108180: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x10817Cu, 0x108184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108184u;
label_108184:
    // 0x108184: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x108184u;
    {
        const bool branch_taken_0x108184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108184u;
        // 0x108188: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108184) {
            ctx->pc = 0x1081A0u;
            goto label_1081a0;
        }
    }
    ctx->pc = 0x10818Cu;
label_10818c:
    // 0x10818c: 0xc040848  jal         func_102120
    ctx->pc = 0x10818Cu;
    SET_GPR_U32(ctx, 31, 0x108194u);
    ctx->pc = 0x108190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10818Cu;
    // 0x108190: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x10818Cu, 0x108194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108194u;
label_108194:
    // 0x108194: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108194u;
    SET_GPR_U32(ctx, 31, 0x10819Cu);
    ctx->pc = 0x108198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108194u;
    // 0x108198: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108194u, 0x10819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10819Cu;
label_10819c:
    // 0x10819c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10819cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1081a0:
    // 0x1081a0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1081a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1081a4: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x1081a4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1081a8: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x1081a8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1081ac: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1081acu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1081b0: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x1081b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1081b4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1081b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1081b8: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x1081b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1081bc: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1081bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1081c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1081C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1081C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1081C0u;
        // 0x1081c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1081C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1081C8u;
label_1081c8:
    // 0x1081c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1081c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1081cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1081ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1081d0: 0xc041c4c  jal         func_107130
    ctx->pc = 0x1081D0u;
    SET_GPR_U32(ctx, 31, 0x1081D8u);
    ctx->pc = 0x1081D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1081D0u;
    // 0x1081d4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107130u;
    goto label_107130;
    ctx->pc = 0x1081D8u;
label_1081d8:
    // 0x1081d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1081d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1081dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1081DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1081E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1081DCu;
        // 0x1081e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1081DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1081E4u;
    // 0x1081e4: 0x0  nop
    ctx->pc = 0x1081e4u;
    // NOP
label_1081e8:
    // 0x1081e8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1081e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1081ec: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x1081ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x1081f0: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x1081f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x1081f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1081f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1081f8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x1081f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x1081fc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1081fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108200: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x108200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x108204: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x108204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x108208: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x108208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x10820c: 0x3c160027  lui         $s6, 0x27
    ctx->pc = 0x10820cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
    // 0x108210: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x108210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x108214: 0x26d0a400  addiu       $s0, $s6, -0x5C00
    ctx->pc = 0x108214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294943744));
    // 0x108218: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x108218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10821c: 0xc04178e  jal         func_105E38
    ctx->pc = 0x10821Cu;
    SET_GPR_U32(ctx, 31, 0x108224u);
    ctx->pc = 0x108220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10821Cu;
    // 0x108220: 0xffb20060  sd          $s2, 0x60($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x10821Cu, 0x108224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108224u;
label_108224:
    // 0x108224: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x108224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x108228: 0x8c437fa8  lw          $v1, 0x7FA8($v0)
    ctx->pc = 0x108228u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FA8u));
    // 0x10822c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10822Cu;
    {
        const bool branch_taken_0x10822c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10822c) {
            ctx->pc = 0x108230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10822Cu;
            // 0x108230: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108240u;
            goto label_108240;
        }
    }
    ctx->pc = 0x108234u;
    // 0x108234: 0xc04179e  jal         func_105E78
    ctx->pc = 0x108234u;
    SET_GPR_U32(ctx, 31, 0x10823Cu);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x108234u, 0x10823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10823Cu;
label_10823c:
    // 0x10823c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x10823cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_108240:
    // 0x108240: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108244: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x108244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108248: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x108248u;
    {
        const bool branch_taken_0x108248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108248u;
        // 0x10824c: 0xa2020014  sb          $v0, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108248) {
            ctx->pc = 0x10828Cu;
            goto label_10828c;
        }
    }
    ctx->pc = 0x108250u;
    // 0x108250: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x108250u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x108254: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x108254u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x108258: 0x3c130027  lui         $s3, 0x27
    ctx->pc = 0x108258u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
    // 0x10825c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10825cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_108260:
    // 0x108260: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x108260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x108264: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x108264u;
    {
        const bool branch_taken_0x108264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108264u;
        // 0x108268: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108264) {
            ctx->pc = 0x108298u;
            goto label_108298;
        }
    }
    ctx->pc = 0x10826Cu;
    // 0x10826c: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x10826cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x108270: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108270u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x108274: 0xa0830014  sb          $v1, 0x14($a0)
    ctx->pc = 0x108274u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x108278: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x108278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10827c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10827Cu;
    {
        const bool branch_taken_0x10827c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10827c) {
            ctx->pc = 0x108280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10827Cu;
            // 0x108280: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108260;
        }
    }
    ctx->pc = 0x108284u;
    // 0x108284: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x108284u;
    {
        const bool branch_taken_0x108284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108284u;
        // 0x108288: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108284) {
            ctx->pc = 0x10829Cu;
            goto label_10829c;
        }
    }
    ctx->pc = 0x10828Cu;
label_10828c:
    // 0x10828c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x10828cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x108290: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x108290u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x108294: 0x3c130027  lui         $s3, 0x27
    ctx->pc = 0x108294u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
label_108298:
    // 0x108298: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x108298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10829c:
    // 0x10829c: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10829Cu;
    {
        const bool branch_taken_0x10829c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10829c) {
            ctx->pc = 0x1082A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10829Cu;
            // 0x1082a0: 0xa2000413  sb          $zero, 0x413($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1043), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1082A4u;
            goto label_1082a4;
        }
    }
    ctx->pc = 0x1082A4u;
label_1082a4:
    // 0x1082a4: 0xae150010  sw          $s5, 0x10($s0)
    ctx->pc = 0x1082a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 21));
    // 0x1082a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1082a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1082ac: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1082acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1082b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1082b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1082b4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1082b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1082b8: 0x2673b040  addiu       $s3, $s3, -0x4FC0
    ctx->pc = 0x1082b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946880));
    // 0x1082bc: 0xc040838  jal         func_1020E0
    ctx->pc = 0x1082BCu;
    SET_GPR_U32(ctx, 31, 0x1082C4u);
    ctx->pc = 0x1082C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1082BCu;
    // 0x1082c0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x1082BCu, 0x1082C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1082C4u;
label_1082c4:
    // 0x1082c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1082c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1082c8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x1082c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x1082cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1082ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1082d0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1082d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1082d4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1082d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1082d8: 0x2684b6c0  addiu       $a0, $s4, -0x4940
    ctx->pc = 0x1082d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294948544));
    // 0x1082dc: 0x26c7a400  addiu       $a3, $s6, -0x5C00
    ctx->pc = 0x1082dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294943744));
    // 0x1082e0: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1082e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1082e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1082e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1082e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1082e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1082ec: 0x24080414  addiu       $t0, $zero, 0x414
    ctx->pc = 0x1082ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
    // 0x1082f0: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1082f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1082f4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1082f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1082f8: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x1082F8u;
    SET_GPR_U32(ctx, 31, 0x108300u);
    ctx->pc = 0x1082FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1082F8u;
    // 0x1082fc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x1082F8u, 0x108300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108300u;
label_108300:
    // 0x108300: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108300u;
    {
        const bool branch_taken_0x108300 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108300u;
        // 0x108304: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108300) {
            ctx->pc = 0x108320u;
            goto label_108320;
        }
    }
    ctx->pc = 0x108308u;
    // 0x108308: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108308u;
    SET_GPR_U32(ctx, 31, 0x108310u);
    ctx->pc = 0x10830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108308u;
    // 0x10830c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108308u, 0x108310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108310u;
label_108310:
    // 0x108310: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108310u;
    SET_GPR_U32(ctx, 31, 0x108318u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108310u, 0x108318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108318u;
label_108318:
    // 0x108318: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x108318u;
    {
        const bool branch_taken_0x108318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108318u;
        // 0x10831c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108318) {
            ctx->pc = 0x108358u;
            goto label_108358;
        }
    }
    ctx->pc = 0x108320u;
label_108320:
    // 0x108320: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x108320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x108324: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108324u;
    SET_GPR_U32(ctx, 31, 0x10832Cu);
    ctx->pc = 0x108328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108324u;
    // 0x108328: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108324u, 0x10832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10832Cu;
label_10832c:
    // 0x10832c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10832Cu;
    {
        const bool branch_taken_0x10832c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10832c) {
            ctx->pc = 0x108344u;
            goto label_108344;
        }
    }
    ctx->pc = 0x108334u;
    // 0x108334: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108334u;
    SET_GPR_U32(ctx, 31, 0x10833Cu);
    ctx->pc = 0x108338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108334u;
    // 0x108338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108334u, 0x10833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10833Cu;
label_10833c:
    // 0x10833c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10833Cu;
    {
        const bool branch_taken_0x10833c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10833Cu;
        // 0x108340: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10833c) {
            ctx->pc = 0x108358u;
            goto label_108358;
        }
    }
    ctx->pc = 0x108344u;
label_108344:
    // 0x108344: 0xc040848  jal         func_102120
    ctx->pc = 0x108344u;
    SET_GPR_U32(ctx, 31, 0x10834Cu);
    ctx->pc = 0x108348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108344u;
    // 0x108348: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x108344u, 0x10834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10834Cu;
label_10834c:
    // 0x10834c: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x10834Cu;
    SET_GPR_U32(ctx, 31, 0x108354u);
    ctx->pc = 0x108350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10834Cu;
    // 0x108350: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x10834Cu, 0x108354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108354u;
label_108354:
    // 0x108354: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x108354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_108358:
    // 0x108358: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x108358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10835c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10835cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x108360: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x108360u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x108364: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x108364u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x108368: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x108368u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10836c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10836cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x108370: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x108370u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x108374: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x108374u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108378: 0x3e00008  jr          $ra
    ctx->pc = 0x108378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108378u;
        // 0x10837c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108380u;
label_108380:
    // 0x108380: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x108380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x108384: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x108384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x108388: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x108388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x10838c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10838cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108390: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x108390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x108394: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x108394u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108398: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x108398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10839c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x10839cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1083a0: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x1083a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x1083a4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1083a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1083a8: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x1083a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x1083ac: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1083acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1083b0: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1083b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1083b4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1083b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1083b8: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1083b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1083bc: 0x3c1e0027  lui         $fp, 0x27
    ctx->pc = 0x1083bcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)39 << 16));
    // 0x1083c0: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x1083c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x1083c4: 0x27d2a400  addiu       $s2, $fp, -0x5C00
    ctx->pc = 0x1083c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 4294943744));
    // 0x1083c8: 0xc04178e  jal         func_105E38
    ctx->pc = 0x1083C8u;
    SET_GPR_U32(ctx, 31, 0x1083D0u);
    ctx->pc = 0x1083CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1083C8u;
    // 0x1083cc: 0xffb40080  sd          $s4, 0x80($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x1083C8u, 0x1083D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1083D0u;
label_1083d0:
    // 0x1083d0: 0x3c030022  lui         $v1, 0x22
    ctx->pc = 0x1083d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34 << 16));
    // 0x1083d4: 0x8c627fa8  lw          $v0, 0x7FA8($v1)
    ctx->pc = 0x1083d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x227FA8u));
    // 0x1083d8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1083D8u;
    {
        const bool branch_taken_0x1083d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1083d8) {
            ctx->pc = 0x1083DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1083D8u;
            // 0x1083dc: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1083ECu;
            goto label_1083ec;
        }
    }
    ctx->pc = 0x1083E0u;
    // 0x1083e0: 0xc04179e  jal         func_105E78
    ctx->pc = 0x1083E0u;
    SET_GPR_U32(ctx, 31, 0x1083E8u);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x1083E0u, 0x1083E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1083E8u;
label_1083e8:
    // 0x1083e8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1083e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1083ec:
    // 0x1083ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1083ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1083f0: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x1083f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1083f4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1083F4u;
    {
        const bool branch_taken_0x1083f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1083F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1083F4u;
        // 0x1083f8: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1083f4) {
            ctx->pc = 0x108434u;
            goto label_108434;
        }
    }
    ctx->pc = 0x1083FCu;
    // 0x1083fc: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x1083fcu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x108400: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x108400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x108404: 0x0  nop
    ctx->pc = 0x108404u;
    // NOP
label_108408:
    // 0x108408: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x108408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10840c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10840Cu;
    {
        const bool branch_taken_0x10840c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10840Cu;
        // 0x108410: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10840c) {
            ctx->pc = 0x108438u;
            goto label_108438;
        }
    }
    ctx->pc = 0x108414u;
    // 0x108414: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x108414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x108418: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108418u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10841c: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x10841cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x108420: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x108420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x108424: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x108424u;
    {
        const bool branch_taken_0x108424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x108424) {
            ctx->pc = 0x108428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108424u;
            // 0x108428: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108408;
        }
    }
    ctx->pc = 0x10842Cu;
    // 0x10842c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10842Cu;
    {
        const bool branch_taken_0x10842c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10842Cu;
        // 0x108430: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10842c) {
            ctx->pc = 0x10843Cu;
            goto label_10843c;
        }
    }
    ctx->pc = 0x108434u;
label_108434:
    // 0x108434: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x108434u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
label_108438:
    // 0x108438: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x108438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10843c:
    // 0x10843c: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10843Cu;
    {
        const bool branch_taken_0x10843c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10843c) {
            ctx->pc = 0x108440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10843Cu;
            // 0x108440: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108444u;
            goto label_108444;
        }
    }
    ctx->pc = 0x108444u;
label_108444:
    // 0x108444: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x108444u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x108448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10844c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10844cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108450: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x108450u;
    {
        const bool branch_taken_0x108450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x108454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108450u;
        // 0x108454: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108450) {
            ctx->pc = 0x108484u;
            goto label_108484;
        }
    }
    ctx->pc = 0x108458u;
    // 0x108458: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x108458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x10845c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10845cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_108460:
    // 0x108460: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x108460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x108464: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108464u;
    {
        const bool branch_taken_0x108464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108464u;
        // 0x108468: 0x2651021  addu        $v0, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108464) {
            ctx->pc = 0x108484u;
            goto label_108484;
        }
    }
    ctx->pc = 0x10846Cu;
    // 0x10846c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10846cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x108470: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108470u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x108474: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x108474u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x108478: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x108478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10847c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10847Cu;
    {
        const bool branch_taken_0x10847c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10847c) {
            ctx->pc = 0x108480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10847Cu;
            // 0x108480: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108460;
        }
    }
    ctx->pc = 0x108484u;
label_108484:
    // 0x108484: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x108484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x108488: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x108488u;
    {
        const bool branch_taken_0x108488 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x108488) {
            ctx->pc = 0x10848Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108488u;
            // 0x10848c: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108490u;
            goto label_108490;
        }
    }
    ctx->pc = 0x108490u;
label_108490:
    // 0x108490: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x108490u;
    {
        const bool branch_taken_0x108490 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x108490) {
            ctx->pc = 0x1084A8u;
            goto label_1084a8;
        }
    }
    ctx->pc = 0x108498u;
    // 0x108498: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108498u;
    SET_GPR_U32(ctx, 31, 0x1084A0u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108498u, 0x1084A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1084A0u;
label_1084a0:
    // 0x1084a0: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1084A0u;
    {
        const bool branch_taken_0x1084a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1084A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1084A0u;
        // 0x1084a4: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1084a0) {
            ctx->pc = 0x1085BCu;
            goto label_1085bc;
        }
    }
    ctx->pc = 0x1084A8u;
label_1084a8:
    // 0x1084a8: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1084A8u;
    {
        const bool branch_taken_0x1084a8 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1084ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1084A8u;
        // 0x1084ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1084a8) {
            ctx->pc = 0x1084E8u;
            goto label_1084e8;
        }
    }
    ctx->pc = 0x1084B0u;
    // 0x1084b0: 0x2646080c  addiu       $a2, $s2, 0x80C
    ctx->pc = 0x1084b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 2060));
    // 0x1084b4: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x1084b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1084b8: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x1084b8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x1084bc: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x1084bcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
label_1084c0:
    // 0x1084c0: 0x2c51021  addu        $v0, $s6, $a1
    ctx->pc = 0x1084c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x1084c4: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x1084c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1084c8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1084c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1084cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1084ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1084d0: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x1084d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1084d4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1084d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1084d8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1084D8u;
    {
        const bool branch_taken_0x1084d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1084d8) {
            ctx->pc = 0x1084C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1084c0;
        }
    }
    ctx->pc = 0x1084E0u;
    // 0x1084e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1084E0u;
    {
        const bool branch_taken_0x1084e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1084E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1084E0u;
        // 0x1084e4: 0xae510c10  sw          $s1, 0xC10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 3088), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1084e0) {
            ctx->pc = 0x1084F8u;
            goto label_1084f8;
        }
    }
    ctx->pc = 0x1084E8u;
label_1084e8:
    // 0x1084e8: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x1084e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1084ec: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x1084ecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x1084f0: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x1084f0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x1084f4: 0xae510c10  sw          $s1, 0xC10($s2)
    ctx->pc = 0x1084f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3088), GPR_U32(ctx, 17));
label_1084f8:
    // 0x1084f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1084f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1084fc: 0xae570c0c  sw          $s7, 0xC0C($s2)
    ctx->pc = 0x1084fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3084), GPR_U32(ctx, 23));
    // 0x108500: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x108500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x108504: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x108504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x108508: 0x27d0a400  addiu       $s0, $fp, -0x5C00
    ctx->pc = 0x108508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 4294943744));
    // 0x10850c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x10850cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x108510: 0x2694b040  addiu       $s4, $s4, -0x4FC0
    ctx->pc = 0x108510u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946880));
    // 0x108514: 0xc040838  jal         func_1020E0
    ctx->pc = 0x108514u;
    SET_GPR_U32(ctx, 31, 0x10851Cu);
    ctx->pc = 0x108518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108514u;
    // 0x108518: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x108514u, 0x10851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10851Cu;
label_10851c:
    // 0x10851c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10851cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108520: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x108520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108524: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x108524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108528: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x108528u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x10852c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x10852cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x108530: 0x24050c14  addiu       $a1, $zero, 0xC14
    ctx->pc = 0x108530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3092));
    // 0x108534: 0xc041232  jal         func_1048C8
    ctx->pc = 0x108534u;
    SET_GPR_U32(ctx, 31, 0x10853Cu);
    ctx->pc = 0x108538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108534u;
    // 0x108538: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1048C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1048C8u, 0x108534u, 0x10853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10853Cu;
label_10853c:
    // 0x10853c: 0x26a4b6c0  addiu       $a0, $s5, -0x4940
    ctx->pc = 0x10853cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948544));
    // 0x108540: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x108540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108544: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108548: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x108548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10854c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10854cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108550: 0x24080c14  addiu       $t0, $zero, 0xC14
    ctx->pc = 0x108550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3092));
    // 0x108554: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x108554u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108558: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108558u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10855c: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x10855Cu;
    SET_GPR_U32(ctx, 31, 0x108564u);
    ctx->pc = 0x108560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10855Cu;
    // 0x108560: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x10855Cu, 0x108564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108564u;
label_108564:
    // 0x108564: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108564u;
    {
        const bool branch_taken_0x108564 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108564u;
        // 0x108568: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108564) {
            ctx->pc = 0x108584u;
            goto label_108584;
        }
    }
    ctx->pc = 0x10856Cu;
    // 0x10856c: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x10856Cu;
    SET_GPR_U32(ctx, 31, 0x108574u);
    ctx->pc = 0x108570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10856Cu;
    // 0x108570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x10856Cu, 0x108574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108574u;
label_108574:
    // 0x108574: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108574u;
    SET_GPR_U32(ctx, 31, 0x10857Cu);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108574u, 0x10857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10857Cu;
label_10857c:
    // 0x10857c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10857Cu;
    {
        const bool branch_taken_0x10857c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10857Cu;
        // 0x108580: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10857c) {
            ctx->pc = 0x1085BCu;
            goto label_1085bc;
        }
    }
    ctx->pc = 0x108584u;
label_108584:
    // 0x108584: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x108584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x108588: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108588u;
    SET_GPR_U32(ctx, 31, 0x108590u);
    ctx->pc = 0x10858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108588u;
    // 0x10858c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108588u, 0x108590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108590u;
label_108590:
    // 0x108590: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x108590u;
    {
        const bool branch_taken_0x108590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x108590) {
            ctx->pc = 0x1085A8u;
            goto label_1085a8;
        }
    }
    ctx->pc = 0x108598u;
    // 0x108598: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108598u;
    SET_GPR_U32(ctx, 31, 0x1085A0u);
    ctx->pc = 0x10859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108598u;
    // 0x10859c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108598u, 0x1085A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1085A0u;
label_1085a0:
    // 0x1085a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1085A0u;
    {
        const bool branch_taken_0x1085a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1085A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1085A0u;
        // 0x1085a4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1085a0) {
            ctx->pc = 0x1085BCu;
            goto label_1085bc;
        }
    }
    ctx->pc = 0x1085A8u;
label_1085a8:
    // 0x1085a8: 0xc040848  jal         func_102120
    ctx->pc = 0x1085A8u;
    SET_GPR_U32(ctx, 31, 0x1085B0u);
    ctx->pc = 0x1085ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1085A8u;
    // 0x1085ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x1085A8u, 0x1085B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1085B0u;
label_1085b0:
    // 0x1085b0: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1085B0u;
    SET_GPR_U32(ctx, 31, 0x1085B8u);
    ctx->pc = 0x1085B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1085B0u;
    // 0x1085b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1085B0u, 0x1085B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1085B8u;
label_1085b8:
    // 0x1085b8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1085b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1085bc:
    // 0x1085bc: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1085bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1085c0: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x1085c0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1085c4: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x1085c4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1085c8: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x1085c8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1085cc: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x1085ccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1085d0: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1085d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1085d4: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x1085d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1085d8: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1085d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1085dc: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x1085dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1085e0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1085e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1085e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1085E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1085E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1085E4u;
        // 0x1085e8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1085E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1085ECu;
    // 0x1085ec: 0x0  nop
    ctx->pc = 0x1085ecu;
    // NOP
    // 0x1085f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1085f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1085f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1085f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1085f8: 0xc041c4c  jal         func_107130
    ctx->pc = 0x1085F8u;
    SET_GPR_U32(ctx, 31, 0x108600u);
    ctx->pc = 0x1085FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1085F8u;
    // 0x1085fc: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107130u;
    goto label_107130;
    ctx->pc = 0x108600u;
label_108600:
    // 0x108600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x108600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x108604: 0x3e00008  jr          $ra
    ctx->pc = 0x108604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108604u;
        // 0x108608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10860Cu;
    // 0x10860c: 0x0  nop
    ctx->pc = 0x10860cu;
    // NOP
label_108610:
    // 0x108610: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x108610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x108614: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x108614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x108618: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x108618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10861c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x10861cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108620: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x108620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x108624: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x108624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108628: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x108628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10862c: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x10862cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x108630: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x108630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x108634: 0x26b1a400  addiu       $s1, $s5, -0x5C00
    ctx->pc = 0x108634u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 4294943744));
    // 0x108638: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x108638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x10863c: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10863cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x108640: 0xc041670  jal         func_1059C0
    ctx->pc = 0x108640u;
    SET_GPR_U32(ctx, 31, 0x108648u);
    ctx->pc = 0x108644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108640u;
    // 0x108644: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059C0u, 0x108640u, 0x108648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108648u;
label_108648:
    // 0x108648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x108648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10864c: 0xc04178e  jal         func_105E38
    ctx->pc = 0x10864Cu;
    SET_GPR_U32(ctx, 31, 0x108654u);
    ctx->pc = 0x108650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10864Cu;
    // 0x108650: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x10864Cu, 0x108654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108654u;
label_108654:
    // 0x108654: 0x3c030022  lui         $v1, 0x22
    ctx->pc = 0x108654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34 << 16));
    // 0x108658: 0x8c627fa8  lw          $v0, 0x7FA8($v1)
    ctx->pc = 0x108658u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x227FA8u));
    // 0x10865c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10865Cu;
    {
        const bool branch_taken_0x10865c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10865c) {
            ctx->pc = 0x108674u;
            goto label_108674;
        }
    }
    ctx->pc = 0x108664u;
    // 0x108664: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108664u;
    SET_GPR_U32(ctx, 31, 0x10866Cu);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108664u, 0x10866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10866Cu;
label_10866c:
    // 0x10866c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x10866Cu;
    {
        const bool branch_taken_0x10866c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10866Cu;
        // 0x108670: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10866c) {
            ctx->pc = 0x108808u;
            goto label_108808;
        }
    }
    ctx->pc = 0x108674u;
label_108674:
    // 0x108674: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x108674u;
    {
        const bool branch_taken_0x108674 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x108674) {
            ctx->pc = 0x108688u;
            goto label_108688;
        }
    }
    ctx->pc = 0x10867Cu;
    // 0x10867c: 0x8e130004  lw          $s3, 0x4($s0)
    ctx->pc = 0x10867cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x108680: 0x56600005  bnel        $s3, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x108680u;
    {
        const bool branch_taken_0x108680 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x108680) {
            ctx->pc = 0x108684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108680u;
            // 0x108684: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108698u;
            goto label_108698;
        }
    }
    ctx->pc = 0x108688u;
label_108688:
    // 0x108688: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108688u;
    SET_GPR_U32(ctx, 31, 0x108690u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108688u, 0x108690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108690u;
label_108690:
    // 0x108690: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x108690u;
    {
        const bool branch_taken_0x108690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108690u;
        // 0x108694: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108690) {
            ctx->pc = 0x108808u;
            goto label_108808;
        }
    }
    ctx->pc = 0x108698u;
label_108698:
    // 0x108698: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x108698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10869c: 0xfe320010  sd          $s2, 0x10($s1)
    ctx->pc = 0x10869cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 18));
    // 0x1086a0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1086a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1086a4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x1086a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x1086a8: 0xae340018  sw          $s4, 0x18($s1)
    ctx->pc = 0x1086a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 20));
    // 0x1086ac: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1086acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1086b0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1086b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1086b4: 0xc040838  jal         func_1020E0
    ctx->pc = 0x1086B4u;
    SET_GPR_U32(ctx, 31, 0x1086BCu);
    ctx->pc = 0x1086B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1086B4u;
    // 0x1086b8: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x1086B4u, 0x1086BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1086BCu;
label_1086bc:
    // 0x1086bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1086bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1086c0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1086c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1086c4: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x1086c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1086c8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x1086c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x1086cc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1086ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1086d0: 0x32628000  andi        $v0, $s3, 0x8000
    ctx->pc = 0x1086d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32768);
    // 0x1086d4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1086D4u;
    {
        const bool branch_taken_0x1086d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1086D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1086D4u;
        // 0x1086d8: 0xaeb2a400  sw          $s2, -0x5C00($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4294943744), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1086d4) {
            ctx->pc = 0x108764u;
            goto label_108764;
        }
    }
    ctx->pc = 0x1086DCu;
    // 0x1086dc: 0x3c140022  lui         $s4, 0x22
    ctx->pc = 0x1086dcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)34 << 16));
    // 0x1086e0: 0xc040848  jal         func_102120
    ctx->pc = 0x1086E0u;
    SET_GPR_U32(ctx, 31, 0x1086E8u);
    ctx->pc = 0x1086E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1086E0u;
    // 0x1086e4: 0x8e847fb4  lw          $a0, 0x7FB4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32692)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x1086E0u, 0x1086E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1086E8u;
label_1086e8:
    // 0x1086e8: 0x3c070022  lui         $a3, 0x22
    ctx->pc = 0x1086e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)34 << 16));
    // 0x1086ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1086ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1086f0: 0x8ce37f28  lw          $v1, 0x7F28($a3)
    ctx->pc = 0x1086f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227F28u));
    // 0x1086f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1086f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1086f8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1086F8u;
    {
        const bool branch_taken_0x1086f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1086FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1086F8u;
        // 0x1086fc: 0x3c160027  lui         $s6, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1086f8) {
            ctx->pc = 0x108718u;
            goto label_108718;
        }
    }
    ctx->pc = 0x108700u;
    // 0x108700: 0x8ea3a400  lw          $v1, -0x5C00($s5)
    ctx->pc = 0x108700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294943744)));
    // 0x108704: 0x3c100027  lui         $s0, 0x27
    ctx->pc = 0x108704u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
    // 0x108708: 0x31023  negu        $v0, $v1
    ctx->pc = 0x108708u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x10870c: 0xace37f28  sw          $v1, 0x7F28($a3)
    ctx->pc = 0x10870cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32552), GPR_U32(ctx, 3));
    // 0x108710: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x108710u;
    {
        const bool branch_taken_0x108710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108710u;
        // 0x108714: 0xaea2a400  sw          $v0, -0x5C00($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4294943744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108710) {
            ctx->pc = 0x108754u;
            goto label_108754;
        }
    }
    ctx->pc = 0x108718u;
label_108718:
    // 0x108718: 0x3c100027  lui         $s0, 0x27
    ctx->pc = 0x108718u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
    // 0x10871c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x10871cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_108720:
    // 0x108720: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x108720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x108724: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x108724u;
    {
        const bool branch_taken_0x108724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108724u;
        // 0x108728: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108724) {
            ctx->pc = 0x108754u;
            goto label_108754;
        }
    }
    ctx->pc = 0x10872Cu;
    // 0x10872c: 0x24e37f28  addiu       $v1, $a3, 0x7F28
    ctx->pc = 0x10872cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 32552));
    // 0x108730: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x108730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x108734: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x108734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x108738: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x108738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10873c: 0x1444fff8  bne         $v0, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10873Cu;
    {
        const bool branch_taken_0x10873c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x108740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10873Cu;
        // 0x108740: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10873c) {
            ctx->pc = 0x108720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108720;
        }
    }
    ctx->pc = 0x108744u;
    // 0x108744: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x108744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x108748: 0x21823  negu        $v1, $v0
    ctx->pc = 0x108748u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x10874c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x10874cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x108750: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x108750u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_108754:
    // 0x108754: 0xc040840  jal         func_102100
    ctx->pc = 0x108754u;
    SET_GPR_U32(ctx, 31, 0x10875Cu);
    ctx->pc = 0x108758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108754u;
    // 0x108758: 0x8e847fb4  lw          $a0, 0x7FB4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32692)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x108754u, 0x10875Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10875Cu;
label_10875c:
    // 0x10875c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10875Cu;
    {
        const bool branch_taken_0x10875c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10875Cu;
        // 0x108760: 0x2610b040  addiu       $s0, $s0, -0x4FC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10875c) {
            ctx->pc = 0x108770u;
            goto label_108770;
        }
    }
    ctx->pc = 0x108764u;
label_108764:
    // 0x108764: 0x3c160027  lui         $s6, 0x27
    ctx->pc = 0x108764u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
    // 0x108768: 0x3c100027  lui         $s0, 0x27
    ctx->pc = 0x108768u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
    // 0x10876c: 0x2610b040  addiu       $s0, $s0, -0x4FC0
    ctx->pc = 0x10876cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946880));
label_108770:
    // 0x108770: 0x26c4b6c0  addiu       $a0, $s6, -0x4940
    ctx->pc = 0x108770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294948544));
    // 0x108774: 0x26a7a400  addiu       $a3, $s5, -0x5C00
    ctx->pc = 0x108774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 4294943744));
    // 0x108778: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10877c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x10877cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x108780: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108784: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x108784u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x108788: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x108788u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10878c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10878cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108790: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x108790u;
    SET_GPR_U32(ctx, 31, 0x108798u);
    ctx->pc = 0x108794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108790u;
    // 0x108794: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x108790u, 0x108798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108798u;
label_108798:
    // 0x108798: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108798u;
    {
        const bool branch_taken_0x108798 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108798u;
        // 0x10879c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108798) {
            ctx->pc = 0x1087B8u;
            goto label_1087b8;
        }
    }
    ctx->pc = 0x1087A0u;
    // 0x1087a0: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1087A0u;
    SET_GPR_U32(ctx, 31, 0x1087A8u);
    ctx->pc = 0x1087A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1087A0u;
    // 0x1087a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1087A0u, 0x1087A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1087A8u;
label_1087a8:
    // 0x1087a8: 0xc04179a  jal         func_105E68
    ctx->pc = 0x1087A8u;
    SET_GPR_U32(ctx, 31, 0x1087B0u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x1087A8u, 0x1087B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1087B0u;
label_1087b0:
    // 0x1087b0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1087B0u;
    {
        const bool branch_taken_0x1087b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1087B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1087B0u;
        // 0x1087b4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1087b0) {
            ctx->pc = 0x108808u;
            goto label_108808;
        }
    }
    ctx->pc = 0x1087B8u;
label_1087b8:
    // 0x1087b8: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x1087b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x1087bc: 0xc04179a  jal         func_105E68
    ctx->pc = 0x1087BCu;
    SET_GPR_U32(ctx, 31, 0x1087C4u);
    ctx->pc = 0x1087C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1087BCu;
    // 0x1087c0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x1087BCu, 0x1087C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1087C4u;
label_1087c4:
    // 0x1087c4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1087C4u;
    {
        const bool branch_taken_0x1087c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1087C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1087C4u;
        // 0x1087c8: 0x32628000  andi        $v0, $s3, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1087c4) {
            ctx->pc = 0x1087DCu;
            goto label_1087dc;
        }
    }
    ctx->pc = 0x1087CCu;
    // 0x1087cc: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1087CCu;
    SET_GPR_U32(ctx, 31, 0x1087D4u);
    ctx->pc = 0x1087D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1087CCu;
    // 0x1087d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1087CCu, 0x1087D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1087D4u;
label_1087d4:
    // 0x1087d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1087D4u;
    {
        const bool branch_taken_0x1087d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1087D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1087D4u;
        // 0x1087d8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1087d4) {
            ctx->pc = 0x108808u;
            goto label_108808;
        }
    }
    ctx->pc = 0x1087DCu;
label_1087dc:
    // 0x1087dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1087DCu;
    {
        const bool branch_taken_0x1087dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1087dc) {
            ctx->pc = 0x1087F4u;
            goto label_1087f4;
        }
    }
    ctx->pc = 0x1087E4u;
    // 0x1087e4: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1087E4u;
    SET_GPR_U32(ctx, 31, 0x1087ECu);
    ctx->pc = 0x1087E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1087E4u;
    // 0x1087e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1087E4u, 0x1087ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1087ECu;
label_1087ec:
    // 0x1087ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1087ECu;
    {
        const bool branch_taken_0x1087ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1087F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1087ECu;
        // 0x1087f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1087ec) {
            ctx->pc = 0x108808u;
            goto label_108808;
        }
    }
    ctx->pc = 0x1087F4u;
label_1087f4:
    // 0x1087f4: 0xc040848  jal         func_102120
    ctx->pc = 0x1087F4u;
    SET_GPR_U32(ctx, 31, 0x1087FCu);
    ctx->pc = 0x1087F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1087F4u;
    // 0x1087f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x1087F4u, 0x1087FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1087FCu;
label_1087fc:
    // 0x1087fc: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1087FCu;
    SET_GPR_U32(ctx, 31, 0x108804u);
    ctx->pc = 0x108800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1087FCu;
    // 0x108800: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1087FCu, 0x108804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108804u;
label_108804:
    // 0x108804: 0xdfa20030  ld          $v0, 0x30($sp)
    ctx->pc = 0x108804u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_108808:
    // 0x108808: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x108808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10880c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10880cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x108810: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x108810u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x108814: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x108814u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x108818: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x108818u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10881c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10881cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x108820: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x108820u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x108824: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x108824u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108828: 0x3e00008  jr          $ra
    ctx->pc = 0x108828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108828u;
        // 0x10882c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108830u;
label_108830:
    // 0x108830: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x108830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x108834: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x108834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x108838: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x108838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x10883c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10883cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108840: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x108840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x108844: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x108844u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108848: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x108848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10884c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x10884cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108850: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x108850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x108854: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x108854u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108858: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x108858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10885c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x10885cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108860: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x108860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x108864: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x108864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108868: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x108868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x10886c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x10886cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x108870: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x108870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x108874: 0xc04178e  jal         func_105E38
    ctx->pc = 0x108874u;
    SET_GPR_U32(ctx, 31, 0x10887Cu);
    ctx->pc = 0x108878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108874u;
    // 0x108878: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x108874u, 0x10887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10887Cu;
label_10887c:
    // 0x10887c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10887cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x108880: 0x2452a400  addiu       $s2, $v0, -0x5C00
    ctx->pc = 0x108880u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943744));
    // 0x108884: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x108884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x108888: 0x8c437fa8  lw          $v1, 0x7FA8($v0)
    ctx->pc = 0x108888u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FA8u));
    // 0x10888c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10888Cu;
    {
        const bool branch_taken_0x10888c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10888c) {
            ctx->pc = 0x108890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10888Cu;
            // 0x108890: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1088A0u;
            goto label_1088a0;
        }
    }
    ctx->pc = 0x108894u;
    // 0x108894: 0xc04179e  jal         func_105E78
    ctx->pc = 0x108894u;
    SET_GPR_U32(ctx, 31, 0x10889Cu);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x108894u, 0x10889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10889Cu;
label_10889c:
    // 0x10889c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x10889cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1088a0:
    // 0x1088a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1088a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1088a4: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x1088a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1088a8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1088A8u;
    {
        const bool branch_taken_0x1088a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1088ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1088A8u;
        // 0x1088ac: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1088a8) {
            ctx->pc = 0x1088E4u;
            goto label_1088e4;
        }
    }
    ctx->pc = 0x1088B0u;
    // 0x1088b0: 0x2e060401  sltiu       $a2, $s0, 0x401
    ctx->pc = 0x1088b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1088b4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1088b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1088b8:
    // 0x1088b8: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x1088b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1088bc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1088BCu;
    {
        const bool branch_taken_0x1088bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1088C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1088BCu;
        // 0x1088c0: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1088bc) {
            ctx->pc = 0x1088E8u;
            goto label_1088e8;
        }
    }
    ctx->pc = 0x1088C4u;
    // 0x1088c4: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x1088c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1088c8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1088c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1088cc: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x1088ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x1088d0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x1088d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1088d4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1088D4u;
    {
        const bool branch_taken_0x1088d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1088d4) {
            ctx->pc = 0x1088D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1088D4u;
            // 0x1088d8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1088B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1088b8;
        }
    }
    ctx->pc = 0x1088DCu;
    // 0x1088dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1088DCu;
    {
        const bool branch_taken_0x1088dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1088E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1088DCu;
        // 0x1088e0: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1088dc) {
            ctx->pc = 0x1088ECu;
            goto label_1088ec;
        }
    }
    ctx->pc = 0x1088E4u;
label_1088e4:
    // 0x1088e4: 0x2e060401  sltiu       $a2, $s0, 0x401
    ctx->pc = 0x1088e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
label_1088e8:
    // 0x1088e8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1088e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1088ec:
    // 0x1088ec: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1088ECu;
    {
        const bool branch_taken_0x1088ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1088ec) {
            ctx->pc = 0x1088F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1088ECu;
            // 0x1088f0: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1088F4u;
            goto label_1088f4;
        }
    }
    ctx->pc = 0x1088F4u;
label_1088f4:
    // 0x1088f4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1088F4u;
    {
        const bool branch_taken_0x1088f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1088F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1088F4u;
        // 0x1088f8: 0x2ec20401  sltiu       $v0, $s6, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1088f4) {
            ctx->pc = 0x108904u;
            goto label_108904;
        }
    }
    ctx->pc = 0x1088FCu;
    // 0x1088fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1088FCu;
    {
        const bool branch_taken_0x1088fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1088fc) {
            ctx->pc = 0x10890Cu;
            goto label_10890c;
        }
    }
    ctx->pc = 0x108904u;
label_108904:
    // 0x108904: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x108904u;
    {
        const bool branch_taken_0x108904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108904u;
        // 0x108908: 0x2402ffea  addiu       $v0, $zero, -0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108904) {
            ctx->pc = 0x108A30u;
            goto label_108a30;
        }
    }
    ctx->pc = 0x10890Cu;
label_10890c:
    // 0x10890c: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x10890Cu;
    {
        const bool branch_taken_0x10890c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x108910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10890Cu;
        // 0x108910: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10890c) {
            ctx->pc = 0x108950u;
            goto label_108950;
        }
    }
    ctx->pc = 0x108914u;
    // 0x108914: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x108914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x108918: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x108918u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10891c: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x10891cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x108920: 0x3c110027  lui         $s1, 0x27
    ctx->pc = 0x108920u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)39 << 16));
    // 0x108924: 0x0  nop
    ctx->pc = 0x108924u;
    // NOP
label_108928:
    // 0x108928: 0x2851021  addu        $v0, $s4, $a1
    ctx->pc = 0x108928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x10892c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10892cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x108930: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108930u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x108934: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x108934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x108938: 0xb0102b  sltu        $v0, $a1, $s0
    ctx->pc = 0x108938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x10893c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10893cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x108940: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x108940u;
    {
        const bool branch_taken_0x108940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x108940) {
            ctx->pc = 0x108928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108928;
        }
    }
    ctx->pc = 0x108948u;
    // 0x108948: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x108948u;
    {
        const bool branch_taken_0x108948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108948u;
        // 0x10894c: 0xae500810  sw          $s0, 0x810($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2064), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108948) {
            ctx->pc = 0x108960u;
            goto label_108960;
        }
    }
    ctx->pc = 0x108950u;
label_108950:
    // 0x108950: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x108950u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x108954: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x108954u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x108958: 0x3c110027  lui         $s1, 0x27
    ctx->pc = 0x108958u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)39 << 16));
    // 0x10895c: 0xae500810  sw          $s0, 0x810($s2)
    ctx->pc = 0x10895cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2064), GPR_U32(ctx, 16));
label_108960:
    // 0x108960: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x108960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x108964: 0xae57080c  sw          $s7, 0x80C($s2)
    ctx->pc = 0x108964u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2060), GPR_U32(ctx, 23));
    // 0x108968: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x108968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10896c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10896cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x108970: 0x2634b040  addiu       $s4, $s1, -0x4FC0
    ctx->pc = 0x108970u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946880));
    // 0x108974: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x108974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x108978: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x108978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x10897c: 0x2450a400  addiu       $s0, $v0, -0x5C00
    ctx->pc = 0x10897cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943744));
    // 0x108980: 0xc040838  jal         func_1020E0
    ctx->pc = 0x108980u;
    SET_GPR_U32(ctx, 31, 0x108988u);
    ctx->pc = 0x108984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108980u;
    // 0x108984: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x108980u, 0x108988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108988u;
label_108988:
    // 0x108988: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x108988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10898c: 0xae560818  sw          $s6, 0x818($s2)
    ctx->pc = 0x10898cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2072), GPR_U32(ctx, 22));
    // 0x108990: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x108990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x108994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108998: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x108998u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x10899c: 0x2405081c  addiu       $a1, $zero, 0x81C
    ctx->pc = 0x10899cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2076));
    // 0x1089a0: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1089a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1089a4: 0xae5e0814  sw          $fp, 0x814($s2)
    ctx->pc = 0x1089a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2068), GPR_U32(ctx, 30));
    // 0x1089a8: 0xc041232  jal         func_1048C8
    ctx->pc = 0x1089A8u;
    SET_GPR_U32(ctx, 31, 0x1089B0u);
    ctx->pc = 0x1089ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1089A8u;
    // 0x1089ac: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1048C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1048C8u, 0x1089A8u, 0x1089B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1089B0u;
label_1089b0:
    // 0x1089b0: 0x26a4b6c0  addiu       $a0, $s5, -0x4940
    ctx->pc = 0x1089b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948544));
    // 0x1089b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1089b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1089b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1089b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1089bc: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x1089bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1089c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1089c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1089c4: 0x2408081c  addiu       $t0, $zero, 0x81C
    ctx->pc = 0x1089c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2076));
    // 0x1089c8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1089c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1089cc: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1089ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1089d0: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x1089D0u;
    SET_GPR_U32(ctx, 31, 0x1089D8u);
    ctx->pc = 0x1089D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1089D0u;
    // 0x1089d4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x1089D0u, 0x1089D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1089D8u;
label_1089d8:
    // 0x1089d8: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1089D8u;
    {
        const bool branch_taken_0x1089d8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1089DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1089D8u;
        // 0x1089dc: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1089d8) {
            ctx->pc = 0x1089F8u;
            goto label_1089f8;
        }
    }
    ctx->pc = 0x1089E0u;
    // 0x1089e0: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x1089E0u;
    SET_GPR_U32(ctx, 31, 0x1089E8u);
    ctx->pc = 0x1089E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1089E0u;
    // 0x1089e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x1089E0u, 0x1089E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1089E8u;
label_1089e8:
    // 0x1089e8: 0xc04179a  jal         func_105E68
    ctx->pc = 0x1089E8u;
    SET_GPR_U32(ctx, 31, 0x1089F0u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x1089E8u, 0x1089F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1089F0u;
label_1089f0:
    // 0x1089f0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1089F0u;
    {
        const bool branch_taken_0x1089f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1089F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1089F0u;
        // 0x1089f4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1089f0) {
            ctx->pc = 0x108A30u;
            goto label_108a30;
        }
    }
    ctx->pc = 0x1089F8u;
label_1089f8:
    // 0x1089f8: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x1089f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x1089fc: 0xc04179a  jal         func_105E68
    ctx->pc = 0x1089FCu;
    SET_GPR_U32(ctx, 31, 0x108A04u);
    ctx->pc = 0x108A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1089FCu;
    // 0x108a00: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x1089FCu, 0x108A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108A04u;
label_108a04:
    // 0x108a04: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x108A04u;
    {
        const bool branch_taken_0x108a04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x108a04) {
            ctx->pc = 0x108A1Cu;
            goto label_108a1c;
        }
    }
    ctx->pc = 0x108A0Cu;
    // 0x108a0c: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108A0Cu;
    SET_GPR_U32(ctx, 31, 0x108A14u);
    ctx->pc = 0x108A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108A0Cu;
    // 0x108a10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108A0Cu, 0x108A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108A14u;
label_108a14:
    // 0x108a14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x108A14u;
    {
        const bool branch_taken_0x108a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108A14u;
        // 0x108a18: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108a14) {
            ctx->pc = 0x108A30u;
            goto label_108a30;
        }
    }
    ctx->pc = 0x108A1Cu;
label_108a1c:
    // 0x108a1c: 0xc040848  jal         func_102120
    ctx->pc = 0x108A1Cu;
    SET_GPR_U32(ctx, 31, 0x108A24u);
    ctx->pc = 0x108A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108A1Cu;
    // 0x108a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x108A1Cu, 0x108A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108A24u;
label_108a24:
    // 0x108a24: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108A24u;
    SET_GPR_U32(ctx, 31, 0x108A2Cu);
    ctx->pc = 0x108A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108A24u;
    // 0x108a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108A24u, 0x108A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108A2Cu;
label_108a2c:
    // 0x108a2c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x108a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_108a30:
    // 0x108a30: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x108a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x108a34: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x108a34u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x108a38: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x108a38u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x108a3c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x108a3cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x108a40: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x108a40u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x108a44: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x108a44u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x108a48: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x108a48u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x108a4c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x108a4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x108a50: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x108a50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x108a54: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x108a54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108a58: 0x3e00008  jr          $ra
    ctx->pc = 0x108A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108A58u;
        // 0x108a5c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108A60u;
label_108a60:
    // 0x108a60: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x108a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x108a64: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x108a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x108a68: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x108a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x108a6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x108a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108a70: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x108a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x108a74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x108a74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108a78: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x108a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x108a7c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x108a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x108a80: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x108a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x108a84: 0x3c160027  lui         $s6, 0x27
    ctx->pc = 0x108a84u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
    // 0x108a88: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x108a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x108a8c: 0x26d2a400  addiu       $s2, $s6, -0x5C00
    ctx->pc = 0x108a8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294943744));
    // 0x108a90: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x108a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x108a94: 0xc04178e  jal         func_105E38
    ctx->pc = 0x108A94u;
    SET_GPR_U32(ctx, 31, 0x108A9Cu);
    ctx->pc = 0x108A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108A94u;
    // 0x108a98: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x108A94u, 0x108A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108A9Cu;
label_108a9c:
    // 0x108a9c: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x108a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x108aa0: 0x8c437fa8  lw          $v1, 0x7FA8($v0)
    ctx->pc = 0x108aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FA8u));
    // 0x108aa4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x108AA4u;
    {
        const bool branch_taken_0x108aa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x108aa4) {
            ctx->pc = 0x108AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108AA4u;
            // 0x108aa8: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108AB8u;
            goto label_108ab8;
        }
    }
    ctx->pc = 0x108AACu;
    // 0x108aac: 0xc04179e  jal         func_105E78
    ctx->pc = 0x108AACu;
    SET_GPR_U32(ctx, 31, 0x108AB4u);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x108AACu, 0x108AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108AB4u;
label_108ab4:
    // 0x108ab4: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x108ab4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_108ab8:
    // 0x108ab8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108abc: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x108abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108ac0: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x108AC0u;
    {
        const bool branch_taken_0x108ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x108AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108AC0u;
        // 0x108ac4: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ac0) {
            ctx->pc = 0x108B04u;
            goto label_108b04;
        }
    }
    ctx->pc = 0x108AC8u;
    // 0x108ac8: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x108ac8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x108acc: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x108accu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x108ad0: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x108ad0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x108ad4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x108ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_108ad8:
    // 0x108ad8: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x108ad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x108adc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x108ADCu;
    {
        const bool branch_taken_0x108adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108ADCu;
        // 0x108ae0: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108adc) {
            ctx->pc = 0x108B10u;
            goto label_108b10;
        }
    }
    ctx->pc = 0x108AE4u;
    // 0x108ae4: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x108ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x108ae8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108ae8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x108aec: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x108aecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x108af0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x108af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x108af4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x108AF4u;
    {
        const bool branch_taken_0x108af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x108af4) {
            ctx->pc = 0x108AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108AF4u;
            // 0x108af8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108ad8;
        }
    }
    ctx->pc = 0x108AFCu;
    // 0x108afc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x108AFCu;
    {
        const bool branch_taken_0x108afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108AFCu;
        // 0x108b00: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108afc) {
            ctx->pc = 0x108B14u;
            goto label_108b14;
        }
    }
    ctx->pc = 0x108B04u;
label_108b04:
    // 0x108b04: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x108b04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x108b08: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x108b08u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x108b0c: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x108b0cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
label_108b10:
    // 0x108b10: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x108b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_108b14:
    // 0x108b14: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x108B14u;
    {
        const bool branch_taken_0x108b14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x108b14) {
            ctx->pc = 0x108B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108B14u;
            // 0x108b18: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108B1Cu;
            goto label_108b1c;
        }
    }
    ctx->pc = 0x108B1Cu;
label_108b1c:
    // 0x108b1c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x108b1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x108b20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108b24: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x108b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108b28: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x108B28u;
    {
        const bool branch_taken_0x108b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x108B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B28u;
        // 0x108b2c: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b28) {
            ctx->pc = 0x108B5Cu;
            goto label_108b5c;
        }
    }
    ctx->pc = 0x108B30u;
    // 0x108b30: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x108b30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x108b34: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x108b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_108b38:
    // 0x108b38: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x108b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x108b3c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108B3Cu;
    {
        const bool branch_taken_0x108b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B3Cu;
        // 0x108b40: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b3c) {
            ctx->pc = 0x108B5Cu;
            goto label_108b5c;
        }
    }
    ctx->pc = 0x108B44u;
    // 0x108b44: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x108b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x108b48: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108b48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x108b4c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x108b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x108b50: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x108b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x108b54: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x108B54u;
    {
        const bool branch_taken_0x108b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x108b54) {
            ctx->pc = 0x108B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108B54u;
            // 0x108b58: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108b38;
        }
    }
    ctx->pc = 0x108B5Cu;
label_108b5c:
    // 0x108b5c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x108b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x108b60: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x108B60u;
    {
        const bool branch_taken_0x108b60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x108b60) {
            ctx->pc = 0x108B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108B60u;
            // 0x108b64: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108B68u;
            goto label_108b68;
        }
    }
    ctx->pc = 0x108B68u;
label_108b68:
    // 0x108b68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x108b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x108b6c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x108b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x108b70: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x108b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x108b74: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x108b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x108b78: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x108b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x108b7c: 0xc040838  jal         func_1020E0
    ctx->pc = 0x108B7Cu;
    SET_GPR_U32(ctx, 31, 0x108B84u);
    ctx->pc = 0x108B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108B7Cu;
    // 0x108b80: 0x2690b040  addiu       $s0, $s4, -0x4FC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x108B7Cu, 0x108B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108B84u;
label_108b84:
    // 0x108b84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x108b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108b88: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x108b88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x108b8c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x108b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108b90: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x108b90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x108b94: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x108b94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x108b98: 0x26a4b6c0  addiu       $a0, $s5, -0x4940
    ctx->pc = 0x108b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948544));
    // 0x108b9c: 0x26c7a400  addiu       $a3, $s6, -0x5C00
    ctx->pc = 0x108b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294943744));
    // 0x108ba0: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x108ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x108ba4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108ba8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108bac: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x108bacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x108bb0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x108bb0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108bb4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108bb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108bb8: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x108BB8u;
    SET_GPR_U32(ctx, 31, 0x108BC0u);
    ctx->pc = 0x108BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108BB8u;
    // 0x108bbc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x108BB8u, 0x108BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108BC0u;
label_108bc0:
    // 0x108bc0: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108BC0u;
    {
        const bool branch_taken_0x108bc0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108BC0u;
        // 0x108bc4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108bc0) {
            ctx->pc = 0x108BE0u;
            goto label_108be0;
        }
    }
    ctx->pc = 0x108BC8u;
    // 0x108bc8: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108BC8u;
    SET_GPR_U32(ctx, 31, 0x108BD0u);
    ctx->pc = 0x108BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108BC8u;
    // 0x108bcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108BC8u, 0x108BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108BD0u;
label_108bd0:
    // 0x108bd0: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108BD0u;
    SET_GPR_U32(ctx, 31, 0x108BD8u);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108BD0u, 0x108BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108BD8u;
label_108bd8:
    // 0x108bd8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x108BD8u;
    {
        const bool branch_taken_0x108bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108BD8u;
        // 0x108bdc: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108bd8) {
            ctx->pc = 0x108C18u;
            goto label_108c18;
        }
    }
    ctx->pc = 0x108BE0u;
label_108be0:
    // 0x108be0: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x108be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x108be4: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108BE4u;
    SET_GPR_U32(ctx, 31, 0x108BECu);
    ctx->pc = 0x108BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108BE4u;
    // 0x108be8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108BE4u, 0x108BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108BECu;
label_108bec:
    // 0x108bec: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x108BECu;
    {
        const bool branch_taken_0x108bec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x108bec) {
            ctx->pc = 0x108C04u;
            goto label_108c04;
        }
    }
    ctx->pc = 0x108BF4u;
    // 0x108bf4: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108BF4u;
    SET_GPR_U32(ctx, 31, 0x108BFCu);
    ctx->pc = 0x108BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108BF4u;
    // 0x108bf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108BF4u, 0x108BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108BFCu;
label_108bfc:
    // 0x108bfc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x108BFCu;
    {
        const bool branch_taken_0x108bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108BFCu;
        // 0x108c00: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108bfc) {
            ctx->pc = 0x108C18u;
            goto label_108c18;
        }
    }
    ctx->pc = 0x108C04u;
label_108c04:
    // 0x108c04: 0xc040848  jal         func_102120
    ctx->pc = 0x108C04u;
    SET_GPR_U32(ctx, 31, 0x108C0Cu);
    ctx->pc = 0x108C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108C04u;
    // 0x108c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x108C04u, 0x108C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108C0Cu;
label_108c0c:
    // 0x108c0c: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108C0Cu;
    SET_GPR_U32(ctx, 31, 0x108C14u);
    ctx->pc = 0x108C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108C0Cu;
    // 0x108c10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108C0Cu, 0x108C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108C14u;
label_108c14:
    // 0x108c14: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x108c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_108c18:
    // 0x108c18: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x108c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x108c1c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x108c1cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x108c20: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x108c20u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x108c24: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x108c24u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x108c28: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x108c28u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x108c2c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x108c2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x108c30: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x108c30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x108c34: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x108c34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108c38: 0x3e00008  jr          $ra
    ctx->pc = 0x108C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C38u;
        // 0x108c3c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108C40u;
label_108c40:
    // 0x108c40: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x108c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x108c44: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x108c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x108c48: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x108c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x108c4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x108c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108c50: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x108c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x108c54: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x108c54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108c58: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x108c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x108c5c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x108c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108c60: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x108c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x108c64: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x108c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x108c68: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x108c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x108c6c: 0x3c170027  lui         $s7, 0x27
    ctx->pc = 0x108c6cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)39 << 16));
    // 0x108c70: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x108c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x108c74: 0x26f2a400  addiu       $s2, $s7, -0x5C00
    ctx->pc = 0x108c74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943744));
    // 0x108c78: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x108c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x108c7c: 0xc04178e  jal         func_105E38
    ctx->pc = 0x108C7Cu;
    SET_GPR_U32(ctx, 31, 0x108C84u);
    ctx->pc = 0x108C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108C7Cu;
    // 0x108c80: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E38u, 0x108C7Cu, 0x108C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108C84u;
label_108c84:
    // 0x108c84: 0x3c030022  lui         $v1, 0x22
    ctx->pc = 0x108c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34 << 16));
    // 0x108c88: 0x8c627fa8  lw          $v0, 0x7FA8($v1)
    ctx->pc = 0x108c88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x227FA8u));
    // 0x108c8c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x108C8Cu;
    {
        const bool branch_taken_0x108c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x108c8c) {
            ctx->pc = 0x108C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108C8Cu;
            // 0x108c90: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108CA0u;
            goto label_108ca0;
        }
    }
    ctx->pc = 0x108C94u;
    // 0x108c94: 0xc04179e  jal         func_105E78
    ctx->pc = 0x108C94u;
    SET_GPR_U32(ctx, 31, 0x108C9Cu);
    ctx->pc = 0x105E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E78u, 0x108C94u, 0x108C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108C9Cu;
label_108c9c:
    // 0x108c9c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x108c9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_108ca0:
    // 0x108ca0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108ca4: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x108ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108ca8: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x108CA8u;
    {
        const bool branch_taken_0x108ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x108CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CA8u;
        // 0x108cac: 0xa2420014  sb          $v0, 0x14($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ca8) {
            ctx->pc = 0x108CF4u;
            goto label_108cf4;
        }
    }
    ctx->pc = 0x108CB0u;
    // 0x108cb0: 0x2e060400  sltiu       $a2, $s0, 0x400
    ctx->pc = 0x108cb0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x108cb4: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x108cb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x108cb8: 0x3c160027  lui         $s6, 0x27
    ctx->pc = 0x108cb8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
    // 0x108cbc: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x108cbcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x108cc0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x108cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x108cc4: 0x0  nop
    ctx->pc = 0x108cc4u;
    // NOP
label_108cc8:
    // 0x108cc8: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x108cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x108ccc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x108CCCu;
    {
        const bool branch_taken_0x108ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CCCu;
        // 0x108cd0: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ccc) {
            ctx->pc = 0x108D04u;
            goto label_108d04;
        }
    }
    ctx->pc = 0x108CD4u;
    // 0x108cd4: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x108cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x108cd8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108cd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x108cdc: 0xa0830014  sb          $v1, 0x14($a0)
    ctx->pc = 0x108cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x108ce0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x108ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x108ce4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x108CE4u;
    {
        const bool branch_taken_0x108ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x108ce4) {
            ctx->pc = 0x108CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108CE4u;
            // 0x108ce8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108CC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108cc8;
        }
    }
    ctx->pc = 0x108CECu;
    // 0x108cec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x108CECu;
    {
        const bool branch_taken_0x108cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CECu;
        // 0x108cf0: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108cec) {
            ctx->pc = 0x108D08u;
            goto label_108d08;
        }
    }
    ctx->pc = 0x108CF4u;
label_108cf4:
    // 0x108cf4: 0x2e060400  sltiu       $a2, $s0, 0x400
    ctx->pc = 0x108cf4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x108cf8: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x108cf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x108cfc: 0x3c160027  lui         $s6, 0x27
    ctx->pc = 0x108cfcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
    // 0x108d00: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x108d00u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
label_108d04:
    // 0x108d04: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x108d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_108d08:
    // 0x108d08: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x108D08u;
    {
        const bool branch_taken_0x108d08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x108d08) {
            ctx->pc = 0x108D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108D08u;
            // 0x108d0c: 0xa2400413  sb          $zero, 0x413($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1043), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108D10u;
            goto label_108d10;
        }
    }
    ctx->pc = 0x108D10u;
label_108d10:
    // 0x108d10: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x108d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x108d14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x108d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108d18: 0x46800a  movz        $s0, $v0, $a2
    ctx->pc = 0x108d18u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2));
    // 0x108d1c: 0xae550010  sw          $s5, 0x10($s2)
    ctx->pc = 0x108d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 21));
    // 0x108d20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x108d20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108d24: 0xc041232  jal         func_1048C8
    ctx->pc = 0x108D24u;
    SET_GPR_U32(ctx, 31, 0x108D2Cu);
    ctx->pc = 0x108D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108D24u;
    // 0x108d28: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1048C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1048C8u, 0x108D24u, 0x108D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108D2Cu;
label_108d2c:
    // 0x108d2c: 0x2690b040  addiu       $s0, $s4, -0x4FC0
    ctx->pc = 0x108d2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946880));
    // 0x108d30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x108d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x108d34: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x108d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x108d38: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x108d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x108d3c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x108d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x108d40: 0xc040838  jal         func_1020E0
    ctx->pc = 0x108D40u;
    SET_GPR_U32(ctx, 31, 0x108D48u);
    ctx->pc = 0x108D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108D40u;
    // 0x108d44: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x108D40u, 0x108D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108D48u;
label_108d48:
    // 0x108d48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x108d48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108d4c: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x108d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x108d50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x108d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108d54: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x108d54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x108d58: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x108d58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x108d5c: 0x26c4b6c0  addiu       $a0, $s6, -0x4940
    ctx->pc = 0x108d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294948544));
    // 0x108d60: 0x26e7a400  addiu       $a3, $s7, -0x5C00
    ctx->pc = 0x108d60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943744));
    // 0x108d64: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x108d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x108d68: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108d6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108d70: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x108d70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x108d74: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x108d74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108d78: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108d78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108d7c: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x108D7Cu;
    SET_GPR_U32(ctx, 31, 0x108D84u);
    ctx->pc = 0x108D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108D7Cu;
    // 0x108d80: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x108D7Cu, 0x108D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108D84u;
label_108d84:
    // 0x108d84: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108D84u;
    {
        const bool branch_taken_0x108d84 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D84u;
        // 0x108d88: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d84) {
            ctx->pc = 0x108DA4u;
            goto label_108da4;
        }
    }
    ctx->pc = 0x108D8Cu;
    // 0x108d8c: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108D8Cu;
    SET_GPR_U32(ctx, 31, 0x108D94u);
    ctx->pc = 0x108D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108D8Cu;
    // 0x108d90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108D8Cu, 0x108D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108D94u;
label_108d94:
    // 0x108d94: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108D94u;
    SET_GPR_U32(ctx, 31, 0x108D9Cu);
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108D94u, 0x108D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108D9Cu;
label_108d9c:
    // 0x108d9c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x108D9Cu;
    {
        const bool branch_taken_0x108d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D9Cu;
        // 0x108da0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d9c) {
            ctx->pc = 0x108DDCu;
            goto label_108ddc;
        }
    }
    ctx->pc = 0x108DA4u;
label_108da4:
    // 0x108da4: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x108da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x108da8: 0xc04179a  jal         func_105E68
    ctx->pc = 0x108DA8u;
    SET_GPR_U32(ctx, 31, 0x108DB0u);
    ctx->pc = 0x108DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108DA8u;
    // 0x108dac: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E68u, 0x108DA8u, 0x108DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108DB0u;
label_108db0:
    // 0x108db0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x108DB0u;
    {
        const bool branch_taken_0x108db0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x108db0) {
            ctx->pc = 0x108DC8u;
            goto label_108dc8;
        }
    }
    ctx->pc = 0x108DB8u;
    // 0x108db8: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108DB8u;
    SET_GPR_U32(ctx, 31, 0x108DC0u);
    ctx->pc = 0x108DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108DB8u;
    // 0x108dbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108DB8u, 0x108DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108DC0u;
label_108dc0:
    // 0x108dc0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x108DC0u;
    {
        const bool branch_taken_0x108dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108DC0u;
        // 0x108dc4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108dc0) {
            ctx->pc = 0x108DDCu;
            goto label_108ddc;
        }
    }
    ctx->pc = 0x108DC8u;
label_108dc8:
    // 0x108dc8: 0xc040848  jal         func_102120
    ctx->pc = 0x108DC8u;
    SET_GPR_U32(ctx, 31, 0x108DD0u);
    ctx->pc = 0x108DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108DC8u;
    // 0x108dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x108DC8u, 0x108DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108DD0u;
label_108dd0:
    // 0x108dd0: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x108DD0u;
    SET_GPR_U32(ctx, 31, 0x108DD8u);
    ctx->pc = 0x108DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108DD0u;
    // 0x108dd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x108DD0u, 0x108DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108DD8u;
label_108dd8:
    // 0x108dd8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x108dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_108ddc:
    // 0x108ddc: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x108ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x108de0: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x108de0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x108de4: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x108de4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x108de8: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x108de8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x108dec: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x108decu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x108df0: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x108df0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x108df4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x108df4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x108df8: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x108df8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x108dfc: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x108dfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108e00: 0x3e00008  jr          $ra
    ctx->pc = 0x108E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E00u;
        // 0x108e04: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108E08u;
}

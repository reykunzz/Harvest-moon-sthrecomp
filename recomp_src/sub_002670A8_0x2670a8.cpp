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

// Function: sub_002670A8
// Address: 0x2670a8 - 0x267600
void sub_002670A8_0x2670a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002670A8_0x2670a8");
#endif

    switch (ctx->pc) {
        case 0x2670a8u: goto label_2670a8;
        case 0x2670acu: goto label_2670ac;
        case 0x2670b0u: goto label_2670b0;
        case 0x2670b4u: goto label_2670b4;
        case 0x2670b8u: goto label_2670b8;
        case 0x2670bcu: goto label_2670bc;
        case 0x2670c0u: goto label_2670c0;
        case 0x2670c4u: goto label_2670c4;
        case 0x2670c8u: goto label_2670c8;
        case 0x2670ccu: goto label_2670cc;
        case 0x2670d0u: goto label_2670d0;
        case 0x2670d4u: goto label_2670d4;
        case 0x2670d8u: goto label_2670d8;
        case 0x2670dcu: goto label_2670dc;
        case 0x2670e0u: goto label_2670e0;
        case 0x2670e4u: goto label_2670e4;
        case 0x2670e8u: goto label_2670e8;
        case 0x2670ecu: goto label_2670ec;
        case 0x2670f0u: goto label_2670f0;
        case 0x2670f4u: goto label_2670f4;
        case 0x2670f8u: goto label_2670f8;
        case 0x2670fcu: goto label_2670fc;
        case 0x267100u: goto label_267100;
        case 0x267104u: goto label_267104;
        case 0x267108u: goto label_267108;
        case 0x26710cu: goto label_26710c;
        case 0x267110u: goto label_267110;
        case 0x267114u: goto label_267114;
        case 0x267118u: goto label_267118;
        case 0x26711cu: goto label_26711c;
        case 0x267120u: goto label_267120;
        case 0x267124u: goto label_267124;
        case 0x267128u: goto label_267128;
        case 0x26712cu: goto label_26712c;
        case 0x267130u: goto label_267130;
        case 0x267134u: goto label_267134;
        case 0x267138u: goto label_267138;
        case 0x26713cu: goto label_26713c;
        case 0x267140u: goto label_267140;
        case 0x267144u: goto label_267144;
        case 0x267148u: goto label_267148;
        case 0x26714cu: goto label_26714c;
        case 0x267150u: goto label_267150;
        case 0x267154u: goto label_267154;
        case 0x267158u: goto label_267158;
        case 0x26715cu: goto label_26715c;
        case 0x267160u: goto label_267160;
        case 0x267164u: goto label_267164;
        case 0x267168u: goto label_267168;
        case 0x26716cu: goto label_26716c;
        case 0x267170u: goto label_267170;
        case 0x267174u: goto label_267174;
        case 0x267178u: goto label_267178;
        case 0x26717cu: goto label_26717c;
        case 0x267180u: goto label_267180;
        case 0x267184u: goto label_267184;
        case 0x267188u: goto label_267188;
        case 0x26718cu: goto label_26718c;
        case 0x267190u: goto label_267190;
        case 0x267194u: goto label_267194;
        case 0x267198u: goto label_267198;
        case 0x26719cu: goto label_26719c;
        case 0x2671a0u: goto label_2671a0;
        case 0x2671a4u: goto label_2671a4;
        case 0x2671a8u: goto label_2671a8;
        case 0x2671acu: goto label_2671ac;
        case 0x2671b0u: goto label_2671b0;
        case 0x2671b4u: goto label_2671b4;
        case 0x2671b8u: goto label_2671b8;
        case 0x2671bcu: goto label_2671bc;
        case 0x2671c0u: goto label_2671c0;
        case 0x2671c4u: goto label_2671c4;
        case 0x2671c8u: goto label_2671c8;
        case 0x2671ccu: goto label_2671cc;
        case 0x2671d0u: goto label_2671d0;
        case 0x2671d4u: goto label_2671d4;
        case 0x2671d8u: goto label_2671d8;
        case 0x2671dcu: goto label_2671dc;
        case 0x2671e0u: goto label_2671e0;
        case 0x2671e4u: goto label_2671e4;
        case 0x2671e8u: goto label_2671e8;
        case 0x2671ecu: goto label_2671ec;
        case 0x2671f0u: goto label_2671f0;
        case 0x2671f4u: goto label_2671f4;
        case 0x2671f8u: goto label_2671f8;
        case 0x2671fcu: goto label_2671fc;
        case 0x267200u: goto label_267200;
        case 0x267204u: goto label_267204;
        case 0x267208u: goto label_267208;
        case 0x26720cu: goto label_26720c;
        case 0x267210u: goto label_267210;
        case 0x267214u: goto label_267214;
        case 0x267218u: goto label_267218;
        case 0x26721cu: goto label_26721c;
        case 0x267220u: goto label_267220;
        case 0x267224u: goto label_267224;
        case 0x267228u: goto label_267228;
        case 0x26722cu: goto label_26722c;
        case 0x267230u: goto label_267230;
        case 0x267234u: goto label_267234;
        case 0x267238u: goto label_267238;
        case 0x26723cu: goto label_26723c;
        case 0x267240u: goto label_267240;
        case 0x267244u: goto label_267244;
        case 0x267248u: goto label_267248;
        case 0x26724cu: goto label_26724c;
        case 0x267250u: goto label_267250;
        case 0x267254u: goto label_267254;
        case 0x267258u: goto label_267258;
        case 0x26725cu: goto label_26725c;
        case 0x267260u: goto label_267260;
        case 0x267264u: goto label_267264;
        case 0x267268u: goto label_267268;
        case 0x26726cu: goto label_26726c;
        case 0x267270u: goto label_267270;
        case 0x267274u: goto label_267274;
        case 0x267278u: goto label_267278;
        case 0x26727cu: goto label_26727c;
        case 0x267280u: goto label_267280;
        case 0x267284u: goto label_267284;
        case 0x267288u: goto label_267288;
        case 0x26728cu: goto label_26728c;
        case 0x267290u: goto label_267290;
        case 0x267294u: goto label_267294;
        case 0x267298u: goto label_267298;
        case 0x26729cu: goto label_26729c;
        case 0x2672a0u: goto label_2672a0;
        case 0x2672a4u: goto label_2672a4;
        case 0x2672a8u: goto label_2672a8;
        case 0x2672acu: goto label_2672ac;
        case 0x2672b0u: goto label_2672b0;
        case 0x2672b4u: goto label_2672b4;
        case 0x2672b8u: goto label_2672b8;
        case 0x2672bcu: goto label_2672bc;
        case 0x2672c0u: goto label_2672c0;
        case 0x2672c4u: goto label_2672c4;
        case 0x2672c8u: goto label_2672c8;
        case 0x2672ccu: goto label_2672cc;
        case 0x2672d0u: goto label_2672d0;
        case 0x2672d4u: goto label_2672d4;
        case 0x2672d8u: goto label_2672d8;
        case 0x2672dcu: goto label_2672dc;
        case 0x2672e0u: goto label_2672e0;
        case 0x2672e4u: goto label_2672e4;
        case 0x2672e8u: goto label_2672e8;
        case 0x2672ecu: goto label_2672ec;
        case 0x2672f0u: goto label_2672f0;
        case 0x2672f4u: goto label_2672f4;
        case 0x2672f8u: goto label_2672f8;
        case 0x2672fcu: goto label_2672fc;
        case 0x267300u: goto label_267300;
        case 0x267304u: goto label_267304;
        case 0x267308u: goto label_267308;
        case 0x26730cu: goto label_26730c;
        case 0x267310u: goto label_267310;
        case 0x267314u: goto label_267314;
        case 0x267318u: goto label_267318;
        case 0x26731cu: goto label_26731c;
        case 0x267320u: goto label_267320;
        case 0x267324u: goto label_267324;
        case 0x267328u: goto label_267328;
        case 0x26732cu: goto label_26732c;
        case 0x267330u: goto label_267330;
        case 0x267334u: goto label_267334;
        case 0x267338u: goto label_267338;
        case 0x26733cu: goto label_26733c;
        case 0x267340u: goto label_267340;
        case 0x267344u: goto label_267344;
        case 0x267348u: goto label_267348;
        case 0x26734cu: goto label_26734c;
        case 0x267350u: goto label_267350;
        case 0x267354u: goto label_267354;
        case 0x267358u: goto label_267358;
        case 0x26735cu: goto label_26735c;
        case 0x267360u: goto label_267360;
        case 0x267364u: goto label_267364;
        case 0x267368u: goto label_267368;
        case 0x26736cu: goto label_26736c;
        case 0x267370u: goto label_267370;
        case 0x267374u: goto label_267374;
        case 0x267378u: goto label_267378;
        case 0x26737cu: goto label_26737c;
        case 0x267380u: goto label_267380;
        case 0x267384u: goto label_267384;
        case 0x267388u: goto label_267388;
        case 0x26738cu: goto label_26738c;
        case 0x267390u: goto label_267390;
        case 0x267394u: goto label_267394;
        case 0x267398u: goto label_267398;
        case 0x26739cu: goto label_26739c;
        case 0x2673a0u: goto label_2673a0;
        case 0x2673a4u: goto label_2673a4;
        case 0x2673a8u: goto label_2673a8;
        case 0x2673acu: goto label_2673ac;
        case 0x2673b0u: goto label_2673b0;
        case 0x2673b4u: goto label_2673b4;
        case 0x2673b8u: goto label_2673b8;
        case 0x2673bcu: goto label_2673bc;
        case 0x2673c0u: goto label_2673c0;
        case 0x2673c4u: goto label_2673c4;
        case 0x2673c8u: goto label_2673c8;
        case 0x2673ccu: goto label_2673cc;
        case 0x2673d0u: goto label_2673d0;
        case 0x2673d4u: goto label_2673d4;
        case 0x2673d8u: goto label_2673d8;
        case 0x2673dcu: goto label_2673dc;
        case 0x2673e0u: goto label_2673e0;
        case 0x2673e4u: goto label_2673e4;
        case 0x2673e8u: goto label_2673e8;
        case 0x2673ecu: goto label_2673ec;
        case 0x2673f0u: goto label_2673f0;
        case 0x2673f4u: goto label_2673f4;
        case 0x2673f8u: goto label_2673f8;
        case 0x2673fcu: goto label_2673fc;
        case 0x267400u: goto label_267400;
        case 0x267404u: goto label_267404;
        case 0x267408u: goto label_267408;
        case 0x26740cu: goto label_26740c;
        case 0x267410u: goto label_267410;
        case 0x267414u: goto label_267414;
        case 0x267418u: goto label_267418;
        case 0x26741cu: goto label_26741c;
        case 0x267420u: goto label_267420;
        case 0x267424u: goto label_267424;
        case 0x267428u: goto label_267428;
        case 0x26742cu: goto label_26742c;
        case 0x267430u: goto label_267430;
        case 0x267434u: goto label_267434;
        case 0x267438u: goto label_267438;
        case 0x26743cu: goto label_26743c;
        case 0x267440u: goto label_267440;
        case 0x267444u: goto label_267444;
        case 0x267448u: goto label_267448;
        case 0x26744cu: goto label_26744c;
        case 0x267450u: goto label_267450;
        case 0x267454u: goto label_267454;
        case 0x267458u: goto label_267458;
        case 0x26745cu: goto label_26745c;
        case 0x267460u: goto label_267460;
        case 0x267464u: goto label_267464;
        case 0x267468u: goto label_267468;
        case 0x26746cu: goto label_26746c;
        case 0x267470u: goto label_267470;
        case 0x267474u: goto label_267474;
        case 0x267478u: goto label_267478;
        case 0x26747cu: goto label_26747c;
        case 0x267480u: goto label_267480;
        case 0x267484u: goto label_267484;
        case 0x267488u: goto label_267488;
        case 0x26748cu: goto label_26748c;
        case 0x267490u: goto label_267490;
        case 0x267494u: goto label_267494;
        case 0x267498u: goto label_267498;
        case 0x26749cu: goto label_26749c;
        case 0x2674a0u: goto label_2674a0;
        case 0x2674a4u: goto label_2674a4;
        case 0x2674a8u: goto label_2674a8;
        case 0x2674acu: goto label_2674ac;
        case 0x2674b0u: goto label_2674b0;
        case 0x2674b4u: goto label_2674b4;
        case 0x2674b8u: goto label_2674b8;
        case 0x2674bcu: goto label_2674bc;
        case 0x2674c0u: goto label_2674c0;
        case 0x2674c4u: goto label_2674c4;
        case 0x2674c8u: goto label_2674c8;
        case 0x2674ccu: goto label_2674cc;
        case 0x2674d0u: goto label_2674d0;
        case 0x2674d4u: goto label_2674d4;
        case 0x2674d8u: goto label_2674d8;
        case 0x2674dcu: goto label_2674dc;
        case 0x2674e0u: goto label_2674e0;
        case 0x2674e4u: goto label_2674e4;
        case 0x2674e8u: goto label_2674e8;
        case 0x2674ecu: goto label_2674ec;
        case 0x2674f0u: goto label_2674f0;
        case 0x2674f4u: goto label_2674f4;
        case 0x2674f8u: goto label_2674f8;
        case 0x2674fcu: goto label_2674fc;
        case 0x267500u: goto label_267500;
        case 0x267504u: goto label_267504;
        case 0x267508u: goto label_267508;
        case 0x26750cu: goto label_26750c;
        case 0x267510u: goto label_267510;
        case 0x267514u: goto label_267514;
        case 0x267518u: goto label_267518;
        case 0x26751cu: goto label_26751c;
        case 0x267520u: goto label_267520;
        case 0x267524u: goto label_267524;
        case 0x267528u: goto label_267528;
        case 0x26752cu: goto label_26752c;
        case 0x267530u: goto label_267530;
        case 0x267534u: goto label_267534;
        case 0x267538u: goto label_267538;
        case 0x26753cu: goto label_26753c;
        case 0x267540u: goto label_267540;
        case 0x267544u: goto label_267544;
        case 0x267548u: goto label_267548;
        case 0x26754cu: goto label_26754c;
        case 0x267550u: goto label_267550;
        case 0x267554u: goto label_267554;
        case 0x267558u: goto label_267558;
        case 0x26755cu: goto label_26755c;
        case 0x267560u: goto label_267560;
        case 0x267564u: goto label_267564;
        case 0x267568u: goto label_267568;
        case 0x26756cu: goto label_26756c;
        case 0x267570u: goto label_267570;
        case 0x267574u: goto label_267574;
        case 0x267578u: goto label_267578;
        case 0x26757cu: goto label_26757c;
        case 0x267580u: goto label_267580;
        case 0x267584u: goto label_267584;
        case 0x267588u: goto label_267588;
        case 0x26758cu: goto label_26758c;
        case 0x267590u: goto label_267590;
        case 0x267594u: goto label_267594;
        case 0x267598u: goto label_267598;
        case 0x26759cu: goto label_26759c;
        case 0x2675a0u: goto label_2675a0;
        case 0x2675a4u: goto label_2675a4;
        case 0x2675a8u: goto label_2675a8;
        case 0x2675acu: goto label_2675ac;
        case 0x2675b0u: goto label_2675b0;
        case 0x2675b4u: goto label_2675b4;
        case 0x2675b8u: goto label_2675b8;
        case 0x2675bcu: goto label_2675bc;
        case 0x2675c0u: goto label_2675c0;
        case 0x2675c4u: goto label_2675c4;
        case 0x2675c8u: goto label_2675c8;
        case 0x2675ccu: goto label_2675cc;
        case 0x2675d0u: goto label_2675d0;
        case 0x2675d4u: goto label_2675d4;
        case 0x2675d8u: goto label_2675d8;
        case 0x2675dcu: goto label_2675dc;
        case 0x2675e0u: goto label_2675e0;
        case 0x2675e4u: goto label_2675e4;
        case 0x2675e8u: goto label_2675e8;
        case 0x2675ecu: goto label_2675ec;
        case 0x2675f0u: goto label_2675f0;
        case 0x2675f4u: goto label_2675f4;
        case 0x2675f8u: goto label_2675f8;
        case 0x2675fcu: goto label_2675fc;
        default: break;
    }

    ctx->pc = 0x2670a8u;

label_2670a8:
    // 0x2670a8: 0x8070500  j           func_1C1400
label_2670ac:
    if (ctx->pc == 0x2670ACu) {
        ctx->pc = 0x2670ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670A8u;
        // 0x2670ac: 0xfe09  .word       0x0000FE09                   # jalr        $zero # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $31, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2670B0u;
        goto label_2670b0;
    }
    ctx->pc = 0x2670A8u;
    ctx->pc = 0x2670ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2670A8u;
    // 0x2670ac: 0xfe09  .word       0x0000FE09                   # jalr        $zero # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    // JALR $31, $0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1400u, 0x2670A8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2670B0u;
label_2670b0:
    // 0x2670b0: 0x12242322  beq         $s1, $a0, . + 4 + (0x2322 << 2)
label_2670b4:
    if (ctx->pc == 0x2670B4u) {
        ctx->pc = 0x2670B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670B0u;
        // 0x2670b4: 0xfe151413  sd          $s5, 0x1413($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 5139), GPR_U64(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2670B8u;
        goto label_2670b8;
    }
    ctx->pc = 0x2670B0u;
    {
        const bool branch_taken_0x2670b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x2670B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670B0u;
        // 0x2670b4: 0xfe151413  sd          $s5, 0x1413($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 5139), GPR_U64(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670b0) {
            ctx->pc = 0x26FD3Cu;
            return;
        }
    }
    ctx->pc = 0x2670B8u;
label_2670b8:
    // 0x2670b8: 0x7052625  .word       0x07052625                   # INVALID     $t8, $a1, 0x2625 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2670b8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x2670B8 raw=0x07052625");
label_2670bc:
    // 0x2670bc: 0xfe0908  .word       0x00FE0908                   # jr          $a3 # 001E0900 <InstrIdType: CPU_SPECIAL>
label_2670c0:
    if (ctx->pc == 0x2670C0u) {
        ctx->pc = 0x2670C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670BCu;
        // 0x2670c0: 0xa91f8b21  swl         $ra, -0x74DF($t0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 8), 4294937377); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 31); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2670C4u;
        goto label_2670c4;
    }
    ctx->pc = 0x2670BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        ctx->pc = 0x2670C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670BCu;
        // 0x2670c0: 0xa91f8b21  swl         $ra, -0x74DF($t0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 8), 4294937377); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 31); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2670BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2670C4u;
label_2670c4:
    // 0x2670c4: 0xff27  .word       0x0000FF27                   # not         $ra, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2670c4u;
    SET_GPR_U64(ctx, 31, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_2670c8:
    // 0x2670c8: 0x1d881c27  .word       0x1D881C27                   # bgtz        $t4, . + 4 + (0x1C27 << 2) # 00080000 <InstrIdType: CPU_NORMAL>
label_2670cc:
    if (ctx->pc == 0x2670CCu) {
        ctx->pc = 0x2670CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670C8u;
        // 0x2670cc: 0xff1ea6  .word       0x00FF1EA6                   # xor         $v1, $a3, $ra # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2670D0u;
        goto label_2670d0;
    }
    ctx->pc = 0x2670C8u;
    {
        const bool branch_taken_0x2670c8 = (GPR_S64(ctx, 12) > 0);
        ctx->pc = 0x2670CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670C8u;
        // 0x2670cc: 0xff1ea6  .word       0x00FF1EA6                   # xor         $v1, $a3, $ra # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670c8) {
            ctx->pc = 0x26E168u;
            return;
        }
    }
    ctx->pc = 0x2670D0u;
label_2670d0:
    // 0x2670d0: 0x28100f0e  slti        $s0, $zero, 0xF0E
    ctx->pc = 0x2670d0u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)(int32_t)3854) ? 1 : 0);
label_2670d4:
    // 0x2670d4: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x2670d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_2670d8:
    // 0x2670d8: 0x9080728  j           func_4201CA0
label_2670dc:
    if (ctx->pc == 0x2670DCu) {
        ctx->pc = 0x2670DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670D8u;
        // 0x2670dc: 0xfe  dsrl32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2670E0u;
        goto label_2670e0;
    }
    ctx->pc = 0x2670D8u;
    ctx->pc = 0x2670DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2670D8u;
    // 0x2670dc: 0xfe  dsrl32      $zero, $zero, 3 (Delay Slot)
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4201CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4201CA0u, 0x2670D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2670E0u;
label_2670e0:
    // 0x2670e0: 0xfc2afd29  sd          $t2, -0x2D7($at)
    ctx->pc = 0x2670e0u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294966569), GPR_U64(ctx, 10));
label_2670e4:
    // 0x2670e4: 0xff2b  .word       0x0000FF2B                   # sltu        $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2670e4u;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_2670e8:
    // 0x2670e8: 0x29fd2a2b  slti        $sp, $t7, 0x2A2B
    ctx->pc = 0x2670e8u;
    SET_GPR_U64(ctx, 29, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)10795) ? 1 : 0);
label_2670ec:
    // 0x2670ec: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x2670ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_2670f0:
    // 0x2670f0: 0xfc2dfd2c  sd          $t5, -0x2D4($at)
    ctx->pc = 0x2670f0u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294966572), GPR_U64(ctx, 13));
label_2670f4:
    // 0x2670f4: 0xff2e  .word       0x0000FF2E                   # dsub        $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2670f4u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, r); }
label_2670f8:
    // 0x2670f8: 0x2cfd2d2e  sltiu       $sp, $a3, 0x2D2E
    ctx->pc = 0x2670f8u;
    SET_GPR_U64(ctx, 29, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11566) ? 1 : 0);
label_2670fc:
    // 0x2670fc: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x2670fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_267100:
    // 0x267100: 0xfc30fd2f  sd          $s0, -0x2D1($at)
    ctx->pc = 0x267100u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294966575), GPR_U64(ctx, 16));
label_267104:
    // 0x267104: 0xff31  tgeu        $zero, $zero, 1020
    ctx->pc = 0x267104u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_267108:
    // 0x267108: 0x2ffd3031  sltiu       $sp, $ra, 0x3031
    ctx->pc = 0x267108u;
    SET_GPR_U64(ctx, 29, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)(int64_t)(int32_t)12337) ? 1 : 0);
label_26710c:
    // 0x26710c: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x26710cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_267110:
    // 0x267110: 0xb0a0908  j           func_C282420
label_267114:
    if (ctx->pc == 0x267114u) {
        ctx->pc = 0x267114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267110u;
        // 0x267114: 0xfe1110  .word       0x00FE1110                   # mfhi        $v0 # 00FE0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267118u;
        goto label_267118;
    }
    ctx->pc = 0x267110u;
    ctx->pc = 0x267114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267110u;
    // 0x267114: 0xfe1110  .word       0x00FE1110                   # mfhi        $v0 # 00FE0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    SET_GPR_U64(ctx, 2, ctx->hi);
    ctx->in_delay_slot = false;
    ctx->pc = 0xC282420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC282420u, 0x267110u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x267118u;
label_267118:
    // 0x267118: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267118u;
    
label_26711c:
    // 0x26711c: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x26711cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_267120:
    // 0x267120: 0x11101703  beq         $t0, $s0, . + 4 + (0x1703 << 2)
label_267124:
    if (ctx->pc == 0x267124u) {
        ctx->pc = 0x267124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267120u;
        // 0x267124: 0xfe  dsrl32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267128u;
        goto label_267128;
    }
    ctx->pc = 0x267120u;
    {
        const bool branch_taken_0x267120 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 16));
        ctx->pc = 0x267124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267120u;
        // 0x267124: 0xfe  dsrl32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267120) {
            ctx->pc = 0x26CD30u;
            return;
        }
    }
    ctx->pc = 0x267128u;
label_267128:
    // 0x267128: 0xab0d8d0f  swl         $t5, -0x72F1($t8)
    ctx->pc = 0x267128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 24), 4294937871); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_26712c:
    // 0x26712c: 0xff030c  .word       0x00FF030C                   # syscall     12 # 00FF0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26712cu;
    ctx->pc = 0x267130u;
runtime->handleSyscall(rdram, ctx, 0x3FC0Cu);
label_267130:
    // 0x267130: 0x8c0d0c03  lw          $t5, 0xC03($zero)
    ctx->pc = 0x267130u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0xC03u));
label_267134:
    // 0x267134: 0xff0faa0e  sd          $t7, -0x55F2($t8)
    ctx->pc = 0x267134u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294945294), GPR_U64(ctx, 15));
label_267138:
    // 0x267138: 0x4020100  bltzl       $zero, . + 4 + (0x100 << 2)
label_26713c:
    if (ctx->pc == 0x26713Cu) {
        ctx->pc = 0x26713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267138u;
        // 0x26713c: 0xfe070605  sd          $a3, 0x605($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 1541), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267140u;
        goto label_267140;
    }
    ctx->pc = 0x267138u;
    {
        const bool branch_taken_0x267138 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x267138) {
            ctx->pc = 0x26713Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267138u;
            // 0x26713c: 0xfe070605  sd          $a3, 0x605($s0) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 16), 1541), GPR_U64(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26753Cu;
            goto label_26753c;
        }
    }
    ctx->pc = 0x267140u;
label_267140:
    // 0x267140: 0x6050419  .word       0x06050419                   # INVALID     $s0, $a1, 0x419 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x267140u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x267140 raw=0x06050419");
label_267144:
    // 0x267144: 0xfe07  .word       0x0000FE07                   # srav        $ra, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267144u;
    SET_GPR_S32(ctx, 31, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_267148:
    // 0x267148: 0x12020100  beq         $s0, $v0, . + 4 + (0x100 << 2)
label_26714c:
    if (ctx->pc == 0x26714Cu) {
        ctx->pc = 0x26714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267148u;
        // 0x26714c: 0xff13  .word       0x0000FF13                   # mtlo        $zero # 0000FF00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->lo = GPR_U64(ctx, 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267150u;
        goto label_267150;
    }
    ctx->pc = 0x267148u;
    {
        const bool branch_taken_0x267148 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x26714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267148u;
        // 0x26714c: 0xff13  .word       0x0000FF13                   # mtlo        $zero # 0000FF00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->lo = GPR_U64(ctx, 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267148) {
            ctx->pc = 0x26754Cu;
            goto label_26754c;
        }
    }
    ctx->pc = 0x267150u;
label_267150:
    // 0x267150: 0x158e1413  bne         $t4, $t6, . + 4 + (0x1413 << 2)
label_267154:
    if (ctx->pc == 0x267154u) {
        ctx->pc = 0x267154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267150u;
        // 0x267154: 0xff16ac  .word       0x00FF16AC                   # dadd        $v0, $a3, $ra # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 7); int64_t b = (int64_t)GPR_S64(ctx, 31); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x267158u;
        goto label_267158;
    }
    ctx->pc = 0x267150u;
    {
        const bool branch_taken_0x267150 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 14));
        ctx->pc = 0x267154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267150u;
        // 0x267154: 0xff16ac  .word       0x00FF16AC                   # dadd        $v0, $a3, $ra # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 7); int64_t b = (int64_t)GPR_S64(ctx, 31); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, r); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x267150) {
            ctx->pc = 0x26C1A0u;
            return;
        }
    }
    ctx->pc = 0x267158u;
label_267158:
    // 0x267158: 0x5041c03  .word       0x05041C03                   # INVALID     $t0, $a0, 0x1C03 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x267158u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x267158 raw=0x05041C03");
label_26715c:
    // 0x26715c: 0xfe0706  .word       0x00FE0706                   # srlv        $zero, $fp, $a3 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26715cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 30), GPR_U32(ctx, 7) & 0x1F));
label_267160:
    // 0x267160: 0xab0d8d0f  swl         $t5, -0x72F1($t8)
    ctx->pc = 0x267160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 24), 4294937871); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_267164:
    // 0x267164: 0xff1d180c  sd          $sp, 0x180C($t8)
    ctx->pc = 0x267164u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 6156), GPR_U64(ctx, 29));
label_267168:
    // 0x267168: 0x605041d  .word       0x0605041D                   # INVALID     $s0, $a1, 0x41D # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x267168u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x267168 raw=0x0605041D");
label_26716c:
    // 0x26716c: 0xfe07  .word       0x0000FE07                   # srav        $ra, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26716cu;
    SET_GPR_S32(ctx, 31, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_267170:
    // 0x267170: 0xb0a0908  j           func_C282420
label_267174:
    if (ctx->pc == 0x267174u) {
        ctx->pc = 0x267174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267170u;
        // 0x267174: 0xff1e  .word       0x0000FF1E                   # ddiv        $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x267174 raw=0x0000FF1E");
        ctx->in_delay_slot = false;
        ctx->pc = 0x267178u;
        goto label_267178;
    }
    ctx->pc = 0x267170u;
    ctx->pc = 0x267174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267170u;
    // 0x267174: 0xff1e  .word       0x0000FF1E                   # ddiv        $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x267174 raw=0x0000FF1E");
    ctx->in_delay_slot = false;
    ctx->pc = 0xC282420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC282420u, 0x267170u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x267178u;
label_267178:
    // 0x267178: 0x1110171e  beq         $t0, $s0, . + 4 + (0x171E << 2)
label_26717c:
    if (ctx->pc == 0x26717Cu) {
        ctx->pc = 0x26717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267178u;
        // 0x26717c: 0xfe  dsrl32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267180u;
        goto label_267180;
    }
    ctx->pc = 0x267178u;
    {
        const bool branch_taken_0x267178 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 16));
        ctx->pc = 0x26717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267178u;
        // 0x26717c: 0xfe  dsrl32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267178) {
            ctx->pc = 0x26CDF4u;
            return;
        }
    }
    ctx->pc = 0x267180u;
label_267180:
    // 0x267180: 0x1e020100  .word       0x1E020100                   # bgtz        $s0, . + 4 + (0x100 << 2) # 00020000 <InstrIdType: CPU_NORMAL>
label_267184:
    if (ctx->pc == 0x267184u) {
        ctx->pc = 0x267184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267180u;
        // 0x267184: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267188u;
        goto label_267188;
    }
    ctx->pc = 0x267180u;
    {
        const bool branch_taken_0x267180 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x267184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267180u;
        // 0x267184: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267180) {
            ctx->pc = 0x267584u;
            goto label_267584;
        }
    }
    ctx->pc = 0x267188u;
label_267188:
    // 0x267188: 0x1ffd2021  .word       0x1FFD2021                   # bgtz        $ra, . + 4 + (0x2021 << 2) # 001D0000 <InstrIdType: CPU_NORMAL>
label_26718c:
    if (ctx->pc == 0x26718Cu) {
        ctx->pc = 0x26718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267188u;
        // 0x26718c: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267190u;
        goto label_267190;
    }
    ctx->pc = 0x267188u;
    {
        const bool branch_taken_0x267188 = (GPR_S64(ctx, 31) > 0);
        ctx->pc = 0x26718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267188u;
        // 0x26718c: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267188) {
            ctx->pc = 0x26F210u;
            return;
        }
    }
    ctx->pc = 0x267190u;
label_267190:
    // 0x267190: 0x22fd2324  addi        $sp, $s7, 0x2324
    ctx->pc = 0x267190u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 23), (int32_t)8996, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
label_267194:
    // 0x267194: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x267194u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_267198:
    // 0x267198: 0x25fd2627  addiu       $sp, $t7, 0x2627
    ctx->pc = 0x267198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 15), 9767));
label_26719c:
    // 0x26719c: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x26719cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_2671a0:
    // 0x2671a0: 0x7900609  bltzal      $gp, . + 4 + (0x609 << 2)
label_2671a4:
    if (ctx->pc == 0x2671A4u) {
        ctx->pc = 0x2671A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671A0u;
        // 0x2671a4: 0xff08ae  .word       0x00FF08AE                   # dsub        $at, $a3, $ra # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 7); int64_t b = (int64_t)GPR_S64(ctx, 31); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2671A8u;
        goto label_2671a8;
    }
    ctx->pc = 0x2671A0u;
    {
        const bool branch_taken_0x2671a0 = (GPR_S64(ctx, 28) < 0);
        SET_GPR_U32(ctx, 31, 0x2671A8u);
        ctx->pc = 0x2671A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671A0u;
        // 0x2671a4: 0xff08ae  .word       0x00FF08AE                   # dsub        $at, $a3, $ra # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 7); int64_t b = (int64_t)GPR_S64(ctx, 31); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, r); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2671a0) {
            ctx->pc = 0x2689C8u;
            return;
        }
    }
    ctx->pc = 0x2671A8u;
label_2671a8:
    // 0x2671a8: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2671a8u;
    
label_2671ac:
    // 0x2671ac: 0xff091004  sd          $t1, 0x1004($t8)
    ctx->pc = 0x2671acu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4100), GPR_U64(ctx, 9));
label_2671b0:
    // 0x2671b0: 0xc0b1109  jal         func_2C4424
label_2671b4:
    if (ctx->pc == 0x2671B4u) {
        ctx->pc = 0x2671B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671B0u;
        // 0x2671b4: 0xfe0f0e0d  sd          $t7, 0xE0D($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 3597), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2671B8u;
        goto label_2671b8;
    }
    ctx->pc = 0x2671B0u;
    SET_GPR_U32(ctx, 31, 0x2671B8u);
    ctx->pc = 0x2671B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2671B0u;
    // 0x2671b4: 0xfe0f0e0d  sd          $t7, 0xE0D($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 3597), GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4424u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4424u, 0x2671B0u, 0x2671B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2671B8u;
label_2671b8:
    // 0x2671b8: 0x7900612  bltzal      $gp, . + 4 + (0x612 << 2)
label_2671bc:
    if (ctx->pc == 0x2671BCu) {
        ctx->pc = 0x2671BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671B8u;
        // 0x2671bc: 0xff08ae  .word       0x00FF08AE                   # dsub        $at, $a3, $ra # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 7); int64_t b = (int64_t)GPR_S64(ctx, 31); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2671C0u;
        goto label_2671c0;
    }
    ctx->pc = 0x2671B8u;
    {
        const bool branch_taken_0x2671b8 = (GPR_S64(ctx, 28) < 0);
        SET_GPR_U32(ctx, 31, 0x2671C0u);
        ctx->pc = 0x2671BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671B8u;
        // 0x2671bc: 0xff08ae  .word       0x00FF08AE                   # dsub        $at, $a3, $ra # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 7); int64_t b = (int64_t)GPR_S64(ctx, 31); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, r); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2671b8) {
            ctx->pc = 0x268A04u;
            return;
        }
    }
    ctx->pc = 0x2671C0u;
label_2671c0:
    // 0x2671c0: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2671c0u;
    
label_2671c4:
    // 0x2671c4: 0xff191804  sd          $t9, 0x1804($t8)
    ctx->pc = 0x2671c4u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 6148), GPR_U64(ctx, 25));
label_2671c8:
    // 0x2671c8: 0xc041819  jal         func_106064
label_2671cc:
    if (ctx->pc == 0x2671CCu) {
        ctx->pc = 0x2671CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671C8u;
        // 0x2671cc: 0xfe0f0e0d  sd          $t7, 0xE0D($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 3597), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2671D0u;
        goto label_2671d0;
    }
    ctx->pc = 0x2671C8u;
    SET_GPR_U32(ctx, 31, 0x2671D0u);
    ctx->pc = 0x2671CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2671C8u;
    // 0x2671cc: 0xfe0f0e0d  sd          $t7, 0xE0D($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 3597), GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106064u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106064u, 0x2671C8u, 0x2671D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2671D0u;
label_2671d0:
    // 0x2671d0: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2671d0u;
    
label_2671d4:
    // 0x2671d4: 0xff1c  .word       0x0000FF1C                   # dmult       $zero, $zero # 0000FF00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2671d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2671D4 raw=0x0000FF1C");
label_2671d8:
    // 0x2671d8: 0xfc1efd1d  sd          $fp, -0x2E3($zero)
    ctx->pc = 0x2671d8u;
    runtime->Store64(rdram, ctx, 0xFFFFFD1Du, GPR_U64(ctx, 30));
label_2671dc:
    // 0x2671dc: 0xff1f  .word       0x0000FF1F                   # ddivu       $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2671dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2671DC raw=0x0000FF1F");
label_2671e0:
    // 0x2671e0: 0x1dfd1e1f  .word       0x1DFD1E1F                   # bgtz        $t7, . + 4 + (0x1E1F << 2) # 001D0000 <InstrIdType: CPU_NORMAL>
label_2671e4:
    if (ctx->pc == 0x2671E4u) {
        ctx->pc = 0x2671E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671E0u;
        // 0x2671e4: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2671E8u;
        goto label_2671e8;
    }
    ctx->pc = 0x2671E0u;
    {
        const bool branch_taken_0x2671e0 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x2671E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671E0u;
        // 0x2671e4: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2671e0) {
            ctx->pc = 0x26EA60u;
            return;
        }
    }
    ctx->pc = 0x2671E8u;
label_2671e8:
    // 0x2671e8: 0xfc21fd20  sd          $at, -0x2E0($at)
    ctx->pc = 0x2671e8u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294966560), GPR_U64(ctx, 1));
label_2671ec:
    // 0x2671ec: 0xff22  .word       0x0000FF22                   # neg         $ra, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2671ecu;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_2671f0:
    // 0x2671f0: 0x20fd2122  addi        $sp, $a3, 0x2122
    ctx->pc = 0x2671f0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)8482, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
label_2671f4:
    // 0x2671f4: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x2671f4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_2671f8:
    // 0x2671f8: 0xfc24fd23  sd          $a0, -0x2DD($at)
    ctx->pc = 0x2671f8u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 4294966563), GPR_U64(ctx, 4));
label_2671fc:
    // 0x2671fc: 0xff25  .word       0x0000FF25                   # move        $ra, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2671fcu;
    SET_GPR_U64(ctx, 31, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_267200:
    // 0x267200: 0x23fd2425  addi        $sp, $ra, 0x2425
    ctx->pc = 0x267200u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 31), (int32_t)9253, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
label_267204:
    // 0x267204: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x267204u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_267208:
    // 0x267208: 0xa090807  j           func_824201C
label_26720c:
    if (ctx->pc == 0x26720Cu) {
        ctx->pc = 0x26720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267208u;
        // 0x26720c: 0xfe171615  sd          $s7, 0x1615($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 5653), GPR_U64(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267210u;
        goto label_267210;
    }
    ctx->pc = 0x267208u;
    ctx->pc = 0x26720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267208u;
    // 0x26720c: 0xfe171615  sd          $s7, 0x1615($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 5653), GPR_U64(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824201Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824201Cu, 0x267208u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x267210u;
label_267210:
    // 0x267210: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267210u;
    
label_267214:
    // 0x267214: 0xfe060504  sd          $a2, 0x504($s0)
    ctx->pc = 0x267214u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 1284), GPR_U64(ctx, 6));
label_267218:
    // 0x267218: 0xd0c0b0f  jal         func_4302C3C
label_26721c:
    if (ctx->pc == 0x26721Cu) {
        ctx->pc = 0x26721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267218u;
        // 0x26721c: 0xfe0e  .word       0x0000FE0E                   # INVALID     $zero, $zero, -0x1F2 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x26721C raw=0x0000FE0E");
        ctx->in_delay_slot = false;
        ctx->pc = 0x267220u;
        goto label_267220;
    }
    ctx->pc = 0x267218u;
    SET_GPR_U32(ctx, 31, 0x267220u);
    ctx->pc = 0x26721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267218u;
    // 0x26721c: 0xfe0e  .word       0x0000FE0E                   # INVALID     $zero, $zero, -0x1F2 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x26721C raw=0x0000FE0E");
    ctx->in_delay_slot = false;
    ctx->pc = 0x4302C3Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4302C3Cu, 0x267218u, 0x267220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267220u;
label_267220:
    // 0x267220: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267220u;
    
label_267224:
    // 0x267224: 0xff1004  sllv        $v0, $ra, $a3
    ctx->pc = 0x267224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_267228:
    // 0x267228: 0xc0b0a10  jal         func_2C2840
label_26722c:
    if (ctx->pc == 0x26722Cu) {
        ctx->pc = 0x26722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267228u;
        // 0x26722c: 0xfe0e0d  break       254, 56 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267230u;
        goto label_267230;
    }
    ctx->pc = 0x267228u;
    SET_GPR_U32(ctx, 31, 0x267230u);
    ctx->pc = 0x26722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267228u;
    // 0x26722c: 0xfe0e0d  break       254, 56 (Delay Slot)
    runtime->handleBreak(rdram, ctx);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2840u, 0x267228u, 0x267230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267230u;
label_267230:
    // 0x267230: 0xb9099b08  swr         $t1, -0x64F8($t0)
    ctx->pc = 0x267230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 4294941448); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_267234:
    // 0x267234: 0xff10  .word       0x0000FF10                   # mfhi        $ra # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267234u;
    SET_GPR_U64(ctx, 31, ctx->hi);
label_267238:
    // 0x267238: 0xbb089d0a  swr         $t0, -0x62F6($t8)
    ctx->pc = 0x267238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 24), 4294941962); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_26723c:
    // 0x26723c: 0xff1312  .word       0x00FF1312                   # mflo        $v0 # 00FF0300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26723cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_267240:
    // 0x267240: 0x9c081213  lwu         $t0, 0x1213($zero)
    ctx->pc = 0x267240u;
    SET_GPR_ZE32(ctx, 8, FAST_READ32(0x1213u));
label_267244:
    // 0x267244: 0xff0aba09  sd          $t2, -0x45F7($t8)
    ctx->pc = 0x267244u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294949385), GPR_U64(ctx, 10));
label_267248:
    // 0x267248: 0x100f0e14  beq         $zero, $t7, . + 4 + (0xE14 << 2)
label_26724c:
    if (ctx->pc == 0x26724Cu) {
        ctx->pc = 0x26724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267248u;
        // 0x26724c: 0xfe11  .word       0x0000FE11                   # mthi        $zero # 0000FE00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->hi = GPR_U64(ctx, 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267250u;
        goto label_267250;
    }
    ctx->pc = 0x267248u;
    {
        const bool branch_taken_0x267248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 15));
        ctx->pc = 0x26724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267248u;
        // 0x26724c: 0xfe11  .word       0x0000FE11                   # mthi        $zero # 0000FE00 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->hi = GPR_U64(ctx, 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267248) {
            ctx->pc = 0x26AA9Cu;
            return;
        }
    }
    ctx->pc = 0x267250u;
label_267250:
    // 0x267250: 0x9c081216  lwu         $t0, 0x1216($zero)
    ctx->pc = 0x267250u;
    SET_GPR_ZE32(ctx, 8, FAST_READ32(0x1216u));
label_267254:
    // 0x267254: 0xff0aba09  sd          $t2, -0x45F7($t8)
    ctx->pc = 0x267254u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294949385), GPR_U64(ctx, 10));
label_267258:
    // 0x267258: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267258u;
    
label_26725c:
    // 0x26725c: 0xff1415  .word       0x00FF1415                   # INVALID     $a3, $ra, 0x1415 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26725cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x26725C raw=0x00FF1415");
label_267260:
    // 0x267260: 0xf0e1514  jal         func_C385450
label_267264:
    if (ctx->pc == 0x267264u) {
        ctx->pc = 0x267264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267260u;
        // 0x267264: 0xfe1110  .word       0x00FE1110                   # mfhi        $v0 # 00FE0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267268u;
        goto label_267268;
    }
    ctx->pc = 0x267260u;
    SET_GPR_U32(ctx, 31, 0x267268u);
    ctx->pc = 0x267264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267260u;
    // 0x267264: 0xfe1110  .word       0x00FE1110                   # mfhi        $v0 # 00FE0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    SET_GPR_U64(ctx, 2, ctx->hi);
    ctx->in_delay_slot = false;
    ctx->pc = 0xC385450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC385450u, 0x267260u, 0x267268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267268u;
label_267268:
    // 0x267268: 0xbb089d0a  swr         $t0, -0x62F6($t8)
    ctx->pc = 0x267268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 24), 4294941962); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_26726c:
    // 0x26726c: 0xff17  .word       0x0000FF17                   # dsrav       $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26726cu;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_267270:
    // 0x267270: 0x99c0817  j           func_670205C
label_267274:
    if (ctx->pc == 0x267274u) {
        ctx->pc = 0x267274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267270u;
        // 0x267274: 0xff0aba  .word       0x00FF0ABA                   # dsrl        $at, $ra, 10 # 00E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 1, GPR_U64(ctx, 31) >> 10);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267278u;
        goto label_267278;
    }
    ctx->pc = 0x267270u;
    ctx->pc = 0x267274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267270u;
    // 0x267274: 0xff0aba  .word       0x00FF0ABA                   # dsrl        $at, $ra, 10 # 00E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 31) >> 10);
    ctx->in_delay_slot = false;
    ctx->pc = 0x670205Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670205Cu, 0x267270u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x267278u;
label_267278:
    // 0x267278: 0xfd191a1b  sd          $t9, 0x1A1B($t0)
    ctx->pc = 0x267278u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 6683), GPR_U64(ctx, 25));
label_26727c:
    // 0x26727c: 0xff18  .word       0x0000FF18                   # mult        $ra, $zero, $zero # 00000700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26727cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 31, (int32_t)result); }
label_267280:
    // 0x267280: 0xfd1d1e1f  sd          $sp, 0x1E1F($t0)
    ctx->pc = 0x267280u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 7711), GPR_U64(ctx, 29));
label_267284:
    // 0x267284: 0xff1c  .word       0x0000FF1C                   # dmult       $zero, $zero # 0000FF00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267284u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x267284 raw=0x0000FF1C");
label_267288:
    // 0x267288: 0xfd19201a  sd          $t9, 0x201A($t0)
    ctx->pc = 0x267288u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8218), GPR_U64(ctx, 25));
label_26728c:
    // 0x26728c: 0xff18  .word       0x0000FF18                   # mult        $ra, $zero, $zero # 00000700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26728cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 31, (int32_t)result); }
label_267290:
    // 0x267290: 0xfc01fd00  sd          $at, -0x300($zero)
    ctx->pc = 0x267290u;
    runtime->Store64(rdram, ctx, 0xFFFFFD00u, GPR_U64(ctx, 1));
label_267294:
    // 0x267294: 0xff02  srl         $ra, $zero, 28
    ctx->pc = 0x267294u;
    SET_GPR_S32(ctx, 31, (int32_t)SRL32(GPR_U32(ctx, 0), 28));
label_267298:
    // 0x267298: 0xfd0102  .word       0x00FD0102                   # srl         $zero, $sp, 4 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267298u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 29), 4));
label_26729c:
    // 0x26729c: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x26729cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_2672a0:
    // 0x2672a0: 0xfc04fd03  sd          $a0, -0x2FD($zero)
    ctx->pc = 0x2672a0u;
    runtime->Store64(rdram, ctx, 0xFFFFFD03u, GPR_U64(ctx, 4));
label_2672a4:
    // 0x2672a4: 0xff05  .word       0x0000FF05                   # INVALID     $zero, $zero, -0xFB # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2672A4 raw=0x0000FF05");
label_2672a8:
    // 0x2672a8: 0x3fd0405  .word       0x03FD0405                   # INVALID     $ra, $sp, 0x405 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2672A8 raw=0x03FD0405");
label_2672ac:
    // 0x2672ac: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x2672acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_2672b0:
    // 0x2672b0: 0xfc07fd06  sd          $a3, -0x2FA($zero)
    ctx->pc = 0x2672b0u;
    runtime->Store64(rdram, ctx, 0xFFFFFD06u, GPR_U64(ctx, 7));
label_2672b4:
    // 0x2672b4: 0xff08  .word       0x0000FF08                   # jr          $zero # 0000FF00 <InstrIdType: CPU_SPECIAL>
label_2672b8:
    if (ctx->pc == 0x2672B8u) {
        ctx->pc = 0x2672B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672B4u;
        // 0x2672b8: 0x6fd0708  .word       0x06FD0708                   # INVALID     $s7, $sp, 0x708 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1D at 0x2672B8 raw=0x06FD0708");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2672BCu;
        goto label_2672bc;
    }
    ctx->pc = 0x2672B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2672B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672B4u;
        // 0x2672b8: 0x6fd0708  .word       0x06FD0708                   # INVALID     $s7, $sp, 0x708 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1D at 0x2672B8 raw=0x06FD0708");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2672B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2672BCu;
label_2672bc:
    // 0x2672bc: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x2672bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_2672c0:
    // 0x2672c0: 0x2f10001  .word       0x02F10001                   # INVALID     $s7, $s1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672c0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2672C0 raw=0x02F10001");
label_2672c4:
    // 0x2672c4: 0x1017b  dsra        $zero, $at, 5
    ctx->pc = 0x2672c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 1) >> 5);
label_2672c8:
    // 0x2672c8: 0x2671b0  tge         $at, $a2, 454
    ctx->pc = 0x2672c8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2672cc:
    // 0x2672cc: 0x261430  tge         $at, $a2, 80
    ctx->pc = 0x2672ccu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2672d0:
    // 0x2672d0: 0x261ba0  .word       0x00261BA0                   # add         $v1, $at, $a2 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672d0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2672d4:
    // 0x2672d4: 0x261980  .word       0x00261980                   # sll         $v1, $a2, 6 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
label_2672d8:
    // 0x2672d8: 0x267140  .word       0x00267140                   # sll         $t6, $a2, 5 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672d8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
label_2672dc:
    // 0x2672dc: 0x2614e0  .word       0x002614E0                   # add         $v0, $at, $a2 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672dcu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_2672e0:
    // 0x2672e0: 0x2619e0  .word       0x002619E0                   # add         $v1, $at, $a2 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672e0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2672e4:
    // 0x2672e4: 0x261be0  .word       0x00261BE0                   # add         $v1, $at, $a2 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672e4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2672e8:
    // 0x2672e8: 0x267140  .word       0x00267140                   # sll         $t6, $a2, 5 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672e8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
label_2672ec:
    // 0x2672ec: 0x2671c0  .word       0x002671C0                   # sll         $t6, $a2, 7 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 7));
label_2672f0:
    // 0x2672f0: 0x2619e0  .word       0x002619E0                   # add         $v1, $at, $a2 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672f0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2672f4:
    // 0x2672f4: 0x261c00  .word       0x00261C00                   # sll         $v1, $a2, 16 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2672f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
label_2672f8:
    // 0x2672f8: 0x2671c8  .word       0x002671C8                   # jr          $at # 000671C0 <InstrIdType: CPU_SPECIAL>
label_2672fc:
    if (ctx->pc == 0x2672FCu) {
        ctx->pc = 0x2672FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672F8u;
        // 0x2672fc: 0x261460  .word       0x00261460                   # add         $v0, $at, $a2 # 00000440 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
        ctx->in_delay_slot = false;
        ctx->pc = 0x267300u;
        goto label_267300;
    }
    ctx->pc = 0x2672F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2672FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672F8u;
        // 0x2672fc: 0x261460  .word       0x00261460                   # add         $v0, $at, $a2 # 00000440 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2672F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x267300u;
label_267300:
    // 0x267300: 0x261c10  .word       0x00261C10                   # mfhi        $v1 # 00260400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267300u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_267304:
    // 0x267304: 0x2619f0  tge         $at, $a2, 103
    ctx->pc = 0x267304u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_267308:
    // 0x267308: 0x261470  tge         $at, $a2, 81
    ctx->pc = 0x267308u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_26730c:
    // 0x26730c: 0x2614e0  .word       0x002614E0                   # add         $v0, $at, $a2 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26730cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_267310:
    // 0x267310: 0x261a10  .word       0x00261A10                   # mfhi        $v1 # 00260200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267310u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_267314:
    // 0x267314: 0x261be0  .word       0x00261BE0                   # add         $v1, $at, $a2 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267314u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_267318:
    // 0x267318: 0x2614c0  .word       0x002614C0                   # sll         $v0, $a2, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 19));
label_26731c:
    // 0x26731c: 0x261460  .word       0x00261460                   # add         $v0, $at, $a2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26731cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_267320:
    // 0x267320: 0x261b60  .word       0x00261B60                   # add         $v1, $at, $a2 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267320u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_267324:
    // 0x267324: 0x2619f0  tge         $at, $a2, 103
    ctx->pc = 0x267324u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_267328:
    // 0x267328: 0x2614a0  .word       0x002614A0                   # add         $v0, $at, $a2 # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267328u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_26732c:
    // 0x26732c: 0x2671a8  .word       0x002671A8                   # mfsa        $t6 # 00260180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26732cu;
    SET_GPR_U32(ctx, 14, ctx->sa);
label_267330:
    // 0x267330: 0x261a90  .word       0x00261A90                   # mfhi        $v1 # 00260280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267330u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_267334:
    // 0x267334: 0x261b90  .word       0x00261B90                   # mfhi        $v1 # 00260380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267334u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_267338:
    // 0x267338: 0x2671b0  tge         $at, $a2, 454
    ctx->pc = 0x267338u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_26733c:
    // 0x26733c: 0x261460  .word       0x00261460                   # add         $v0, $at, $a2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26733cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_267340:
    // 0x267340: 0x261ba0  .word       0x00261BA0                   # add         $v1, $at, $a2 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267340u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_267344:
    // 0x267344: 0x2619f0  tge         $at, $a2, 103
    ctx->pc = 0x267344u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_267348:
    // 0x267348: 0x267158  .word       0x00267158                   # mult        $t6, $at, $a2 # 00000140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x267348u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_26734c:
    // 0x26734c: 0x2614e0  .word       0x002614E0                   # add         $v0, $at, $a2 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26734cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_267350:
    // 0x267350: 0x261aa8  .word       0x00261AA8                   # mfsa        $v1 # 00260280 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x267350u;
    SET_GPR_U32(ctx, 3, ctx->sa);
label_267354:
    // 0x267354: 0x261be0  .word       0x00261BE0                   # add         $v1, $at, $a2 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267354u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_267358:
    // 0x267358: 0x261560  .word       0x00261560                   # add         $v0, $at, $a2 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267358u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_26735c:
    // 0x26735c: 0x267220  .word       0x00267220                   # add         $t6, $at, $a2 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26735cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 14, (int32_t)result);     } }
label_267360:
    // 0x267360: 0x261d80  .word       0x00261D80                   # sll         $v1, $a2, 22 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 22));
label_267364:
    // 0x267364: 0x261e60  .word       0x00261E60                   # add         $v1, $at, $a2 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267364u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_267368:
    // 0x267368: 0x267228  .word       0x00267228                   # mfsa        $t6 # 00260200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x267368u;
    SET_GPR_U32(ctx, 14, ctx->sa);
label_26736c:
    // 0x26736c: 0x261570  tge         $at, $a2, 85
    ctx->pc = 0x26736cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_267370:
    // 0x267370: 0x261e70  tge         $at, $a2, 121
    ctx->pc = 0x267370u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_267374:
    // 0x267374: 0x261da0  .word       0x00261DA0                   # add         $v1, $at, $a2 # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267374u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_267378:
    // 0x267378: 0x267218  .word       0x00267218                   # mult        $t6, $at, $a2 # 00000200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x267378u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_26737c:
    // 0x26737c: 0x261570  tge         $at, $a2, 85
    ctx->pc = 0x26737cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_267380:
    // 0x267380: 0x261e50  .word       0x00261E50                   # mfhi        $v1 # 00260640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267380u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_267384:
    // 0x267384: 0x261da0  .word       0x00261DA0                   # add         $v1, $at, $a2 # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267384u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_267388:
    // 0x267388: 0x261560  .word       0x00261560                   # add         $v0, $at, $a2 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267388u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_26738c:
    // 0x26738c: 0x2615c0  .word       0x002615C0                   # sll         $v0, $a2, 23 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26738cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 23));
label_267390:
    // 0x267390: 0x261d80  .word       0x00261D80                   # sll         $v1, $a2, 22 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 22));
label_267394:
    // 0x267394: 0x261e90  .word       0x00261E90                   # mfhi        $v1 # 00260680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267394u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_267398:
    // 0x267398: 0x2615d0  .word       0x002615D0                   # mfhi        $v0 # 002605C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267398u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_26739c:
    // 0x26739c: 0x261570  tge         $at, $a2, 85
    ctx->pc = 0x26739cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2673a0:
    // 0x2673a0: 0x261eb0  tge         $at, $a2, 122
    ctx->pc = 0x2673a0u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2673a4:
    // 0x2673a4: 0x261da0  .word       0x00261DA0                   # add         $v1, $at, $a2 # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673a4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2673a8:
    // 0x2673a8: 0x267260  .word       0x00267260                   # add         $t6, $at, $a2 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673a8u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 14, (int32_t)result);     } }
label_2673ac:
    // 0x2673ac: 0x2615b0  tge         $at, $a2, 86
    ctx->pc = 0x2673acu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2673b0:
    // 0x2673b0: 0x261f58  .word       0x00261F58                   # mult        $v1, $at, $a2 # 00000740 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2673b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2673b4:
    // 0x2673b4: 0x261e30  tge         $at, $a2, 120
    ctx->pc = 0x2673b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2673b8:
    // 0x2673b8: 0x267168  .word       0x00267168                   # mfsa        $t6 # 00260140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2673b8u;
    SET_GPR_U32(ctx, 14, ctx->sa);
label_2673bc:
    // 0x2673bc: 0x2614e0  .word       0x002614E0                   # add         $v0, $at, $a2 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673bcu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_2673c0:
    // 0x2673c0: 0x261ad0  .word       0x00261AD0                   # mfhi        $v1 # 002602C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673c0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2673c4:
    // 0x2673c4: 0x261be0  .word       0x00261BE0                   # add         $v1, $at, $a2 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673c4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2673c8:
    // 0x2673c8: 0x2614c0  .word       0x002614C0                   # sll         $v0, $a2, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 19));
label_2673cc:
    // 0x2673cc: 0x261430  tge         $at, $a2, 80
    ctx->pc = 0x2673ccu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2673d0:
    // 0x2673d0: 0x261b60  .word       0x00261B60                   # add         $v1, $at, $a2 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673d0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2673d4:
    // 0x2673d4: 0x261980  .word       0x00261980                   # sll         $v1, $a2, 6 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
label_2673d8:
    // 0x2673d8: 0x2614c0  .word       0x002614C0                   # sll         $v0, $a2, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 19));
label_2673dc:
    // 0x2673dc: 0x267170  tge         $at, $a2, 453
    ctx->pc = 0x2673dcu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2673e0:
    // 0x2673e0: 0x261b60  .word       0x00261B60                   # add         $v1, $at, $a2 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673e0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2673e4:
    // 0x2673e4: 0x261af8  .word       0x00261AF8                   # dsll        $v1, $a2, 11 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << 11);
label_2673e8:
    // 0x2673e8: 0x267178  .word       0x00267178                   # dsll        $t6, $a2, 5 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) << 5);
label_2673ec:
    // 0x2673ec: 0x261380  .word       0x00261380                   # sll         $v0, $a2, 14 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2673ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 14));
label_2673f0:
    // 0x2673f0: 0x261b08  .word       0x00261B08                   # jr          $at # 00061B00 <InstrIdType: CPU_SPECIAL>
label_2673f4:
    if (ctx->pc == 0x2673F4u) {
        ctx->pc = 0x2673F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673F0u;
        // 0x2673f4: 0x2616d0  .word       0x002616D0                   # mfhi        $v0 # 002606C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2673F8u;
        goto label_2673f8;
    }
    ctx->pc = 0x2673F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2673F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673F0u;
        // 0x2673f4: 0x2616d0  .word       0x002616D0                   # mfhi        $v0 # 002606C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2673F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2673F8u;
label_2673f8:
    // 0x2673f8: 0x267088  .word       0x00267088                   # jr          $at # 00067080 <InstrIdType: CPU_SPECIAL>
label_2673fc:
    if (ctx->pc == 0x2673FCu) {
        ctx->pc = 0x2673FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673F8u;
        // 0x2673fc: 0x2670d0  .word       0x002670D0                   # mfhi        $t6 # 002600C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 14, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267400u;
        goto label_267400;
    }
    ctx->pc = 0x2673F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2673FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673F8u;
        // 0x2673fc: 0x2670d0  .word       0x002670D0                   # mfhi        $t6 # 002600C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 14, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2673F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x267400u;
label_267400:
    // 0x267400: 0x261650  .word       0x00261650                   # mfhi        $v0 # 00260640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267400u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_267404:
    // 0x267404: 0x261878  .word       0x00261878                   # dsll        $v1, $a2, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << 1);
label_267408:
    // 0x267408: 0x2670d8  .word       0x002670D8                   # mult        $t6, $at, $a2 # 000000C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x267408u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_26740c:
    // 0x26740c: 0x261390  .word       0x00261390                   # mfhi        $v0 # 00260380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26740cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_267410:
    // 0x267410: 0x261888  .word       0x00261888                   # jr          $at # 00061880 <InstrIdType: CPU_SPECIAL>
label_267414:
    if (ctx->pc == 0x267414u) {
        ctx->pc = 0x267414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267410u;
        // 0x267414: 0x261700  .word       0x00261700                   # sll         $v0, $a2, 28 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267418u;
        goto label_267418;
    }
    ctx->pc = 0x267410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x267414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267410u;
        // 0x267414: 0x261700  .word       0x00261700                   # sll         $v0, $a2, 28 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267410u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x267418u;
label_267418:
    // 0x267418: 0x267098  .word       0x00267098                   # mult        $t6, $at, $a2 # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x267418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_26741c:
    // 0x26741c: 0x267180  .word       0x00267180                   # sll         $t6, $a2, 6 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26741cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
label_267420:
    // 0x267420: 0x2616f0  tge         $at, $a2, 91
    ctx->pc = 0x267420u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_267424:
    // 0x267424: 0x261b18  .word       0x00261B18                   # mult        $v1, $at, $a2 # 00000300 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x267424u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_267428:
    // 0x267428: 0xff1203  .word       0x00FF1203                   # sra         $v0, $ra, 8 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267428u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 31), 8));
label_26742c:
    // 0x26742c: 0xff040203  sd          $a0, 0x203($t8)
    ctx->pc = 0x26742cu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 515), GPR_U64(ctx, 4));
label_267430:
    // 0x267430: 0xff1705  .word       0x00FF1705                   # INVALID     $a3, $ra, 0x1705 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267430u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x267430 raw=0x00FF1705");
label_267434:
    // 0x267434: 0xff1705  .word       0x00FF1705                   # INVALID     $a3, $ra, 0x1705 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267434u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x267434 raw=0x00FF1705");
label_267438:
    // 0x267438: 0x3020405  .word       0x03020405                   # INVALID     $t8, $v0, 0x405 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267438u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x267438 raw=0x03020405");
label_26743c:
    // 0x26743c: 0xff12  .word       0x0000FF12                   # mflo        $ra # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26743cu;
    SET_GPR_U64(ctx, 31, ctx->lo);
label_267440:
    // 0x267440: 0x12030204  beq         $s0, $v1, . + 4 + (0x204 << 2)
label_267444:
    if (ctx->pc == 0x267444u) {
        ctx->pc = 0x267444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267440u;
        // 0x267444: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267448u;
        goto label_267448;
    }
    ctx->pc = 0x267440u;
    {
        const bool branch_taken_0x267440 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x267444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267440u;
        // 0x267444: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267440) {
            ctx->pc = 0x267C54u;
            return;
        }
    }
    ctx->pc = 0x267448u;
label_267448:
    // 0x267448: 0xff0404  .word       0x00FF0404                   # sllv        $zero, $ra, $a3 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267448u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_26744c:
    // 0x26744c: 0xff1504  .word       0x00FF1504                   # sllv        $v0, $ra, $a3 # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26744cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_267450:
    // 0x267450: 0x2030708  .word       0x02030708                   # jr          $s0 # 00030700 <InstrIdType: CPU_SPECIAL>
label_267454:
    if (ctx->pc == 0x267454u) {
        ctx->pc = 0x267454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267450u;
        // 0x267454: 0xff1504  .word       0x00FF1504                   # sllv        $v0, $ra, $a3 # 00000500 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267458u;
        goto label_267458;
    }
    ctx->pc = 0x267450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        ctx->pc = 0x267454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267450u;
        // 0x267454: 0xff1504  .word       0x00FF1504                   # sllv        $v0, $ra, $a3 # 00000500 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267450u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x267458u;
label_267458:
    // 0x267458: 0x5040203  .word       0x05040203                   # INVALID     $t0, $a0, 0x203 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x267458u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x267458 raw=0x05040203");
label_26745c:
    // 0x26745c: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x26745cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_267460:
    // 0x267460: 0xff150405  sd          $s5, 0x405($t8)
    ctx->pc = 0x267460u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1029), GPR_U64(ctx, 21));
label_267464:
    // 0x267464: 0xff1604  .word       0x00FF1604                   # sllv        $v0, $ra, $a3 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_267468:
    // 0x267468: 0xff1604  .word       0x00FF1604                   # sllv        $v0, $ra, $a3 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267468u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_26746c:
    // 0x26746c: 0xff0909  .word       0x00FF0909                   # jalr        $at, $a3 # 001F0100 <InstrIdType: CPU_SPECIAL>
label_267470:
    if (ctx->pc == 0x267470u) {
        ctx->pc = 0x267470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26746Cu;
        // 0x267470: 0xff1909  .word       0x00FF1909                   # jalr        $v1, $a3 # 001F0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $3, $7 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x267474u;
        goto label_267474;
    }
    ctx->pc = 0x26746Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 1, 0x267474u);
        ctx->pc = 0x267470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26746Cu;
        // 0x267470: 0xff1909  .word       0x00FF1909                   # jalr        $v1, $a3 # 001F0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $3, $7 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26746Cu, 0x267474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267474u;
label_267474:
    // 0x267474: 0xff090703  sd          $t1, 0x703($t8)
    ctx->pc = 0x267474u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1795), GPR_U64(ctx, 9));
label_267478:
    // 0x267478: 0x2030709  .word       0x02030709                   # jalr        $zero, $s0 # 00030700 <InstrIdType: CPU_SPECIAL>
label_26747c:
    if (ctx->pc == 0x26747Cu) {
        ctx->pc = 0x26747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267478u;
        // 0x26747c: 0xff180504  sd          $t8, 0x504($t8) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 24), 1284), GPR_U64(ctx, 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267480u;
        goto label_267480;
    }
    ctx->pc = 0x267478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        ctx->pc = 0x26747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267478u;
        // 0x26747c: 0xff180504  sd          $t8, 0x504($t8) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 24), 1284), GPR_U64(ctx, 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267478u, 0x267480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267480u;
label_267480:
    // 0x267480: 0xff1909  .word       0x00FF1909                   # jalr        $v1, $a3 # 001F0100 <InstrIdType: CPU_SPECIAL>
label_267484:
    if (ctx->pc == 0x267484u) {
        ctx->pc = 0x267484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267480u;
        // 0x267484: 0xff0f02  .word       0x00FF0F02                   # srl         $at, $ra, 28 # 00E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)SRL32(GPR_U32(ctx, 31), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267488u;
        goto label_267488;
    }
    ctx->pc = 0x267480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 3, 0x267488u);
        ctx->pc = 0x267484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267480u;
        // 0x267484: 0xff0f02  .word       0x00FF0F02                   # srl         $at, $ra, 28 # 00E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)SRL32(GPR_U32(ctx, 31), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267480u, 0x267488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267488u;
label_267488:
    // 0x267488: 0x9070302  j           func_41C0C08
label_26748c:
    if (ctx->pc == 0x26748Cu) {
        ctx->pc = 0x26748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267488u;
        // 0x26748c: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267490u;
        goto label_267490;
    }
    ctx->pc = 0x267488u;
    ctx->pc = 0x26748Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267488u;
    // 0x26748c: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41C0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41C0C08u, 0x267488u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x267490u;
label_267490:
    // 0x267490: 0xff170504  sd          $s7, 0x504($t8)
    ctx->pc = 0x267490u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1284), GPR_U64(ctx, 23));
label_267494:
    // 0x267494: 0xff0504  .word       0x00FF0504                   # sllv        $zero, $ra, $a3 # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267494u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_267498:
    // 0x267498: 0xff160405  sd          $s6, 0x405($t8)
    ctx->pc = 0x267498u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1029), GPR_U64(ctx, 22));
label_26749c:
    // 0x26749c: 0xff1705  .word       0x00FF1705                   # INVALID     $a3, $ra, 0x1705 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26749cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x26749C raw=0x00FF1705");
label_2674a0:
    // 0x2674a0: 0xff170504  sd          $s7, 0x504($t8)
    ctx->pc = 0x2674a0u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1284), GPR_U64(ctx, 23));
label_2674a4:
    // 0x2674a4: 0xff160405  sd          $s6, 0x405($t8)
    ctx->pc = 0x2674a4u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1029), GPR_U64(ctx, 22));
label_2674a8:
    // 0x2674a8: 0xff1604  .word       0x00FF1604                   # sllv        $v0, $ra, $a3 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_2674ac:
    // 0x2674ac: 0x0  nop
    ctx->pc = 0x2674acu;
    // NOP
label_2674b0:
    // 0x2674b0: 0x2030709  .word       0x02030709                   # jalr        $zero, $s0 # 00030700 <InstrIdType: CPU_SPECIAL>
label_2674b4:
    if (ctx->pc == 0x2674B4u) {
        ctx->pc = 0x2674B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2674B0u;
        // 0x2674b4: 0xff04  .word       0x0000FF04                   # sllv        $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2674B8u;
        goto label_2674b8;
    }
    ctx->pc = 0x2674B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        ctx->pc = 0x2674B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2674B0u;
        // 0x2674b4: 0xff04  .word       0x0000FF04                   # sllv        $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2674B0u, 0x2674B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2674B8u;
label_2674b8:
    // 0x2674b8: 0xff1604  .word       0x00FF1604                   # sllv        $v0, $ra, $a3 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_2674bc:
    // 0x2674bc: 0xff040203  sd          $a0, 0x203($t8)
    ctx->pc = 0x2674bcu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 515), GPR_U64(ctx, 4));
label_2674c0:
    // 0x2674c0: 0xff1604  .word       0x00FF1604                   # sllv        $v0, $ra, $a3 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_2674c4:
    // 0x2674c4: 0xff0504  .word       0x00FF0504                   # sllv        $zero, $ra, $a3 # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674c4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_2674c8:
    // 0x2674c8: 0xff160405  sd          $s6, 0x405($t8)
    ctx->pc = 0x2674c8u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1029), GPR_U64(ctx, 22));
label_2674cc:
    // 0x2674cc: 0xff0303  .word       0x00FF0303                   # sra         $zero, $ra, 12 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674ccu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 31), 12));
label_2674d0:
    // 0x2674d0: 0xff1303  .word       0x00FF1303                   # sra         $v0, $ra, 12 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 31), 12));
label_2674d4:
    // 0x2674d4: 0xff1403  .word       0x00FF1403                   # sra         $v0, $ra, 16 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 31), 16));
label_2674d8:
    // 0x2674d8: 0xff050402  sd          $a1, 0x402($t8)
    ctx->pc = 0x2674d8u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1026), GPR_U64(ctx, 5));
label_2674dc:
    // 0x2674dc: 0x0  nop
    ctx->pc = 0x2674dcu;
    // NOP
label_2674e0:
    // 0x2674e0: 0x3020405  .word       0x03020405                   # INVALID     $t8, $v0, 0x405 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2674E0 raw=0x03020405");
label_2674e4:
    // 0x2674e4: 0xff14  .word       0x0000FF14                   # dsllv       $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674e4u;
    SET_GPR_U64(ctx, 31, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_2674e8:
    // 0x2674e8: 0xff170504  sd          $s7, 0x504($t8)
    ctx->pc = 0x2674e8u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1284), GPR_U64(ctx, 23));
label_2674ec:
    // 0x2674ec: 0x0  nop
    ctx->pc = 0x2674ecu;
    // NOP
label_2674f0:
    // 0x2674f0: 0x3020405  .word       0x03020405                   # INVALID     $t8, $v0, 0x405 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2674F0 raw=0x03020405");
label_2674f4:
    // 0x2674f4: 0xff14  .word       0x0000FF14                   # dsllv       $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674f4u;
    SET_GPR_U64(ctx, 31, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_2674f8:
    // 0x2674f8: 0xff0303  .word       0x00FF0303                   # sra         $zero, $ra, 12 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2674f8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 31), 12));
label_2674fc:
    // 0x2674fc: 0x0  nop
    ctx->pc = 0x2674fcu;
    // NOP
label_267500:
    // 0x267500: 0x5040203  .word       0x05040203                   # INVALID     $t0, $a0, 0x203 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x267500u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x267500 raw=0x05040203");
label_267504:
    // 0x267504: 0xff17  .word       0x0000FF17                   # dsrav       $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267504u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_267508:
    // 0x267508: 0xff0807  srav        $at, $ra, $a3
    ctx->pc = 0x267508u;
    SET_GPR_S32(ctx, 1, SRA32(GPR_S32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_26750c:
    // 0x26750c: 0xff1b0708  sd          $k1, 0x708($t8)
    ctx->pc = 0x26750cu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1800), GPR_U64(ctx, 27));
label_267510:
    // 0x267510: 0xff0808  .word       0x00FF0808                   # jr          $a3 # 001F0800 <InstrIdType: CPU_SPECIAL>
label_267514:
    if (ctx->pc == 0x267514u) {
        ctx->pc = 0x267518u;
        goto label_267518;
    }
    ctx->pc = 0x267510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267510u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x267518u;
label_267518:
    // 0x267518: 0x2030708  .word       0x02030708                   # jr          $s0 # 00030700 <InstrIdType: CPU_SPECIAL>
label_26751c:
    if (ctx->pc == 0x26751Cu) {
        ctx->pc = 0x26751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267518u;
        // 0x26751c: 0xff170504  sd          $s7, 0x504($t8) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 24), 1284), GPR_U64(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267520u;
        goto label_267520;
    }
    ctx->pc = 0x267518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        ctx->pc = 0x26751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267518u;
        // 0x26751c: 0xff170504  sd          $s7, 0x504($t8) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 24), 1284), GPR_U64(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267518u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x267520u;
label_267520:
    // 0x267520: 0xff1d0807  sd          $sp, 0x807($t8)
    ctx->pc = 0x267520u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 2055), GPR_U64(ctx, 29));
label_267524:
    // 0x267524: 0xff1b0708  sd          $k1, 0x708($t8)
    ctx->pc = 0x267524u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1800), GPR_U64(ctx, 27));
label_267528:
    // 0x267528: 0xff020307  sd          $v0, 0x307($t8)
    ctx->pc = 0x267528u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 775), GPR_U64(ctx, 2));
label_26752c:
    // 0x26752c: 0x0  nop
    ctx->pc = 0x26752cu;
    // NOP
label_267530:
    // 0x267530: 0x1b070302  .word       0x1B070302                   # blez        $t8, . + 4 + (0x302 << 2) # 00070000 <InstrIdType: CPU_NORMAL>
label_267534:
    if (ctx->pc == 0x267534u) {
        ctx->pc = 0x267534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267530u;
        // 0x267534: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267538u;
        goto label_267538;
    }
    ctx->pc = 0x267530u;
    {
        const bool branch_taken_0x267530 = (GPR_S64(ctx, 24) <= 0);
        ctx->pc = 0x267534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267530u;
        // 0x267534: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267530) {
            ctx->pc = 0x26813Cu;
            return;
        }
    }
    ctx->pc = 0x267538u;
label_267538:
    // 0x267538: 0xff080703  sd          $t0, 0x703($t8)
    ctx->pc = 0x267538u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1795), GPR_U64(ctx, 8));
label_26753c:
    // 0x26753c: 0xff090708  sd          $t1, 0x708($t8)
    ctx->pc = 0x26753cu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1800), GPR_U64(ctx, 9));
label_267540:
    // 0x267540: 0xff1b0709  sd          $k1, 0x709($t8)
    ctx->pc = 0x267540u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1801), GPR_U64(ctx, 27));
label_267544:
    // 0x267544: 0xff1705  .word       0x00FF1705                   # INVALID     $a3, $ra, 0x1705 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267544u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x267544 raw=0x00FF1705");
label_267548:
    // 0x267548: 0xff0505  .word       0x00FF0505                   # INVALID     $a3, $ra, 0x505 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267548u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x267548 raw=0x00FF0505");
label_26754c:
    // 0x26754c: 0xff1805  .word       0x00FF1805                   # INVALID     $a3, $ra, 0x1805 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26754cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x26754C raw=0x00FF1805");
label_267550:
    // 0x267550: 0xff0404  .word       0x00FF0404                   # sllv        $zero, $ra, $a3 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267550u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_267554:
    // 0x267554: 0xff170504  sd          $s7, 0x504($t8)
    ctx->pc = 0x267554u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1284), GPR_U64(ctx, 23));
label_267558:
    // 0x267558: 0xff150405  sd          $s5, 0x405($t8)
    ctx->pc = 0x267558u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1029), GPR_U64(ctx, 21));
label_26755c:
    // 0x26755c: 0xff1504  .word       0x00FF1504                   # sllv        $v0, $ra, $a3 # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26755cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_267560:
    // 0x267560: 0xff0202  .word       0x00FF0202                   # srl         $zero, $ra, 8 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267560u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 31), 8));
label_267564:
    // 0x267564: 0xff1002  .word       0x00FF1002                   # srl         $v0, $ra, 0 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267564u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 31), 0));
label_267568:
    // 0x267568: 0x17050402  bne         $t8, $a1, . + 4 + (0x402 << 2)
label_26756c:
    if (ctx->pc == 0x26756Cu) {
        ctx->pc = 0x26756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267568u;
        // 0x26756c: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267570u;
        goto label_267570;
    }
    ctx->pc = 0x267568u;
    {
        const bool branch_taken_0x267568 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 5));
        ctx->pc = 0x26756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267568u;
        // 0x26756c: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267568) {
            ctx->pc = 0x268574u;
            return;
        }
    }
    ctx->pc = 0x267570u;
label_267570:
    // 0x267570: 0xff1002  .word       0x00FF1002                   # srl         $v0, $ra, 0 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267570u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 31), 0));
label_267574:
    // 0x267574: 0xff0909  .word       0x00FF0909                   # jalr        $at, $a3 # 001F0100 <InstrIdType: CPU_SPECIAL>
label_267578:
    if (ctx->pc == 0x267578u) {
        ctx->pc = 0x267578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267574u;
        // 0x267578: 0xff1909  .word       0x00FF1909                   # jalr        $v1, $a3 # 001F0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $3, $7 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x26757Cu;
        goto label_26757c;
    }
    ctx->pc = 0x267574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 1, 0x26757Cu);
        ctx->pc = 0x267578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267574u;
        // 0x267578: 0xff1909  .word       0x00FF1909                   # jalr        $v1, $a3 # 001F0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $3, $7 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267574u, 0x26757Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26757Cu;
label_26757c:
    // 0x26757c: 0xff1705  .word       0x00FF1705                   # INVALID     $a3, $ra, 0x1705 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26757cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x26757C raw=0x00FF1705");
label_267580:
    // 0x267580: 0xff0405  .word       0x00FF0405                   # INVALID     $a3, $ra, 0x405 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267580u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x267580 raw=0x00FF0405");
label_267584:
    // 0x267584: 0xff0f0204  sd          $t7, 0x204($t8)
    ctx->pc = 0x267584u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 516), GPR_U64(ctx, 15));
label_267588:
    // 0x267588: 0xff050402  sd          $a1, 0x402($t8)
    ctx->pc = 0x267588u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 1026), GPR_U64(ctx, 5));
label_26758c:
    // 0x26758c: 0x0  nop
    ctx->pc = 0x26758cu;
    // NOP
label_267590:
    // 0x267590: 0xf020405  jal         func_C081014
label_267594:
    if (ctx->pc == 0x267594u) {
        ctx->pc = 0x267594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267590u;
        // 0x267594: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267598u;
        goto label_267598;
    }
    ctx->pc = 0x267590u;
    SET_GPR_U32(ctx, 31, 0x267598u);
    ctx->pc = 0x267594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267590u;
    // 0x267594: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC081014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC081014u, 0x267590u, 0x267598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267598u;
label_267598:
    // 0x267598: 0xff0302  .word       0x00FF0302                   # srl         $zero, $ra, 12 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x267598u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 31), 12));
label_26759c:
    // 0x26759c: 0xff0f0203  sd          $t7, 0x203($t8)
    ctx->pc = 0x26759cu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 515), GPR_U64(ctx, 15));
label_2675a0:
    // 0x2675a0: 0xff0402  .word       0x00FF0402                   # srl         $zero, $ra, 16 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2675a0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 31), 16));
label_2675a4:
    // 0x2675a4: 0xff04  .word       0x0000FF04                   # sllv        $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2675a4u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2675a8:
    // 0x2675a8: 0xff0505  .word       0x00FF0505                   # INVALID     $a3, $ra, 0x505 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2675a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2675A8 raw=0x00FF0505");
label_2675ac:
    // 0x2675ac: 0xff05  .word       0x0000FF05                   # INVALID     $zero, $zero, -0xFB # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2675acu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2675AC raw=0x0000FF05");
label_2675b0:
    // 0x2675b0: 0xff0606  .word       0x00FF0606                   # srlv        $zero, $ra, $a3 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2675b0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_2675b4:
    // 0x2675b4: 0xff06  .word       0x0000FF06                   # srlv        $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2675b4u;
    SET_GPR_S32(ctx, 31, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2675b8:
    // 0x2675b8: 0xff09  .word       0x0000FF09                   # jalr        $zero # 00000700 <InstrIdType: CPU_SPECIAL>
label_2675bc:
    if (ctx->pc == 0x2675BCu) {
        ctx->pc = 0x2675BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675B8u;
        // 0x2675bc: 0xff0303  .word       0x00FF0303                   # sra         $zero, $ra, 12 # 00E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 31), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2675C0u;
        goto label_2675c0;
    }
    ctx->pc = 0x2675B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 31, 0x2675C0u);
        ctx->pc = 0x2675BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675B8u;
        // 0x2675bc: 0xff0303  .word       0x00FF0303                   # sra         $zero, $ra, 12 # 00E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 31), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2675B8u, 0x2675C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2675C0u;
label_2675c0:
    // 0x2675c0: 0xff03  sra         $ra, $zero, 28
    ctx->pc = 0x2675c0u;
    SET_GPR_S32(ctx, 31, SRA32(GPR_S32(ctx, 0), 28));
label_2675c4:
    // 0x2675c4: 0x1ad5000  .word       0x01AD5000                   # sll         $t2, $t5, 0 # 01A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2675c4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 13), 0));
label_2675c8:
    // 0x2675c8: 0xa0c0806  j           func_8302018
label_2675cc:
    if (ctx->pc == 0x2675CCu) {
        ctx->pc = 0x2675CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675C8u;
        // 0x2675cc: 0x6050605  .word       0x06050605                   # INVALID     $s0, $a1, 0x605 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x2675CC raw=0x06050605");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2675D0u;
        goto label_2675d0;
    }
    ctx->pc = 0x2675C8u;
    ctx->pc = 0x2675CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2675C8u;
    // 0x2675cc: 0x6050605  .word       0x06050605                   # INVALID     $s0, $a1, 0x605 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x2675CC raw=0x06050605");
    ctx->in_delay_slot = false;
    ctx->pc = 0x8302018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8302018u, 0x2675C8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2675D0u;
label_2675d0:
    // 0x2675d0: 0x1ad7100  .word       0x01AD7100                   # sll         $t6, $t5, 4 # 01A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2675d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
label_2675d4:
    // 0x2675d4: 0x0  nop
    ctx->pc = 0x2675d4u;
    // NOP
label_2675d8:
    // 0x2675d8: 0x0  nop
    ctx->pc = 0x2675d8u;
    // NOP
label_2675dc:
    // 0x2675dc: 0x0  nop
    ctx->pc = 0x2675dcu;
    // NOP
label_2675e0:
    // 0x2675e0: 0x0  nop
    ctx->pc = 0x2675e0u;
    // NOP
label_2675e4:
    // 0x2675e4: 0x0  nop
    ctx->pc = 0x2675e4u;
    // NOP
label_2675e8:
    // 0x2675e8: 0x0  nop
    ctx->pc = 0x2675e8u;
    // NOP
label_2675ec:
    // 0x2675ec: 0x0  nop
    ctx->pc = 0x2675ecu;
    // NOP
label_2675f0:
    // 0x2675f0: 0x0  nop
    ctx->pc = 0x2675f0u;
    // NOP
label_2675f4:
    // 0x2675f4: 0x0  nop
    ctx->pc = 0x2675f4u;
    // NOP
label_2675f8:
    // 0x2675f8: 0x0  nop
    ctx->pc = 0x2675f8u;
    // NOP
label_2675fc:
    // 0x2675fc: 0x0  nop
    ctx->pc = 0x2675fcu;
    // NOP
    ctx->pc = 0x267600u;
}

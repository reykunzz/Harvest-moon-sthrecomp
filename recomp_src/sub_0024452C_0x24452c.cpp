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

// Function: sub_0024452C
// Address: 0x24452c - 0x24490c
void sub_0024452C_0x24452c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024452C_0x24452c");
#endif

    switch (ctx->pc) {
        case 0x24452cu: goto label_24452c;
        case 0x244530u: goto label_244530;
        case 0x244534u: goto label_244534;
        case 0x244538u: goto label_244538;
        case 0x24453cu: goto label_24453c;
        case 0x244540u: goto label_244540;
        case 0x244544u: goto label_244544;
        case 0x244548u: goto label_244548;
        case 0x24454cu: goto label_24454c;
        case 0x244550u: goto label_244550;
        case 0x244554u: goto label_244554;
        case 0x244558u: goto label_244558;
        case 0x24455cu: goto label_24455c;
        case 0x244560u: goto label_244560;
        case 0x244564u: goto label_244564;
        case 0x244568u: goto label_244568;
        case 0x24456cu: goto label_24456c;
        case 0x244570u: goto label_244570;
        case 0x244574u: goto label_244574;
        case 0x244578u: goto label_244578;
        case 0x24457cu: goto label_24457c;
        case 0x244580u: goto label_244580;
        case 0x244584u: goto label_244584;
        case 0x244588u: goto label_244588;
        case 0x24458cu: goto label_24458c;
        case 0x244590u: goto label_244590;
        case 0x244594u: goto label_244594;
        case 0x244598u: goto label_244598;
        case 0x24459cu: goto label_24459c;
        case 0x2445a0u: goto label_2445a0;
        case 0x2445a4u: goto label_2445a4;
        case 0x2445a8u: goto label_2445a8;
        case 0x2445acu: goto label_2445ac;
        case 0x2445b0u: goto label_2445b0;
        case 0x2445b4u: goto label_2445b4;
        case 0x2445b8u: goto label_2445b8;
        case 0x2445bcu: goto label_2445bc;
        case 0x2445c0u: goto label_2445c0;
        case 0x2445c4u: goto label_2445c4;
        case 0x2445c8u: goto label_2445c8;
        case 0x2445ccu: goto label_2445cc;
        case 0x2445d0u: goto label_2445d0;
        case 0x2445d4u: goto label_2445d4;
        case 0x2445d8u: goto label_2445d8;
        case 0x2445dcu: goto label_2445dc;
        case 0x2445e0u: goto label_2445e0;
        case 0x2445e4u: goto label_2445e4;
        case 0x2445e8u: goto label_2445e8;
        case 0x2445ecu: goto label_2445ec;
        case 0x2445f0u: goto label_2445f0;
        case 0x2445f4u: goto label_2445f4;
        case 0x2445f8u: goto label_2445f8;
        case 0x2445fcu: goto label_2445fc;
        case 0x244600u: goto label_244600;
        case 0x244604u: goto label_244604;
        case 0x244608u: goto label_244608;
        case 0x24460cu: goto label_24460c;
        case 0x244610u: goto label_244610;
        case 0x244614u: goto label_244614;
        case 0x244618u: goto label_244618;
        case 0x24461cu: goto label_24461c;
        case 0x244620u: goto label_244620;
        case 0x244624u: goto label_244624;
        case 0x244628u: goto label_244628;
        case 0x24462cu: goto label_24462c;
        case 0x244630u: goto label_244630;
        case 0x244634u: goto label_244634;
        case 0x244638u: goto label_244638;
        case 0x24463cu: goto label_24463c;
        case 0x244640u: goto label_244640;
        case 0x244644u: goto label_244644;
        case 0x244648u: goto label_244648;
        case 0x24464cu: goto label_24464c;
        case 0x244650u: goto label_244650;
        case 0x244654u: goto label_244654;
        case 0x244658u: goto label_244658;
        case 0x24465cu: goto label_24465c;
        case 0x244660u: goto label_244660;
        case 0x244664u: goto label_244664;
        case 0x244668u: goto label_244668;
        case 0x24466cu: goto label_24466c;
        case 0x244670u: goto label_244670;
        case 0x244674u: goto label_244674;
        case 0x244678u: goto label_244678;
        case 0x24467cu: goto label_24467c;
        case 0x244680u: goto label_244680;
        case 0x244684u: goto label_244684;
        case 0x244688u: goto label_244688;
        case 0x24468cu: goto label_24468c;
        case 0x244690u: goto label_244690;
        case 0x244694u: goto label_244694;
        case 0x244698u: goto label_244698;
        case 0x24469cu: goto label_24469c;
        case 0x2446a0u: goto label_2446a0;
        case 0x2446a4u: goto label_2446a4;
        case 0x2446a8u: goto label_2446a8;
        case 0x2446acu: goto label_2446ac;
        case 0x2446b0u: goto label_2446b0;
        case 0x2446b4u: goto label_2446b4;
        case 0x2446b8u: goto label_2446b8;
        case 0x2446bcu: goto label_2446bc;
        case 0x2446c0u: goto label_2446c0;
        case 0x2446c4u: goto label_2446c4;
        case 0x2446c8u: goto label_2446c8;
        case 0x2446ccu: goto label_2446cc;
        case 0x2446d0u: goto label_2446d0;
        case 0x2446d4u: goto label_2446d4;
        case 0x2446d8u: goto label_2446d8;
        case 0x2446dcu: goto label_2446dc;
        case 0x2446e0u: goto label_2446e0;
        case 0x2446e4u: goto label_2446e4;
        case 0x2446e8u: goto label_2446e8;
        case 0x2446ecu: goto label_2446ec;
        case 0x2446f0u: goto label_2446f0;
        case 0x2446f4u: goto label_2446f4;
        case 0x2446f8u: goto label_2446f8;
        case 0x2446fcu: goto label_2446fc;
        case 0x244700u: goto label_244700;
        case 0x244704u: goto label_244704;
        case 0x244708u: goto label_244708;
        case 0x24470cu: goto label_24470c;
        case 0x244710u: goto label_244710;
        case 0x244714u: goto label_244714;
        case 0x244718u: goto label_244718;
        case 0x24471cu: goto label_24471c;
        case 0x244720u: goto label_244720;
        case 0x244724u: goto label_244724;
        case 0x244728u: goto label_244728;
        case 0x24472cu: goto label_24472c;
        case 0x244730u: goto label_244730;
        case 0x244734u: goto label_244734;
        case 0x244738u: goto label_244738;
        case 0x24473cu: goto label_24473c;
        case 0x244740u: goto label_244740;
        case 0x244744u: goto label_244744;
        case 0x244748u: goto label_244748;
        case 0x24474cu: goto label_24474c;
        case 0x244750u: goto label_244750;
        case 0x244754u: goto label_244754;
        case 0x244758u: goto label_244758;
        case 0x24475cu: goto label_24475c;
        case 0x244760u: goto label_244760;
        case 0x244764u: goto label_244764;
        case 0x244768u: goto label_244768;
        case 0x24476cu: goto label_24476c;
        case 0x244770u: goto label_244770;
        case 0x244774u: goto label_244774;
        case 0x244778u: goto label_244778;
        case 0x24477cu: goto label_24477c;
        case 0x244780u: goto label_244780;
        case 0x244784u: goto label_244784;
        case 0x244788u: goto label_244788;
        case 0x24478cu: goto label_24478c;
        case 0x244790u: goto label_244790;
        case 0x244794u: goto label_244794;
        case 0x244798u: goto label_244798;
        case 0x24479cu: goto label_24479c;
        case 0x2447a0u: goto label_2447a0;
        case 0x2447a4u: goto label_2447a4;
        case 0x2447a8u: goto label_2447a8;
        case 0x2447acu: goto label_2447ac;
        case 0x2447b0u: goto label_2447b0;
        case 0x2447b4u: goto label_2447b4;
        case 0x2447b8u: goto label_2447b8;
        case 0x2447bcu: goto label_2447bc;
        case 0x2447c0u: goto label_2447c0;
        case 0x2447c4u: goto label_2447c4;
        case 0x2447c8u: goto label_2447c8;
        case 0x2447ccu: goto label_2447cc;
        case 0x2447d0u: goto label_2447d0;
        case 0x2447d4u: goto label_2447d4;
        case 0x2447d8u: goto label_2447d8;
        case 0x2447dcu: goto label_2447dc;
        case 0x2447e0u: goto label_2447e0;
        case 0x2447e4u: goto label_2447e4;
        case 0x2447e8u: goto label_2447e8;
        case 0x2447ecu: goto label_2447ec;
        case 0x2447f0u: goto label_2447f0;
        case 0x2447f4u: goto label_2447f4;
        case 0x2447f8u: goto label_2447f8;
        case 0x2447fcu: goto label_2447fc;
        case 0x244800u: goto label_244800;
        case 0x244804u: goto label_244804;
        case 0x244808u: goto label_244808;
        case 0x24480cu: goto label_24480c;
        case 0x244810u: goto label_244810;
        case 0x244814u: goto label_244814;
        case 0x244818u: goto label_244818;
        case 0x24481cu: goto label_24481c;
        case 0x244820u: goto label_244820;
        case 0x244824u: goto label_244824;
        case 0x244828u: goto label_244828;
        case 0x24482cu: goto label_24482c;
        case 0x244830u: goto label_244830;
        case 0x244834u: goto label_244834;
        case 0x244838u: goto label_244838;
        case 0x24483cu: goto label_24483c;
        case 0x244840u: goto label_244840;
        case 0x244844u: goto label_244844;
        case 0x244848u: goto label_244848;
        case 0x24484cu: goto label_24484c;
        case 0x244850u: goto label_244850;
        case 0x244854u: goto label_244854;
        case 0x244858u: goto label_244858;
        case 0x24485cu: goto label_24485c;
        case 0x244860u: goto label_244860;
        case 0x244864u: goto label_244864;
        case 0x244868u: goto label_244868;
        case 0x24486cu: goto label_24486c;
        case 0x244870u: goto label_244870;
        case 0x244874u: goto label_244874;
        case 0x244878u: goto label_244878;
        case 0x24487cu: goto label_24487c;
        case 0x244880u: goto label_244880;
        case 0x244884u: goto label_244884;
        case 0x244888u: goto label_244888;
        case 0x24488cu: goto label_24488c;
        case 0x244890u: goto label_244890;
        case 0x244894u: goto label_244894;
        case 0x244898u: goto label_244898;
        case 0x24489cu: goto label_24489c;
        case 0x2448a0u: goto label_2448a0;
        case 0x2448a4u: goto label_2448a4;
        case 0x2448a8u: goto label_2448a8;
        case 0x2448acu: goto label_2448ac;
        case 0x2448b0u: goto label_2448b0;
        case 0x2448b4u: goto label_2448b4;
        case 0x2448b8u: goto label_2448b8;
        case 0x2448bcu: goto label_2448bc;
        case 0x2448c0u: goto label_2448c0;
        case 0x2448c4u: goto label_2448c4;
        case 0x2448c8u: goto label_2448c8;
        case 0x2448ccu: goto label_2448cc;
        case 0x2448d0u: goto label_2448d0;
        case 0x2448d4u: goto label_2448d4;
        case 0x2448d8u: goto label_2448d8;
        case 0x2448dcu: goto label_2448dc;
        case 0x2448e0u: goto label_2448e0;
        case 0x2448e4u: goto label_2448e4;
        case 0x2448e8u: goto label_2448e8;
        case 0x2448ecu: goto label_2448ec;
        case 0x2448f0u: goto label_2448f0;
        case 0x2448f4u: goto label_2448f4;
        case 0x2448f8u: goto label_2448f8;
        case 0x2448fcu: goto label_2448fc;
        case 0x244900u: goto label_244900;
        case 0x244904u: goto label_244904;
        case 0x244908u: goto label_244908;
        default: break;
    }

    ctx->pc = 0x24452cu;

label_24452c:
    // 0x24452c: 0xa0006e  .word       0x00A0006E                   # dsub        $zero, $a1, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x24452cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 5); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_244530:
    // 0x244530: 0x100301c  .word       0x0100301C                   # dmult       $t0, $zero # 00003000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244530u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x244530 raw=0x0100301C");
label_244534:
    // 0x244534: 0x8040402  j           func_101008
label_244538:
    if (ctx->pc == 0x244538u) {
        ctx->pc = 0x244538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244534u;
        // 0x244538: 0xa0007e  .word       0x00A0007E                   # dsrl32      $zero, $zero, 1 # 00A00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24453Cu;
        goto label_24453c;
    }
    ctx->pc = 0x244534u;
    ctx->pc = 0x244538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244534u;
    // 0x244538: 0xa0007e  .word       0x00A0007E                   # dsrl32      $zero, $zero, 1 # 00A00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101008u, 0x244534u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24453Cu;
label_24453c:
    // 0x24453c: 0x200301c  .word       0x0200301C                   # dmult       $s0, $zero # 00003000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x24453cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x24453C raw=0x0200301C");
label_244540:
    // 0x244540: 0x8040402  j           func_101008
label_244544:
    if (ctx->pc == 0x244544u) {
        ctx->pc = 0x244544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244540u;
        // 0x244544: 0xa0008e  .word       0x00A0008E                   # INVALID     $a1, $zero, 0x8E # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x244544 raw=0x00A0008E");
        ctx->in_delay_slot = false;
        ctx->pc = 0x244548u;
        goto label_244548;
    }
    ctx->pc = 0x244540u;
    ctx->pc = 0x244544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244540u;
    // 0x244544: 0xa0008e  .word       0x00A0008E                   # INVALID     $a1, $zero, 0x8E # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x244544 raw=0x00A0008E");
    ctx->in_delay_slot = false;
    ctx->pc = 0x101008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101008u, 0x244540u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x244548u;
label_244548:
    // 0x244548: 0x300301c  .word       0x0300301C                   # dmult       $t8, $zero # 00003000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244548u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x244548 raw=0x0300301C");
label_24454c:
    // 0x24454c: 0x8040402  j           func_101008
label_244550:
    if (ctx->pc == 0x244550u) {
        ctx->pc = 0x244550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24454Cu;
        // 0x244550: 0xa0009e  .word       0x00A0009E                   # ddiv        $zero, $a1, $zero # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x244550 raw=0x00A0009E");
        ctx->in_delay_slot = false;
        ctx->pc = 0x244554u;
        goto label_244554;
    }
    ctx->pc = 0x24454Cu;
    ctx->pc = 0x244550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24454Cu;
    // 0x244550: 0xa0009e  .word       0x00A0009E                   # ddiv        $zero, $a1, $zero # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x244550 raw=0x00A0009E");
    ctx->in_delay_slot = false;
    ctx->pc = 0x101008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101008u, 0x24454Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x244554u;
label_244554:
    // 0x244554: 0x400301c  bltz        $zero, . + 4 + (0x301C << 2)
label_244558:
    if (ctx->pc == 0x244558u) {
        ctx->pc = 0x244558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244554u;
        // 0x244558: 0x8040402  j           func_101008 (Delay Slot)
        // J 0x101008 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x24455Cu;
        goto label_24455c;
    }
    ctx->pc = 0x244554u;
    {
        const bool branch_taken_0x244554 = (GPR_S64(ctx, 0) < 0);
        ctx->pc = 0x244558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244554u;
        // 0x244558: 0x8040402  j           func_101008 (Delay Slot)
        // J 0x101008 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x244554) {
            ctx->pc = 0x2505C8u;
            return;
        }
    }
    ctx->pc = 0x24455Cu;
label_24455c:
    // 0x24455c: 0xa000ae  .word       0x00A000AE                   # dsub        $zero, $a1, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x24455cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 5); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_244560:
    // 0x244560: 0x500301c  bltz        $t0, . + 4 + (0x301C << 2)
label_244564:
    if (ctx->pc == 0x244564u) {
        ctx->pc = 0x244564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244560u;
        // 0x244564: 0x8040402  j           func_101008 (Delay Slot)
        // J 0x101008 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x244568u;
        goto label_244568;
    }
    ctx->pc = 0x244560u;
    {
        const bool branch_taken_0x244560 = (GPR_S64(ctx, 8) < 0);
        ctx->pc = 0x244564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244560u;
        // 0x244564: 0x8040402  j           func_101008 (Delay Slot)
        // J 0x101008 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x244560) {
            ctx->pc = 0x2505D4u;
            return;
        }
    }
    ctx->pc = 0x244568u;
label_244568:
    // 0x244568: 0xa000be  .word       0x00A000BE                   # dsrl32      $zero, $zero, 2 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244568u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 2));
label_24456c:
    // 0x24456c: 0x600301c  bltz        $s0, . + 4 + (0x301C << 2)
label_244570:
    if (ctx->pc == 0x244570u) {
        ctx->pc = 0x244570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24456Cu;
        // 0x244570: 0x8040402  j           func_101008 (Delay Slot)
        // J 0x101008 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x244574u;
        goto label_244574;
    }
    ctx->pc = 0x24456Cu;
    {
        const bool branch_taken_0x24456c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x244570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24456Cu;
        // 0x244570: 0x8040402  j           func_101008 (Delay Slot)
        // J 0x101008 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x24456c) {
            ctx->pc = 0x2505E0u;
            return;
        }
    }
    ctx->pc = 0x244574u;
label_244574:
    // 0x244574: 0xa000d4  .word       0x00A000D4                   # dsllv       $zero, $zero, $a1 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244574u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (GPR_U32(ctx, 5) & 0x3F));
label_244578:
    // 0x244578: 0x7003030  bltz        $t8, . + 4 + (0x3030 << 2)
label_24457c:
    if (ctx->pc == 0x24457Cu) {
        ctx->pc = 0x24457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244578u;
        // 0x24457c: 0x8080404  j           func_201010 (Delay Slot)
        // J 0x201010 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x244580u;
        goto label_244580;
    }
    ctx->pc = 0x244578u;
    {
        const bool branch_taken_0x244578 = (GPR_S64(ctx, 24) < 0);
        ctx->pc = 0x24457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244578u;
        // 0x24457c: 0x8080404  j           func_201010 (Delay Slot)
        // J 0x201010 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x244578) {
            ctx->pc = 0x25063Cu;
            return;
        }
    }
    ctx->pc = 0x244580u;
label_244580:
    // 0x244580: 0x380128  .word       0x00380128                   # mfsa        $zero # 00380100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x244580u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_244584:
    // 0x244584: 0x1000  sll         $v0, $zero, 0
    ctx->pc = 0x244584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_244588:
    // 0x244588: 0x10100808  beq         $zero, $s0, . + 4 + (0x808 << 2)
label_24458c:
    if (ctx->pc == 0x24458Cu) {
        ctx->pc = 0x244590u;
        goto label_244590;
    }
    ctx->pc = 0x244588u;
    {
        const bool branch_taken_0x244588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 16));
        if (branch_taken_0x244588) {
            ctx->pc = 0x2465ACu;
            return;
        }
    }
    ctx->pc = 0x244590u;
label_244590:
    // 0x244590: 0xd088d080  lld         $t0, -0x2F80($a0)
    ctx->pc = 0x244590u;
    throw std::runtime_error("Unhandled opcode: 0x34 at 0x244590 raw=0xD088D080");
label_244594:
    // 0x244594: 0xd098d090  lld         $t8, -0x2F70($a0)
    ctx->pc = 0x244594u;
    throw std::runtime_error("Unhandled opcode: 0x34 at 0x244594 raw=0xD098D090");
label_244598:
    // 0x244598: 0xd0a8d0a0  lld         $t0, -0x2F60($a1)
    ctx->pc = 0x244598u;
    throw std::runtime_error("Unhandled opcode: 0x34 at 0x244598 raw=0xD0A8D0A0");
label_24459c:
    // 0x24459c: 0xd0b8d0b0  lld         $t8, -0x2F50($a1)
    ctx->pc = 0x24459cu;
    throw std::runtime_error("Unhandled opcode: 0x34 at 0x24459C raw=0xD0B8D0B0");
label_2445a0:
    // 0x2445a0: 0xd0c8d0c0  lld         $t0, -0x2F40($a2)
    ctx->pc = 0x2445a0u;
    throw std::runtime_error("Unhandled opcode: 0x34 at 0x2445A0 raw=0xD0C8D0C0");
label_2445a4:
    // 0x2445a4: 0xd0d0  .word       0x0000D0D0                   # mfhi        $k0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2445a4u;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_2445a8:
    // 0x2445a8: 0x0  nop
    ctx->pc = 0x2445a8u;
    // NOP
label_2445ac:
    // 0x2445ac: 0x0  nop
    ctx->pc = 0x2445acu;
    // NOP
label_2445b0:
    // 0x2445b0: 0x22fffffa  addi        $ra, $s7, -0x6
    ctx->pc = 0x2445b0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 23), (int32_t)4294967290, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_2445b4:
    // 0x2445b4: 0x24ff00fb  addiu       $ra, $a3, 0xFB
    ctx->pc = 0x2445b4u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 7), 251));
label_2445b8:
    // 0x2445b8: 0x2bff02fb  slti        $ra, $ra, 0x2FB
    ctx->pc = 0x2445b8u;
    SET_GPR_U64(ctx, 31, ((int64_t)GPR_S64(ctx, 31) < (int64_t)(int32_t)763) ? 1 : 0);
label_2445bc:
    // 0x2445bc: 0x2cff01fb  sltiu       $ra, $a3, 0x1FB
    ctx->pc = 0x2445bcu;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)507) ? 1 : 0);
label_2445c0:
    // 0x2445c0: 0x2dff0efb  sltiu       $ra, $t7, 0xEFB
    ctx->pc = 0x2445c0u;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3835) ? 1 : 0);
label_2445c4:
    // 0x2445c4: 0x31ff01fc  andi        $ra, $t7, 0x1FC
    ctx->pc = 0x2445c4u;
    SET_GPR_U64(ctx, 31, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)508);
label_2445c8:
    // 0x2445c8: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x2445c8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_2445cc:
    // 0x2445cc: 0x0  nop
    ctx->pc = 0x2445ccu;
    // NOP
label_2445d0:
    // 0x2445d0: 0x23fffffa  addi        $ra, $ra, -0x6
    ctx->pc = 0x2445d0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 31), (int32_t)4294967290, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_2445d4:
    // 0x2445d4: 0x1f03fbfa  .word       0x1F03FBFA                   # bgtz        $t8, . + 4 + (-0x406 << 2) # 00030000 <InstrIdType: CPU_NORMAL>
label_2445d8:
    if (ctx->pc == 0x2445D8u) {
        ctx->pc = 0x2445D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445D4u;
        // 0x2445d8: 0x21fffbfa  addi        $ra, $t7, -0x406 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 15), (int32_t)4294966266, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2445DCu;
        goto label_2445dc;
    }
    ctx->pc = 0x2445D4u;
    {
        const bool branch_taken_0x2445d4 = (GPR_S64(ctx, 24) > 0);
        ctx->pc = 0x2445D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445D4u;
        // 0x2445d8: 0x21fffbfa  addi        $ra, $t7, -0x406 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 15), (int32_t)4294966266, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2445d4) {
            ctx->pc = 0x2435C0u;
            return;
        }
    }
    ctx->pc = 0x2445DCu;
label_2445dc:
    // 0x2445dc: 0x2eff1cfa  sltiu       $ra, $s7, 0x1CFA
    ctx->pc = 0x2445dcu;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)7418) ? 1 : 0);
label_2445e0:
    // 0x2445e0: 0x2eff35fa  sltiu       $ra, $s7, 0x35FA
    ctx->pc = 0x2445e0u;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)13818) ? 1 : 0);
label_2445e4:
    // 0x2445e4: 0x2fff00fa  sltiu       $ra, $ra, 0xFA
    ctx->pc = 0x2445e4u;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)(int64_t)(int32_t)250) ? 1 : 0);
label_2445e8:
    // 0x2445e8: 0x2fff02fa  sltiu       $ra, $ra, 0x2FA
    ctx->pc = 0x2445e8u;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)(int64_t)(int32_t)762) ? 1 : 0);
label_2445ec:
    // 0x2445ec: 0x2fff03fa  sltiu       $ra, $ra, 0x3FA
    ctx->pc = 0x2445ecu;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)(int64_t)(int32_t)1018) ? 1 : 0);
label_2445f0:
    // 0x2445f0: 0x2fff01fa  sltiu       $ra, $ra, 0x1FA
    ctx->pc = 0x2445f0u;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)(int64_t)(int32_t)506) ? 1 : 0);
label_2445f4:
    // 0x2445f4: 0x30fffdfa  andi        $ra, $a3, 0xFDFA
    ctx->pc = 0x2445f4u;
    SET_GPR_U64(ctx, 31, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65018);
label_2445f8:
    // 0x2445f8: 0x2fff0dfa  sltiu       $ra, $ra, 0xDFA
    ctx->pc = 0x2445f8u;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)(int64_t)(int32_t)3578) ? 1 : 0);
label_2445fc:
    // 0x2445fc: 0x2fff0efa  sltiu       $ra, $ra, 0xEFA
    ctx->pc = 0x2445fcu;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)(int64_t)(int32_t)3834) ? 1 : 0);
label_244600:
    // 0x244600: 0x2fff0ffa  sltiu       $ra, $ra, 0xFFA
    ctx->pc = 0x244600u;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)(int64_t)(int32_t)4090) ? 1 : 0);
label_244604:
    // 0x244604: 0x2fff10fa  sltiu       $ra, $ra, 0x10FA
    ctx->pc = 0x244604u;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)(int64_t)(int32_t)4346) ? 1 : 0);
label_244608:
    // 0x244608: 0x2fff11fa  sltiu       $ra, $ra, 0x11FA
    ctx->pc = 0x244608u;
    SET_GPR_U64(ctx, 31, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)(int64_t)(int32_t)4602) ? 1 : 0);
label_24460c:
    // 0x24460c: 0x20fffcfa  addi        $ra, $a3, -0x306
    ctx->pc = 0x24460cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294966522, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_244610:
    // 0x244610: 0x2011fcfb  addi        $s1, $zero, -0x305
    ctx->pc = 0x244610u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)4294966523, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 17, (int32_t)tmp); }
label_244614:
    // 0x244614: 0x20fffffc  addi        $ra, $a3, -0x4
    ctx->pc = 0x244614u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_244618:
    // 0x244618: 0x20ff01fc  addi        $ra, $a3, 0x1FC
    ctx->pc = 0x244618u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)508, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_24461c:
    // 0x24461c: 0x20ff00fc  addi        $ra, $a3, 0xFC
    ctx->pc = 0x24461cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)252, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_244620:
    // 0x244620: 0x20ff02fc  addi        $ra, $a3, 0x2FC
    ctx->pc = 0x244620u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)764, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_244624:
    // 0x244624: 0x20ff03fc  addi        $ra, $a3, 0x3FC
    ctx->pc = 0x244624u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)1020, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_244628:
    // 0x244628: 0x20ff0dfc  addi        $ra, $a3, 0xDFC
    ctx->pc = 0x244628u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)3580, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_24462c:
    // 0x24462c: 0x20ff0efc  addi        $ra, $a3, 0xEFC
    ctx->pc = 0x24462cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)3836, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_244630:
    // 0x244630: 0x20ff10fc  addi        $ra, $a3, 0x10FC
    ctx->pc = 0x244630u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4348, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_244634:
    // 0x244634: 0x20ff11fc  addi        $ra, $a3, 0x11FC
    ctx->pc = 0x244634u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4604, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 31, (int32_t)tmp); }
label_244638:
    // 0x244638: 0x17ff01fe  bne         $ra, $ra, . + 4 + (0x1FE << 2)
label_24463c:
    if (ctx->pc == 0x24463Cu) {
        ctx->pc = 0x24463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244638u;
        // 0x24463c: 0x17ff22fe  bne         $ra, $ra, . + 4 + (0x22FE << 2) (Delay Slot)
        // Likely branch instruction at 0x24463C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x244640u;
        goto label_244640;
    }
    ctx->pc = 0x244638u;
    {
        const bool branch_taken_0x244638 = (GPR_U64(ctx, 31) != GPR_U64(ctx, 31));
        ctx->pc = 0x24463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244638u;
        // 0x24463c: 0x17ff22fe  bne         $ra, $ra, . + 4 + (0x22FE << 2) (Delay Slot)
        // Likely branch instruction at 0x24463C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x244638) {
            ctx->pc = 0x244E34u;
            return;
        }
    }
    ctx->pc = 0x244640u;
label_244640:
    // 0x244640: 0x17ff1cfe  bne         $ra, $ra, . + 4 + (0x1CFE << 2)
label_244644:
    if (ctx->pc == 0x244644u) {
        ctx->pc = 0x244644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244640u;
        // 0x244644: 0x17ff35fe  bne         $ra, $ra, . + 4 + (0x35FE << 2) (Delay Slot)
        // Likely branch instruction at 0x244644 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x244648u;
        goto label_244648;
    }
    ctx->pc = 0x244640u;
    {
        const bool branch_taken_0x244640 = (GPR_U64(ctx, 31) != GPR_U64(ctx, 31));
        ctx->pc = 0x244644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244640u;
        // 0x244644: 0x17ff35fe  bne         $ra, $ra, . + 4 + (0x35FE << 2) (Delay Slot)
        // Likely branch instruction at 0x244644 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x244640) {
            ctx->pc = 0x24BA3Cu;
            return;
        }
    }
    ctx->pc = 0x244648u;
label_244648:
    // 0x244648: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x244648u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_24464c:
    // 0x24464c: 0x0  nop
    ctx->pc = 0x24464cu;
    // NOP
label_244650:
    // 0x244650: 0x1bfffbfa  .word       0x1BFFFBFA                   # blez        $ra, . + 4 + (-0x406 << 2) # 001F0000 <InstrIdType: CPU_NORMAL>
label_244654:
    if (ctx->pc == 0x244654u) {
        ctx->pc = 0x244654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244650u;
        // 0x244654: 0x34fdfbfa  ori         $sp, $a3, 0xFBFA (Delay Slot)
        SET_GPR_U64(ctx, 29, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)64506);
        ctx->in_delay_slot = false;
        ctx->pc = 0x244658u;
        goto label_244658;
    }
    ctx->pc = 0x244650u;
    {
        const bool branch_taken_0x244650 = (GPR_S64(ctx, 31) <= 0);
        ctx->pc = 0x244654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244650u;
        // 0x244654: 0x34fdfbfa  ori         $sp, $a3, 0xFBFA (Delay Slot)
        SET_GPR_U64(ctx, 29, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)64506);
        ctx->in_delay_slot = false;
        if (branch_taken_0x244650) {
            ctx->pc = 0x24363Cu;
            return;
        }
    }
    ctx->pc = 0x244658u;
label_244658:
    // 0x244658: 0x1d03fbfa  .word       0x1D03FBFA                   # bgtz        $t0, . + 4 + (-0x406 << 2) # 00030000 <InstrIdType: CPU_NORMAL>
label_24465c:
    if (ctx->pc == 0x24465Cu) {
        ctx->pc = 0x24465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244658u;
        // 0x24465c: 0x381903fa  xori        $t9, $zero, 0x3FA (Delay Slot)
        SET_GPR_U64(ctx, 25, GPR_U64(ctx, 0) ^ (uint64_t)(uint16_t)1018);
        ctx->in_delay_slot = false;
        ctx->pc = 0x244660u;
        goto label_244660;
    }
    ctx->pc = 0x244658u;
    {
        const bool branch_taken_0x244658 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x24465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244658u;
        // 0x24465c: 0x381903fa  xori        $t9, $zero, 0x3FA (Delay Slot)
        SET_GPR_U64(ctx, 25, GPR_U64(ctx, 0) ^ (uint64_t)(uint16_t)1018);
        ctx->in_delay_slot = false;
        if (branch_taken_0x244658) {
            ctx->pc = 0x243644u;
            return;
        }
    }
    ctx->pc = 0x244660u;
label_244660:
    // 0x244660: 0x3703fdfb  ori         $v1, $t8, 0xFDFB
    ctx->pc = 0x244660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)65019);
label_244664:
    // 0x244664: 0x1e1c03fb  .word       0x1E1C03FB                   # bgtz        $s0, . + 4 + (0x3FB << 2) # 001C0000 <InstrIdType: CPU_NORMAL>
label_244668:
    if (ctx->pc == 0x244668u) {
        ctx->pc = 0x244668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244664u;
        // 0x244668: 0x363503fb  ori         $s5, $s1, 0x3FB (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1019);
        ctx->in_delay_slot = false;
        ctx->pc = 0x24466Cu;
        goto label_24466c;
    }
    ctx->pc = 0x244664u;
    {
        const bool branch_taken_0x244664 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x244668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244664u;
        // 0x244668: 0x363503fb  ori         $s5, $s1, 0x3FB (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1019);
        ctx->in_delay_slot = false;
        if (branch_taken_0x244664) {
            ctx->pc = 0x245654u;
            return;
        }
    }
    ctx->pc = 0x24466Cu;
label_24466c:
    // 0x24466c: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x24466cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_244670:
    // 0x244670: 0x2445d0  .word       0x002445D0                   # mfhi        $t0 # 002405C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244670u;
    SET_GPR_U64(ctx, 8, ctx->hi);
label_244674:
    // 0x244674: 0x2445b0  tge         $at, $a0, 278
    ctx->pc = 0x244674u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 4)) { runtime->handleTrap(rdram, ctx); }
label_244678:
    // 0x244678: 0x244650  .word       0x00244650                   # mfhi        $t0 # 00240640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244678u;
    SET_GPR_U64(ctx, 8, ctx->hi);
label_24467c:
    // 0x24467c: 0x0  nop
    ctx->pc = 0x24467cu;
    // NOP
label_244680:
    // 0x244680: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x244680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_244684:
    // 0x244684: 0x42920000  .word       0x42920000                   # INVALID     $s4, $s2, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x244684u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x14 at 0x244684 raw=0x42920000");
label_244688:
    // 0x244688: 0x42100000  .word       0x42100000                   # INVALID     $s0, $s0, 0x0 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x244688u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x0 at 0x244688 raw=0x42100000");
label_24468c:
    // 0x24468c: 0x0  nop
    ctx->pc = 0x24468cu;
    // NOP
label_244690:
    // 0x244690: 0xc457c000  lwc1        $f23, -0x4000($v0)
    ctx->pc = 0x244690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294950912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_244694:
    // 0x244694: 0x42c60000  .word       0x42C60000                   # INVALID     $s6, $a2, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x244694u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x244694 raw=0x42C60000");
label_244698:
    // 0x244698: 0x420c0000  .word       0x420C0000                   # INVALID     $s0, $t4, 0x0 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x244698u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x0 at 0x244698 raw=0x420C0000");
label_24469c:
    // 0x24469c: 0x0  nop
    ctx->pc = 0x24469cu;
    // NOP
label_2446a0:
    // 0x2446a0: 0xc47f0000  lwc1        $f31, 0x0($v1)
    ctx->pc = 0x2446a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
label_2446a4:
    // 0x2446a4: 0x42b80000  .word       0x42B80000                   # INVALID     $s5, $t8, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2446a4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x15 at 0x2446A4 raw=0x42B80000");
label_2446a8:
    // 0x2446a8: 0x41800000  .word       0x41800000                   # INVALID     $t4, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2446a8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xC at 0x2446A8 raw=0x41800000");
label_2446ac:
    // 0x2446ac: 0x0  nop
    ctx->pc = 0x2446acu;
    // NOP
label_2446b0:
    // 0x2446b0: 0x142a0f24  bne         $at, $t2, . + 4 + (0xF24 << 2)
label_2446b4:
    if (ctx->pc == 0x2446B4u) {
        ctx->pc = 0x2446B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446B0u;
        // 0x2446b4: 0x2e1c0000  sltiu       $gp, $s0, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 28, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446B8u;
        goto label_2446b8;
    }
    ctx->pc = 0x2446B0u;
    {
        const bool branch_taken_0x2446b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 10));
        ctx->pc = 0x2446B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446B0u;
        // 0x2446b4: 0x2e1c0000  sltiu       $gp, $s0, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 28, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446b0) {
            ctx->pc = 0x248344u;
            return;
        }
    }
    ctx->pc = 0x2446B8u;
label_2446b8:
    // 0x2446b8: 0xe061d10  jal         func_8187440
label_2446bc:
    if (ctx->pc == 0x2446BCu) {
        ctx->pc = 0x2446BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446B8u;
        // 0x2446bc: 0x2000200  .word       0x02000200                   # sll         $zero, $zero, 8 # 02000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446C0u;
        goto label_2446c0;
    }
    ctx->pc = 0x2446B8u;
    SET_GPR_U32(ctx, 31, 0x2446C0u);
    ctx->pc = 0x2446BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2446B8u;
    // 0x2446bc: 0x2000200  .word       0x02000200                   # sll         $zero, $zero, 8 # 02000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187440u, 0x2446B8u, 0x2446C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2446C0u;
label_2446c0:
    // 0x2446c0: 0x152a0000  bne         $t1, $t2, . + 4 + (0x0 << 2)
label_2446c4:
    if (ctx->pc == 0x2446C4u) {
        ctx->pc = 0x2446C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446C0u;
        // 0x2446c4: 0x1f33  tltu        $zero, $zero, 124 (Delay Slot)
        if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446C8u;
        goto label_2446c8;
    }
    ctx->pc = 0x2446C0u;
    {
        const bool branch_taken_0x2446c0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 10));
        ctx->pc = 0x2446C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446C0u;
        // 0x2446c4: 0x1f33  tltu        $zero, $zero, 124 (Delay Slot)
        if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446c0) {
            ctx->pc = 0x2446C4u;
            goto label_2446c4;
        }
    }
    ctx->pc = 0x2446C8u;
label_2446c8:
    // 0x2446c8: 0x1e0f0804  .word       0x1E0F0804                   # bgtz        $s0, . + 4 + (0x804 << 2) # 000F0000 <InstrIdType: CPU_NORMAL>
label_2446cc:
    if (ctx->pc == 0x2446CCu) {
        ctx->pc = 0x2446CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446C8u;
        // 0x2446cc: 0x2002210  .word       0x02002210                   # mfhi        $a0 # 02000200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446D0u;
        goto label_2446d0;
    }
    ctx->pc = 0x2446C8u;
    {
        const bool branch_taken_0x2446c8 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x2446CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446C8u;
        // 0x2446cc: 0x2002210  .word       0x02002210                   # mfhi        $a0 # 02000200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446c8) {
            ctx->pc = 0x2466DCu;
            return;
        }
    }
    ctx->pc = 0x2446D0u;
label_2446d0:
    // 0x2446d0: 0x200  sll         $zero, $zero, 8
    ctx->pc = 0x2446d0u;
    
label_2446d4:
    // 0x2446d4: 0x1f33152a  .word       0x1F33152A                   # bgtz        $t9, . + 4 + (0x152A << 2) # 00130000 <InstrIdType: CPU_NORMAL>
label_2446d8:
    if (ctx->pc == 0x2446D8u) {
        ctx->pc = 0x2446D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446D4u;
        // 0x2446d8: 0x8040000  j           func_100000 (Delay Slot)
        // J 0x100000 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446DCu;
        goto label_2446dc;
    }
    ctx->pc = 0x2446D4u;
    {
        const bool branch_taken_0x2446d4 = (GPR_S64(ctx, 25) > 0);
        ctx->pc = 0x2446D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446D4u;
        // 0x2446d8: 0x8040000  j           func_100000 (Delay Slot)
        // J 0x100000 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446d4) {
            ctx->pc = 0x249B80u;
            return;
        }
    }
    ctx->pc = 0x2446DCu;
label_2446dc:
    // 0x2446dc: 0x22101e0f  addi        $s0, $s0, 0x1E0F
    ctx->pc = 0x2446dcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 16), (int32_t)7695, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 16, (int32_t)tmp); }
label_2446e0:
    // 0x2446e0: 0x2000200  .word       0x02000200                   # sll         $zero, $zero, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2446e0u;
    
label_2446e4:
    // 0x2446e4: 0x1c370000  .word       0x1C370000                   # bgtz        $at, . + 4 + (0x0 << 2) # 00170000 <InstrIdType: CPU_NORMAL>
label_2446e8:
    if (ctx->pc == 0x2446E8u) {
        ctx->pc = 0x2446E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446E4u;
        // 0x2446e8: 0xa051823  j           func_814608C (Delay Slot)
        // J 0x814608C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446ECu;
        goto label_2446ec;
    }
    ctx->pc = 0x2446E4u;
    {
        const bool branch_taken_0x2446e4 = (GPR_S64(ctx, 1) > 0);
        ctx->pc = 0x2446E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446E4u;
        // 0x2446e8: 0xa051823  j           func_814608C (Delay Slot)
        // J 0x814608C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446e4) {
            ctx->pc = 0x2446E8u;
            goto label_2446e8;
        }
    }
    ctx->pc = 0x2446ECu;
label_2446ec:
    // 0x2446ec: 0x140a1c10  bne         $zero, $t2, . + 4 + (0x1C10 << 2)
label_2446f0:
    if (ctx->pc == 0x2446F0u) {
        ctx->pc = 0x2446F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446ECu;
        // 0x2446f0: 0x2000e07  .word       0x02000E07                   # srav        $at, $zero, $s0 # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 1, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 16) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446F4u;
        goto label_2446f4;
    }
    ctx->pc = 0x2446ECu;
    {
        const bool branch_taken_0x2446ec = (GPR_U64(ctx, 0) != GPR_U64(ctx, 10));
        ctx->pc = 0x2446F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446ECu;
        // 0x2446f0: 0x2000e07  .word       0x02000E07                   # srav        $at, $zero, $s0 # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 1, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 16) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446ec) {
            ctx->pc = 0x24B730u;
            return;
        }
    }
    ctx->pc = 0x2446F4u;
label_2446f4:
    // 0x2446f4: 0x200  sll         $zero, $zero, 8
    ctx->pc = 0x2446f4u;
    
label_2446f8:
    // 0x2446f8: 0x18231c37  .word       0x18231C37                   # blez        $at, . + 4 + (0x1C37 << 2) # 00030000 <InstrIdType: CPU_NORMAL>
label_2446fc:
    if (ctx->pc == 0x2446FCu) {
        ctx->pc = 0x2446FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446F8u;
        // 0x2446fc: 0x1c100a05  .word       0x1C100A05                   # bgtz        $zero, . + 4 + (0xA05 << 2) # 00100000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x2446FC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x244700u;
        goto label_244700;
    }
    ctx->pc = 0x2446F8u;
    {
        const bool branch_taken_0x2446f8 = (GPR_S64(ctx, 1) <= 0);
        ctx->pc = 0x2446FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446F8u;
        // 0x2446fc: 0x1c100a05  .word       0x1C100A05                   # bgtz        $zero, . + 4 + (0xA05 << 2) # 00100000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x2446FC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446f8) {
            ctx->pc = 0x24B7D8u;
            return;
        }
    }
    ctx->pc = 0x244700u;
label_244700:
    // 0x244700: 0xe07140a  jal         func_81C5028
label_244704:
    if (ctx->pc == 0x244704u) {
        ctx->pc = 0x244704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244700u;
        // 0x244704: 0x2000200  .word       0x02000200                   # sll         $zero, $zero, 8 # 02000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x244708u;
        goto label_244708;
    }
    ctx->pc = 0x244700u;
    SET_GPR_U32(ctx, 31, 0x244708u);
    ctx->pc = 0x244704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244700u;
    // 0x244704: 0x2000200  .word       0x02000200                   # sll         $zero, $zero, 8 # 02000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    ctx->in_delay_slot = false;
    ctx->pc = 0x81C5028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81C5028u, 0x244700u, 0x244708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244708u;
label_244708:
    // 0x244708: 0x0  nop
    ctx->pc = 0x244708u;
    // NOP
label_24470c:
    // 0x24470c: 0x0  nop
    ctx->pc = 0x24470cu;
    // NOP
label_244710:
    // 0x244710: 0x2807006f  slti        $a3, $zero, 0x6F
    ctx->pc = 0x244710u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 0) < (int64_t)(int32_t)111) ? 1 : 0);
label_244714:
    // 0x244714: 0x1000080  .word       0x01000080                   # sll         $zero, $zero, 2 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244714u;
    
label_244718:
    // 0x244718: 0x50003c  .word       0x0050003C                   # dsll32      $zero, $s0, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244718u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 16) << (32 + 0));
label_24471c:
    // 0x24471c: 0x0  nop
    ctx->pc = 0x24471cu;
    // NOP
label_244720:
    // 0x244720: 0x14001c  dmult       $zero, $s4
    ctx->pc = 0x244720u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x244720 raw=0x0014001C");
label_244724:
    // 0x244724: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x244724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_244728:
    // 0x244728: 0x1000080  .word       0x01000080                   # sll         $zero, $zero, 2 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244728u;
    
label_24472c:
    // 0x24472c: 0x50003c  .word       0x0050003C                   # dsll32      $zero, $s0, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x24472cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 16) << (32 + 0));
label_244730:
    // 0x244730: 0x0  nop
    ctx->pc = 0x244730u;
    // NOP
label_244734:
    // 0x244734: 0x14001c  dmult       $zero, $s4
    ctx->pc = 0x244734u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x244734 raw=0x0014001C");
label_244738:
    // 0x244738: 0x1402006d  bne         $zero, $v0, . + 4 + (0x6D << 2)
label_24473c:
    if (ctx->pc == 0x24473Cu) {
        ctx->pc = 0x24473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244738u;
        // 0x24473c: 0x1800100  .word       0x01800100                   # sll         $zero, $zero, 4 # 01800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x244740u;
        goto label_244740;
    }
    ctx->pc = 0x244738u;
    {
        const bool branch_taken_0x244738 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 2));
        ctx->pc = 0x24473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244738u;
        // 0x24473c: 0x1800100  .word       0x01800100                   # sll         $zero, $zero, 4 # 01800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x244738) {
            ctx->pc = 0x2448F0u;
            goto label_2448f0;
        }
    }
    ctx->pc = 0x244740u;
label_244740:
    // 0x244740: 0xa00050  .word       0x00A00050                   # mfhi        $zero # 00A00040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244740u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_244744:
    // 0x244744: 0x200  sll         $zero, $zero, 8
    ctx->pc = 0x244744u;
    
label_244748:
    // 0x244748: 0x190023  negu        $zero, $t9
    ctx->pc = 0x244748u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 25)));
label_24474c:
    // 0x24474c: 0x1a020012  .word       0x1A020012                   # blez        $s0, . + 4 + (0x12 << 2) # 00020000 <InstrIdType: CPU_NORMAL>
label_244750:
    if (ctx->pc == 0x244750u) {
        ctx->pc = 0x244750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24474Cu;
        // 0x244750: 0x1800100  .word       0x01800100                   # sll         $zero, $zero, 4 # 01800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x244754u;
        goto label_244754;
    }
    ctx->pc = 0x24474Cu;
    {
        const bool branch_taken_0x24474c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x244750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24474Cu;
        // 0x244750: 0x1800100  .word       0x01800100                   # sll         $zero, $zero, 4 # 01800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x24474c) {
            ctx->pc = 0x244798u;
            goto label_244798;
        }
    }
    ctx->pc = 0x244754u;
label_244754:
    // 0x244754: 0x640032  tlt         $v1, $a0, 0
    ctx->pc = 0x244754u;
    if (GPR_S64(ctx, 3) < GPR_S64(ctx, 4)) { runtime->handleTrap(rdram, ctx); }
label_244758:
    // 0x244758: 0x10080300  beq         $zero, $t0, . + 4 + (0x300 << 2)
label_24475c:
    if (ctx->pc == 0x24475Cu) {
        ctx->pc = 0x24475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244758u;
        // 0x24475c: 0x140020  add         $zero, $zero, $s4 (Delay Slot)
        {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 20);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
        ctx->in_delay_slot = false;
        ctx->pc = 0x244760u;
        goto label_244760;
    }
    ctx->pc = 0x244758u;
    {
        const bool branch_taken_0x244758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 8));
        ctx->pc = 0x24475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244758u;
        // 0x24475c: 0x140020  add         $zero, $zero, $s4 (Delay Slot)
        {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 20);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x244758) {
            ctx->pc = 0x24535Cu;
            return;
        }
    }
    ctx->pc = 0x244760u;
label_244760:
    // 0x244760: 0x14070013  bne         $zero, $a3, . + 4 + (0x13 << 2)
label_244764:
    if (ctx->pc == 0x244764u) {
        ctx->pc = 0x244764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244760u;
        // 0x244764: 0x2000180  .word       0x02000180                   # sll         $zero, $zero, 6 # 02000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x244768u;
        goto label_244768;
    }
    ctx->pc = 0x244760u;
    {
        const bool branch_taken_0x244760 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 7));
        ctx->pc = 0x244764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244760u;
        // 0x244764: 0x2000180  .word       0x02000180                   # sll         $zero, $zero, 6 # 02000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x244760) {
            ctx->pc = 0x2447B0u;
            goto label_2447b0;
        }
    }
    ctx->pc = 0x244768u;
label_244768:
    // 0x244768: 0x78003c  .word       0x0078003C                   # dsll32      $zero, $t8, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244768u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 24) << (32 + 0));
label_24476c:
    // 0x24476c: 0x20110403  addi        $s1, $zero, 0x403
    ctx->pc = 0x24476cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)1027, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 17, (int32_t)tmp); }
label_244770:
    // 0x244770: 0x180024  and         $zero, $zero, $t8
    ctx->pc = 0x244770u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 24));
label_244774:
    // 0x244774: 0x100c0114  beq         $zero, $t4, . + 4 + (0x114 << 2)
label_244778:
    if (ctx->pc == 0x244778u) {
        ctx->pc = 0x244778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244774u;
        // 0x244778: 0x2800200  .word       0x02800200                   # sll         $zero, $zero, 8 # 02800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x24477Cu;
        goto label_24477c;
    }
    ctx->pc = 0x244774u;
    {
        const bool branch_taken_0x244774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x244778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244774u;
        // 0x244778: 0x2800200  .word       0x02800200                   # sll         $zero, $zero, 8 # 02800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x244774) {
            ctx->pc = 0x244BC8u;
            return;
        }
    }
    ctx->pc = 0x24477Cu;
label_24477c:
    // 0x24477c: 0x8c0050  .word       0x008C0050                   # mfhi        $zero # 008C0040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x24477cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_244780:
    // 0x244780: 0x36210504  ori         $at, $s1, 0x504
    ctx->pc = 0x244780u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1284);
label_244784:
    // 0x244784: 0x20002a  slt         $zero, $at, $zero
    ctx->pc = 0x244784u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 1) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_244788:
    // 0x244788: 0xa110150  j           func_8440540
label_24478c:
    if (ctx->pc == 0x24478Cu) {
        ctx->pc = 0x24478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244788u;
        // 0x24478c: 0x3800300  .word       0x03800300                   # sll         $zero, $zero, 12 # 03800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x244790u;
        goto label_244790;
    }
    ctx->pc = 0x244788u;
    ctx->pc = 0x24478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244788u;
    // 0x24478c: 0x3800300  .word       0x03800300                   # sll         $zero, $zero, 12 # 03800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    ctx->in_delay_slot = false;
    ctx->pc = 0x8440540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8440540u, 0x244788u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x244790u;
label_244790:
    // 0x244790: 0xc80064  .word       0x00C80064                   # and         $zero, $a2, $t0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244790u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 6) & GPR_U64(ctx, 8));
label_244794:
    // 0x244794: 0x505  .word       0x00000505                   # INVALID     $zero, $zero, 0x505 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244794u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x244794 raw=0x00000505");
label_244798:
    // 0x244798: 0x270032  tlt         $at, $a3, 0
    ctx->pc = 0x244798u;
    if (GPR_S64(ctx, 1) < GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_24479c:
    // 0x24479c: 0x80c0172  j           func_3005C8
label_2447a0:
    if (ctx->pc == 0x2447A0u) {
        ctx->pc = 0x2447A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24479Cu;
        // 0x2447a0: 0x3ff0380  .word       0x03FF0380                   # sll         $zero, $ra, 14 # 03E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2447A4u;
        goto label_2447a4;
    }
    ctx->pc = 0x24479Cu;
    ctx->pc = 0x2447A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24479Cu;
    // 0x2447a0: 0x3ff0380  .word       0x03FF0380                   # sll         $zero, $ra, 14 # 03E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    ctx->in_delay_slot = false;
    ctx->pc = 0x3005C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3005C8u, 0x24479Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2447A4u;
label_2447a4:
    // 0x2447a4: 0xf00078  .word       0x00F00078                   # dsll        $zero, $s0, 1 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2447a4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 16) << 1);
label_2447a8:
    // 0x2447a8: 0x606  .word       0x00000606                   # srlv        $zero, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2447a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2447ac:
    // 0x2447ac: 0x21002e  dsub        $zero, $at, $at
    ctx->pc = 0x2447acu;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_2447b0:
    // 0x2447b0: 0x7026b  .word       0x0007026B                   # sltu        $zero, $zero, $a3 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2447b0u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_2447b4:
    // 0x2447b4: 0x3ff03ff  .word       0x03FF03FF                   # dsra32      $zero, $ra, 15 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2447b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 15));
label_2447b8:
    // 0x2447b8: 0x1e000f0  tge         $t7, $zero, 3
    ctx->pc = 0x2447b8u;
    if (GPR_S64(ctx, 15) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2447bc:
    // 0x2447bc: 0x606  .word       0x00000606                   # srlv        $zero, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2447bcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2447c0:
    // 0x2447c0: 0x1e0021  addu        $zero, $zero, $fp
    ctx->pc = 0x2447c0u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 30)));
label_2447c4:
    // 0x2447c4: 0x0  nop
    ctx->pc = 0x2447c4u;
    // NOP
label_2447c8:
    // 0x2447c8: 0x0  nop
    ctx->pc = 0x2447c8u;
    // NOP
label_2447cc:
    // 0x2447cc: 0x0  nop
    ctx->pc = 0x2447ccu;
    // NOP
label_2447d0:
    // 0x2447d0: 0x20001  .word       0x00020001                   # INVALID     $zero, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2447d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2447D0 raw=0x00020001");
label_2447d4:
    // 0x2447d4: 0xb40078  .word       0x00B40078                   # dsll        $zero, $s4, 1 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2447d4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << 1);
label_2447d8:
    // 0x2447d8: 0x40002  srl         $zero, $a0, 0
    ctx->pc = 0x2447d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 0));
label_2447dc:
    // 0x2447dc: 0xb40078  .word       0x00B40078                   # dsll        $zero, $s4, 1 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2447dcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << 1);
label_2447e0:
    // 0x2447e0: 0x80002  srl         $zero, $t0, 0
    ctx->pc = 0x2447e0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 8), 0));
label_2447e4:
    // 0x2447e4: 0x25800f0  tge         $s2, $t8, 3
    ctx->pc = 0x2447e4u;
    if (GPR_S64(ctx, 18) >= GPR_S64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_2447e8:
    // 0x2447e8: 0x50003  sra         $zero, $a1, 0
    ctx->pc = 0x2447e8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 5), 0));
label_2447ec:
    // 0x2447ec: 0x1e0014  dsllv       $zero, $fp, $zero
    ctx->pc = 0x2447ecu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 30) << (GPR_U32(ctx, 0) & 0x3F));
label_2447f0:
    // 0x2447f0: 0x100008  .word       0x00100008                   # jr          $zero # 00100000 <InstrIdType: CPU_SPECIAL>
label_2447f4:
    if (ctx->pc == 0x2447F4u) {
        ctx->pc = 0x2447F8u;
        goto label_2447f8;
    }
    ctx->pc = 0x2447F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2447F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2447F8u;
label_2447f8:
    // 0x2447f8: 0x60003  sra         $zero, $a2, 0
    ctx->pc = 0x2447f8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 6), 0));
label_2447fc:
    // 0x2447fc: 0x78003c  .word       0x0078003C                   # dsll32      $zero, $t8, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2447fcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 24) << (32 + 0));
label_244800:
    // 0x244800: 0x80004  sllv        $zero, $t0, $zero
    ctx->pc = 0x244800u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 0) & 0x1F));
label_244804:
    // 0x244804: 0x3c001e  ddiv        $zero, $at, $gp
    ctx->pc = 0x244804u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x244804 raw=0x003C001E");
label_244808:
    // 0x244808: 0x200010  .word       0x00200010                   # mfhi        $zero # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244808u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_24480c:
    // 0x24480c: 0x2580258  .word       0x02580258                   # mult        $zero, $s2, $t8 # 00000240 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x24480cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_244810:
    // 0x244810: 0x30000c00  andi        $zero, $zero, 0xC00
    ctx->pc = 0x244810u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3072);
label_244814:
    // 0x244814: 0x5c000000  bgtzl       $zero, . + 4 + (0x0 << 2)
label_244818:
    if (ctx->pc == 0x244818u) {
        ctx->pc = 0x244818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244814u;
        // 0x244818: 0x20003000  addi        $zero, $zero, 0x3000 (Delay Slot)
        // NOP (addi to $zero)
        ctx->in_delay_slot = false;
        ctx->pc = 0x24481Cu;
        goto label_24481c;
    }
    ctx->pc = 0x244814u;
    {
        const bool branch_taken_0x244814 = (GPR_S64(ctx, 0) > 0);
        if (branch_taken_0x244814) {
            ctx->pc = 0x244818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244814u;
            // 0x244818: 0x20003000  addi        $zero, $zero, 0x3000 (Delay Slot)
            // NOP (addi to $zero)
            ctx->in_delay_slot = false;
            ctx->pc = 0x244818u;
            goto label_244818;
        }
    }
    ctx->pc = 0x24481Cu;
label_24481c:
    // 0x24481c: 0x6000  sll         $t4, $zero, 0
    ctx->pc = 0x24481cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_244820:
    // 0x244820: 0x60009000  daddi       $zero, $zero, -0x7000
    ctx->pc = 0x244820u;
    { int64_t src = (int64_t)GPR_S64(ctx, 0); int64_t imm = (int64_t)(int32_t)4294938624; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_244824:
    // 0x244824: 0x80002400  lb          $zero, 0x2400($zero)
    ctx->pc = 0x244824u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x2400u));
label_244828:
    // 0x244828: 0xc0000000  ll          $zero, 0x0($zero)
    ctx->pc = 0x244828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_24482c:
    // 0x24482c: 0x28008000  slti        $zero, $zero, -0x8000
    ctx->pc = 0x24482cu;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)(int32_t)4294934528) ? 1 : 0);
label_244830:
    // 0x244830: 0xc000  sll         $t8, $zero, 0
    ctx->pc = 0x244830u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_244834:
    // 0x244834: 0xc000dc00  ll          $zero, -0x2400($zero)
    ctx->pc = 0x244834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294958080); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_244838:
    // 0x244838: 0x0  nop
    ctx->pc = 0x244838u;
    // NOP
label_24483c:
    // 0x24483c: 0x0  nop
    ctx->pc = 0x24483cu;
    // NOP
label_244840:
    // 0x244840: 0x9100e9  .word       0x009100E9                   # mtsa        $a0 # 001100C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x244840u;
    ctx->sa = GPR_U32(ctx, 4) & 0x7F;
label_244844:
    // 0x244844: 0x9800e0  .word       0x009800E0                   # add         $zero, $a0, $t8 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244844u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 24);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_244848:
    // 0x244848: 0x9100f1  tgeu        $a0, $s1, 3
    ctx->pc = 0x244848u;
    if (GPR_U64(ctx, 4) >= GPR_U64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_24484c:
    // 0x24484c: 0x9800e8  .word       0x009800E8                   # mfsa        $zero # 009800C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x24484cu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_244850:
    // 0x244850: 0x9100f9  .word       0x009100F9                   # INVALID     $a0, $s1, 0xF9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244850u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x244850 raw=0x009100F9");
label_244854:
    // 0x244854: 0x9800f0  tge         $a0, $t8, 3
    ctx->pc = 0x244854u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_244858:
    // 0x244858: 0x910101  .word       0x00910101                   # INVALID     $a0, $s1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244858u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x244858 raw=0x00910101");
label_24485c:
    // 0x24485c: 0x9800f8  .word       0x009800F8                   # dsll        $zero, $t8, 3 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x24485cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 24) << 3);
label_244860:
    // 0x244860: 0x9100f9  .word       0x009100F9                   # INVALID     $a0, $s1, 0xF9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244860u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x244860 raw=0x009100F9");
label_244864:
    // 0x244864: 0x9800f0  tge         $a0, $t8, 3
    ctx->pc = 0x244864u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_244868:
    // 0x244868: 0x9100f1  tgeu        $a0, $s1, 3
    ctx->pc = 0x244868u;
    if (GPR_U64(ctx, 4) >= GPR_U64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_24486c:
    // 0x24486c: 0x9800e8  .word       0x009800E8                   # mfsa        $zero # 009800C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x24486cu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_244870:
    // 0x244870: 0x9900e9  .word       0x009900E9                   # mtsa        $a0 # 001900C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x244870u;
    ctx->sa = GPR_U32(ctx, 4) & 0x7F;
label_244874:
    // 0x244874: 0xa000e0  .word       0x00A000E0                   # add         $zero, $a1, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244874u;
    {     int32_t rs_val = GPR_S32(ctx, 5);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_244878:
    // 0x244878: 0x9900f1  tgeu        $a0, $t9, 3
    ctx->pc = 0x244878u;
    if (GPR_U64(ctx, 4) >= GPR_U64(ctx, 25)) { runtime->handleTrap(rdram, ctx); }
label_24487c:
    // 0x24487c: 0xa000e8  .word       0x00A000E8                   # mfsa        $zero # 00A000C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x24487cu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_244880:
    // 0x244880: 0x9900f9  .word       0x009900F9                   # INVALID     $a0, $t9, 0xF9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244880u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x244880 raw=0x009900F9");
label_244884:
    // 0x244884: 0xa000f0  tge         $a1, $zero, 3
    ctx->pc = 0x244884u;
    if (GPR_S64(ctx, 5) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_244888:
    // 0x244888: 0x990101  .word       0x00990101                   # INVALID     $a0, $t9, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244888u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x244888 raw=0x00990101");
label_24488c:
    // 0x24488c: 0xa000f8  .word       0x00A000F8                   # dsll        $zero, $zero, 3 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x24488cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 3);
label_244890:
    // 0x244890: 0x9900f9  .word       0x009900F9                   # INVALID     $a0, $t9, 0xF9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244890u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x244890 raw=0x009900F9");
label_244894:
    // 0x244894: 0xa000f0  tge         $a1, $zero, 3
    ctx->pc = 0x244894u;
    if (GPR_S64(ctx, 5) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_244898:
    // 0x244898: 0x9900f1  tgeu        $a0, $t9, 3
    ctx->pc = 0x244898u;
    if (GPR_U64(ctx, 4) >= GPR_U64(ctx, 25)) { runtime->handleTrap(rdram, ctx); }
label_24489c:
    // 0x24489c: 0xa000e8  .word       0x00A000E8                   # mfsa        $zero # 00A000C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x24489cu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_2448a0:
    // 0x2448a0: 0x244840  .word       0x00244840                   # sll         $t1, $a0, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2448a0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_2448a4:
    // 0x2448a4: 0x244840  .word       0x00244840                   # sll         $t1, $a0, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2448a4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_2448a8:
    // 0x2448a8: 0x244870  tge         $at, $a0, 289
    ctx->pc = 0x2448a8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 4)) { runtime->handleTrap(rdram, ctx); }
label_2448ac:
    // 0x2448ac: 0x244870  tge         $at, $a0, 289
    ctx->pc = 0x2448acu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 4)) { runtime->handleTrap(rdram, ctx); }
label_2448b0:
    // 0x2448b0: 0x0  nop
    ctx->pc = 0x2448b0u;
    // NOP
label_2448b4:
    // 0x2448b4: 0x0  nop
    ctx->pc = 0x2448b4u;
    // NOP
label_2448b8:
    // 0x2448b8: 0x0  nop
    ctx->pc = 0x2448b8u;
    // NOP
label_2448bc:
    // 0x2448bc: 0x0  nop
    ctx->pc = 0x2448bcu;
    // NOP
label_2448c0:
    // 0x2448c0: 0x0  nop
    ctx->pc = 0x2448c0u;
    // NOP
label_2448c4:
    // 0x2448c4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2448c4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_2448c8:
    // 0x2448c8: 0x0  nop
    ctx->pc = 0x2448c8u;
    // NOP
label_2448cc:
    // 0x2448cc: 0x0  nop
    ctx->pc = 0x2448ccu;
    // NOP
label_2448d0:
    // 0x2448d0: 0x0  nop
    ctx->pc = 0x2448d0u;
    // NOP
label_2448d4:
    // 0x2448d4: 0x450000  .word       0x00450000                   # sll         $zero, $a1, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2448d4u;
    
label_2448d8:
    // 0x2448d8: 0x70a03850  .word       0x70A03850                   # mfhi1       $a3 # 00A00040 <InstrIdType: R5900_MMI>
    ctx->pc = 0x2448d8u;
    SET_GPR_U64(ctx, 7, ctx->hi1);
label_2448dc:
    // 0x2448dc: 0x4c0068  .word       0x004C0068                   # mfsa        $zero # 004C0040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2448dcu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_2448e0:
    // 0x2448e0: 0x1441800  .word       0x01441800                   # sll         $v1, $a0, 0 # 01400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2448e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 0));
label_2448e4:
    // 0x2448e4: 0xd200814  jal         func_4802050
label_2448e8:
    if (ctx->pc == 0x2448E8u) {
        ctx->pc = 0x2448E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2448E4u;
        // 0x2448e8: 0x5c0198  .word       0x005C0198                   # mult        $zero, $v0, $gp # 00000180 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2448ECu;
        goto label_2448ec;
    }
    ctx->pc = 0x2448E4u;
    SET_GPR_U32(ctx, 31, 0x2448ECu);
    ctx->pc = 0x2448E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2448E4u;
    // 0x2448e8: 0x5c0198  .word       0x005C0198                   # mult        $zero, $v0, $gp # 00000180 <InstrIdType: R5900_SPECIAL> (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4802050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4802050u, 0x2448E4u, 0x2448ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2448ECu;
label_2448ec:
    // 0x2448ec: 0x2442014  dsllv       $a0, $a0, $s2
    ctx->pc = 0x2448ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (GPR_U32(ctx, 18) & 0x3F));
label_2448f0:
    // 0x2448f0: 0xd200814  jal         func_4802050
label_2448f4:
    if (ctx->pc == 0x2448F4u) {
        ctx->pc = 0x2448F8u;
        goto label_2448f8;
    }
    ctx->pc = 0x2448F0u;
    SET_GPR_U32(ctx, 31, 0x2448F8u);
    ctx->pc = 0x4802050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4802050u, 0x2448F0u, 0x2448F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2448F8u;
label_2448f8:
    // 0x2448f8: 0x300372d  .word       0x0300372D                   # daddu       $a2, $t8, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2448f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
label_2448fc:
    // 0x2448fc: 0x10100808  beq         $zero, $s0, . + 4 + (0x808 << 2)
label_244900:
    if (ctx->pc == 0x244900u) {
        ctx->pc = 0x244900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2448FCu;
        // 0x244900: 0x600118  .word       0x00600118                   # mult        $zero, $v1, $zero # 00000100 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x244904u;
        goto label_244904;
    }
    ctx->pc = 0x2448FCu;
    {
        const bool branch_taken_0x2448fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 16));
        ctx->pc = 0x244900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2448FCu;
        // 0x244900: 0x600118  .word       0x00600118                   # mult        $zero, $v1, $zero # 00000100 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2448fc) {
            ctx->pc = 0x246920u;
            return;
        }
    }
    ctx->pc = 0x244904u;
label_244904:
    // 0x244904: 0x4031c28  bgezl       $zero, . + 4 + (0x1C28 << 2)
label_244908:
    if (ctx->pc == 0x244908u) {
        ctx->pc = 0x244908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244904u;
        // 0x244908: 0xc140c10  jal         func_503040 (Delay Slot)
        // JAL 0x503040 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x24490Cu;
        goto label_fallthrough_0x244904;
    }
    ctx->pc = 0x244904u;
    {
        const bool branch_taken_0x244904 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x244904) {
            ctx->pc = 0x244908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244904u;
            // 0x244908: 0xc140c10  jal         func_503040 (Delay Slot)
            // JAL 0x503040 - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B9A8u;
            return;
        }
    }
label_fallthrough_0x244904:
    ctx->pc = 0x24490Cu;
    // 0x24490c: 0x680130  tge         $v1, $t0, 4
    ctx->pc = 0x24490cu;
    if (GPR_S64(ctx, 3) >= GPR_S64(ctx, 8)) { runtime->handleTrap(rdram, ctx); }
    ctx->pc = 0x24490cu;
}

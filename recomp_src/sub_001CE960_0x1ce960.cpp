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

// Function: sub_001CE960
// Address: 0x1ce960 - 0x1cea80
void sub_001CE960_0x1ce960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE960_0x1ce960");
#endif

    switch (ctx->pc) {
        case 0x1ce960u: goto label_1ce960;
        case 0x1ce964u: goto label_1ce964;
        case 0x1ce968u: goto label_1ce968;
        case 0x1ce96cu: goto label_1ce96c;
        case 0x1ce970u: goto label_1ce970;
        case 0x1ce974u: goto label_1ce974;
        case 0x1ce978u: goto label_1ce978;
        case 0x1ce97cu: goto label_1ce97c;
        case 0x1ce980u: goto label_1ce980;
        case 0x1ce984u: goto label_1ce984;
        case 0x1ce988u: goto label_1ce988;
        case 0x1ce98cu: goto label_1ce98c;
        case 0x1ce990u: goto label_1ce990;
        case 0x1ce994u: goto label_1ce994;
        case 0x1ce998u: goto label_1ce998;
        case 0x1ce99cu: goto label_1ce99c;
        case 0x1ce9a0u: goto label_1ce9a0;
        case 0x1ce9a4u: goto label_1ce9a4;
        case 0x1ce9a8u: goto label_1ce9a8;
        case 0x1ce9acu: goto label_1ce9ac;
        case 0x1ce9b0u: goto label_1ce9b0;
        case 0x1ce9b4u: goto label_1ce9b4;
        case 0x1ce9b8u: goto label_1ce9b8;
        case 0x1ce9bcu: goto label_1ce9bc;
        case 0x1ce9c0u: goto label_1ce9c0;
        case 0x1ce9c4u: goto label_1ce9c4;
        case 0x1ce9c8u: goto label_1ce9c8;
        case 0x1ce9ccu: goto label_1ce9cc;
        case 0x1ce9d0u: goto label_1ce9d0;
        case 0x1ce9d4u: goto label_1ce9d4;
        case 0x1ce9d8u: goto label_1ce9d8;
        case 0x1ce9dcu: goto label_1ce9dc;
        case 0x1ce9e0u: goto label_1ce9e0;
        case 0x1ce9e4u: goto label_1ce9e4;
        case 0x1ce9e8u: goto label_1ce9e8;
        case 0x1ce9ecu: goto label_1ce9ec;
        case 0x1ce9f0u: goto label_1ce9f0;
        case 0x1ce9f4u: goto label_1ce9f4;
        case 0x1ce9f8u: goto label_1ce9f8;
        case 0x1ce9fcu: goto label_1ce9fc;
        case 0x1cea00u: goto label_1cea00;
        case 0x1cea04u: goto label_1cea04;
        case 0x1cea08u: goto label_1cea08;
        case 0x1cea0cu: goto label_1cea0c;
        case 0x1cea10u: goto label_1cea10;
        case 0x1cea14u: goto label_1cea14;
        case 0x1cea18u: goto label_1cea18;
        case 0x1cea1cu: goto label_1cea1c;
        case 0x1cea20u: goto label_1cea20;
        case 0x1cea24u: goto label_1cea24;
        case 0x1cea28u: goto label_1cea28;
        case 0x1cea2cu: goto label_1cea2c;
        case 0x1cea30u: goto label_1cea30;
        case 0x1cea34u: goto label_1cea34;
        case 0x1cea38u: goto label_1cea38;
        case 0x1cea3cu: goto label_1cea3c;
        case 0x1cea40u: goto label_1cea40;
        case 0x1cea44u: goto label_1cea44;
        case 0x1cea48u: goto label_1cea48;
        case 0x1cea4cu: goto label_1cea4c;
        case 0x1cea50u: goto label_1cea50;
        case 0x1cea54u: goto label_1cea54;
        case 0x1cea58u: goto label_1cea58;
        case 0x1cea5cu: goto label_1cea5c;
        case 0x1cea60u: goto label_1cea60;
        case 0x1cea64u: goto label_1cea64;
        case 0x1cea68u: goto label_1cea68;
        case 0x1cea6cu: goto label_1cea6c;
        case 0x1cea70u: goto label_1cea70;
        case 0x1cea74u: goto label_1cea74;
        case 0x1cea78u: goto label_1cea78;
        case 0x1cea7cu: goto label_1cea7c;
        default: break;
    }

    ctx->pc = 0x1ce960u;

label_1ce960:
    // 0x1ce960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ce960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ce964:
    // 0x1ce964: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ce964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1ce968:
    // 0x1ce968: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1ce968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
label_1ce96c:
    // 0x1ce96c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1ce96cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1ce970:
    // 0x1ce970: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ce970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ce974:
    // 0x1ce974: 0x2ca1000d  sltiu       $at, $a1, 0xD
    ctx->pc = 0x1ce974u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_1ce978:
    // 0x1ce978: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
label_1ce97c:
    if (ctx->pc == 0x1CE97Cu) {
        ctx->pc = 0x1CE980u;
        goto label_1ce980;
    }
    ctx->pc = 0x1CE978u;
    {
        const bool branch_taken_0x1ce978 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce978) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CE980u;
label_1ce980:
    // 0x1ce980: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1ce980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1ce984:
    // 0x1ce984: 0x24646370  addiu       $a0, $v1, 0x6370
    ctx->pc = 0x1ce984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25456));
label_1ce988:
    // 0x1ce988: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1ce988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1ce98c:
    // 0x1ce98c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ce990:
    // 0x1ce990: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ce990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ce994:
    // 0x1ce994: 0x600008  jr          $v1
label_1ce998:
    if (ctx->pc == 0x1CE998u) {
        ctx->pc = 0x1CE99Cu;
        goto label_1ce99c;
    }
    ctx->pc = 0x1CE994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE994u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1CE99Cu;
label_1ce99c:
    // 0x1ce99c: 0xc073bb4  jal         func_1CEED0
label_1ce9a0:
    if (ctx->pc == 0x1CE9A0u) {
        ctx->pc = 0x1CE9A4u;
        goto label_1ce9a4;
    }
    ctx->pc = 0x1CE99Cu;
    SET_GPR_U32(ctx, 31, 0x1CE9A4u);
    ctx->pc = 0x1CEED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEED0u, 0x1CE99Cu, 0x1CE9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9A4u;
label_1ce9a4:
    // 0x1ce9a4: 0x1000002f  b           . + 4 + (0x2F << 2)
label_1ce9a8:
    if (ctx->pc == 0x1CE9A8u) {
        ctx->pc = 0x1CE9ACu;
        goto label_1ce9ac;
    }
    ctx->pc = 0x1CE9A4u;
    {
        const bool branch_taken_0x1ce9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce9a4) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CE9ACu;
label_1ce9ac:
    // 0x1ce9ac: 0xc073bcc  jal         func_1CEF30
label_1ce9b0:
    if (ctx->pc == 0x1CE9B0u) {
        ctx->pc = 0x1CE9B4u;
        goto label_1ce9b4;
    }
    ctx->pc = 0x1CE9ACu;
    SET_GPR_U32(ctx, 31, 0x1CE9B4u);
    ctx->pc = 0x1CEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEF30u, 0x1CE9ACu, 0x1CE9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9B4u;
label_1ce9b4:
    // 0x1ce9b4: 0x1000002b  b           . + 4 + (0x2B << 2)
label_1ce9b8:
    if (ctx->pc == 0x1CE9B8u) {
        ctx->pc = 0x1CE9BCu;
        goto label_1ce9bc;
    }
    ctx->pc = 0x1CE9B4u;
    {
        const bool branch_taken_0x1ce9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce9b4) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CE9BCu;
label_1ce9bc:
    // 0x1ce9bc: 0xc073c24  jal         func_1CF090
label_1ce9c0:
    if (ctx->pc == 0x1CE9C0u) {
        ctx->pc = 0x1CE9C4u;
        goto label_1ce9c4;
    }
    ctx->pc = 0x1CE9BCu;
    SET_GPR_U32(ctx, 31, 0x1CE9C4u);
    ctx->pc = 0x1CF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF090u, 0x1CE9BCu, 0x1CE9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9C4u;
label_1ce9c4:
    // 0x1ce9c4: 0x10000027  b           . + 4 + (0x27 << 2)
label_1ce9c8:
    if (ctx->pc == 0x1CE9C8u) {
        ctx->pc = 0x1CE9CCu;
        goto label_1ce9cc;
    }
    ctx->pc = 0x1CE9C4u;
    {
        const bool branch_taken_0x1ce9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce9c4) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CE9CCu;
label_1ce9cc:
    // 0x1ce9cc: 0xc073c34  jal         func_1CF0D0
label_1ce9d0:
    if (ctx->pc == 0x1CE9D0u) {
        ctx->pc = 0x1CE9D4u;
        goto label_1ce9d4;
    }
    ctx->pc = 0x1CE9CCu;
    SET_GPR_U32(ctx, 31, 0x1CE9D4u);
    ctx->pc = 0x1CF0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF0D0u, 0x1CE9CCu, 0x1CE9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9D4u;
label_1ce9d4:
    // 0x1ce9d4: 0x10000023  b           . + 4 + (0x23 << 2)
label_1ce9d8:
    if (ctx->pc == 0x1CE9D8u) {
        ctx->pc = 0x1CE9DCu;
        goto label_1ce9dc;
    }
    ctx->pc = 0x1CE9D4u;
    {
        const bool branch_taken_0x1ce9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce9d4) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CE9DCu;
label_1ce9dc:
    // 0x1ce9dc: 0xc073c50  jal         func_1CF140
label_1ce9e0:
    if (ctx->pc == 0x1CE9E0u) {
        ctx->pc = 0x1CE9E4u;
        goto label_1ce9e4;
    }
    ctx->pc = 0x1CE9DCu;
    SET_GPR_U32(ctx, 31, 0x1CE9E4u);
    ctx->pc = 0x1CF140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF140u, 0x1CE9DCu, 0x1CE9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9E4u;
label_1ce9e4:
    // 0x1ce9e4: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1ce9e8:
    if (ctx->pc == 0x1CE9E8u) {
        ctx->pc = 0x1CE9ECu;
        goto label_1ce9ec;
    }
    ctx->pc = 0x1CE9E4u;
    {
        const bool branch_taken_0x1ce9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce9e4) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CE9ECu;
label_1ce9ec:
    // 0x1ce9ec: 0xc073aa0  jal         func_1CEA80
label_1ce9f0:
    if (ctx->pc == 0x1CE9F0u) {
        ctx->pc = 0x1CE9F4u;
        goto label_1ce9f4;
    }
    ctx->pc = 0x1CE9ECu;
    SET_GPR_U32(ctx, 31, 0x1CE9F4u);
    ctx->pc = 0x1CEA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEA80u, 0x1CE9ECu, 0x1CE9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9F4u;
label_1ce9f4:
    // 0x1ce9f4: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1ce9f8:
    if (ctx->pc == 0x1CE9F8u) {
        ctx->pc = 0x1CE9FCu;
        goto label_1ce9fc;
    }
    ctx->pc = 0x1CE9F4u;
    {
        const bool branch_taken_0x1ce9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce9f4) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CE9FCu;
label_1ce9fc:
    // 0x1ce9fc: 0xc073cd0  jal         func_1CF340
label_1cea00:
    if (ctx->pc == 0x1CEA00u) {
        ctx->pc = 0x1CEA04u;
        goto label_1cea04;
    }
    ctx->pc = 0x1CE9FCu;
    SET_GPR_U32(ctx, 31, 0x1CEA04u);
    ctx->pc = 0x1CF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF340u, 0x1CE9FCu, 0x1CEA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA04u;
label_1cea04:
    // 0x1cea04: 0x10000017  b           . + 4 + (0x17 << 2)
label_1cea08:
    if (ctx->pc == 0x1CEA08u) {
        ctx->pc = 0x1CEA0Cu;
        goto label_1cea0c;
    }
    ctx->pc = 0x1CEA04u;
    {
        const bool branch_taken_0x1cea04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea04) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CEA0Cu;
label_1cea0c:
    // 0x1cea0c: 0xc073d0c  jal         func_1CF430
label_1cea10:
    if (ctx->pc == 0x1CEA10u) {
        ctx->pc = 0x1CEA14u;
        goto label_1cea14;
    }
    ctx->pc = 0x1CEA0Cu;
    SET_GPR_U32(ctx, 31, 0x1CEA14u);
    ctx->pc = 0x1CF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF430u, 0x1CEA0Cu, 0x1CEA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA14u;
label_1cea14:
    // 0x1cea14: 0x10000013  b           . + 4 + (0x13 << 2)
label_1cea18:
    if (ctx->pc == 0x1CEA18u) {
        ctx->pc = 0x1CEA1Cu;
        goto label_1cea1c;
    }
    ctx->pc = 0x1CEA14u;
    {
        const bool branch_taken_0x1cea14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea14) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CEA1Cu;
label_1cea1c:
    // 0x1cea1c: 0xc073d44  jal         func_1CF510
label_1cea20:
    if (ctx->pc == 0x1CEA20u) {
        ctx->pc = 0x1CEA24u;
        goto label_1cea24;
    }
    ctx->pc = 0x1CEA1Cu;
    SET_GPR_U32(ctx, 31, 0x1CEA24u);
    ctx->pc = 0x1CF510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF510u, 0x1CEA1Cu, 0x1CEA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA24u;
label_1cea24:
    // 0x1cea24: 0x1000000f  b           . + 4 + (0xF << 2)
label_1cea28:
    if (ctx->pc == 0x1CEA28u) {
        ctx->pc = 0x1CEA2Cu;
        goto label_1cea2c;
    }
    ctx->pc = 0x1CEA24u;
    {
        const bool branch_taken_0x1cea24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea24) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CEA2Cu;
label_1cea2c:
    // 0x1cea2c: 0xc073d5c  jal         func_1CF570
label_1cea30:
    if (ctx->pc == 0x1CEA30u) {
        ctx->pc = 0x1CEA34u;
        goto label_1cea34;
    }
    ctx->pc = 0x1CEA2Cu;
    SET_GPR_U32(ctx, 31, 0x1CEA34u);
    ctx->pc = 0x1CF570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF570u, 0x1CEA2Cu, 0x1CEA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA34u;
label_1cea34:
    // 0x1cea34: 0x1000000b  b           . + 4 + (0xB << 2)
label_1cea38:
    if (ctx->pc == 0x1CEA38u) {
        ctx->pc = 0x1CEA3Cu;
        goto label_1cea3c;
    }
    ctx->pc = 0x1CEA34u;
    {
        const bool branch_taken_0x1cea34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea34) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CEA3Cu;
label_1cea3c:
    // 0x1cea3c: 0xc073be8  jal         func_1CEFA0
label_1cea40:
    if (ctx->pc == 0x1CEA40u) {
        ctx->pc = 0x1CEA44u;
        goto label_1cea44;
    }
    ctx->pc = 0x1CEA3Cu;
    SET_GPR_U32(ctx, 31, 0x1CEA44u);
    ctx->pc = 0x1CEFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEFA0u, 0x1CEA3Cu, 0x1CEA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA44u;
label_1cea44:
    // 0x1cea44: 0x10000007  b           . + 4 + (0x7 << 2)
label_1cea48:
    if (ctx->pc == 0x1CEA48u) {
        ctx->pc = 0x1CEA4Cu;
        goto label_1cea4c;
    }
    ctx->pc = 0x1CEA44u;
    {
        const bool branch_taken_0x1cea44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea44) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CEA4Cu;
label_1cea4c:
    // 0x1cea4c: 0xc073c0c  jal         func_1CF030
label_1cea50:
    if (ctx->pc == 0x1CEA50u) {
        ctx->pc = 0x1CEA54u;
        goto label_1cea54;
    }
    ctx->pc = 0x1CEA4Cu;
    SET_GPR_U32(ctx, 31, 0x1CEA54u);
    ctx->pc = 0x1CF030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF030u, 0x1CEA4Cu, 0x1CEA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA54u;
label_1cea54:
    // 0x1cea54: 0x10000003  b           . + 4 + (0x3 << 2)
label_1cea58:
    if (ctx->pc == 0x1CEA58u) {
        ctx->pc = 0x1CEA5Cu;
        goto label_1cea5c;
    }
    ctx->pc = 0x1CEA54u;
    {
        const bool branch_taken_0x1cea54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea54) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CEA5Cu;
label_1cea5c:
    // 0x1cea5c: 0xc073d88  jal         func_1CF620
label_1cea60:
    if (ctx->pc == 0x1CEA60u) {
        ctx->pc = 0x1CEA64u;
        goto label_1cea64;
    }
    ctx->pc = 0x1CEA5Cu;
    SET_GPR_U32(ctx, 31, 0x1CEA64u);
    ctx->pc = 0x1CF620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF620u, 0x1CEA5Cu, 0x1CEA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA64u;
label_1cea64:
    // 0x1cea64: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cea64u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1cea68:
    // 0x1cea68: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cea68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1cea6c:
    // 0x1cea6c: 0x3e00008  jr          $ra
label_1cea70:
    if (ctx->pc == 0x1CEA70u) {
        ctx->pc = 0x1CEA74u;
        goto label_1cea74;
    }
    ctx->pc = 0x1CEA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEA74u;
label_1cea74:
    // 0x1cea74: 0x0  nop
    ctx->pc = 0x1cea74u;
    // NOP
label_1cea78:
    // 0x1cea78: 0x0  nop
    ctx->pc = 0x1cea78u;
    // NOP
label_1cea7c:
    // 0x1cea7c: 0x0  nop
    ctx->pc = 0x1cea7cu;
    // NOP
    ctx->pc = 0x1cea80u;
}

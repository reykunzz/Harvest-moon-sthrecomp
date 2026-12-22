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

// Function: sub_002083F0
// Address: 0x2083f0 - 0x208630
void sub_002083F0_0x2083f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002083F0_0x2083f0");
#endif

    switch (ctx->pc) {
        case 0x208438u: goto label_208438;
        case 0x208518u: goto label_208518;
        case 0x208558u: goto label_208558;
        case 0x208560u: goto label_208560;
        default: break;
    }

    ctx->pc = 0x2083f0u;

    // 0x2083f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2083f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2083f4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x2083f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x2083f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2083f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2083fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2083fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x208400: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x208400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x208404: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x208404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x208408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20840c: 0xa3a40060  sb          $a0, 0x60($sp)
    ctx->pc = 0x20840cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 4));
    // 0x208410: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x208410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x208414: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x208414u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208418: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x208418u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x20841c: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x20841cu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208420: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x208420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x208424: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x208424u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x208428: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x208428u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20842c: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x20842cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x208430: 0xc050610  jal         func_141840
    ctx->pc = 0x208430u;
    SET_GPR_U32(ctx, 31, 0x208438u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x208430u, 0x208438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208438u;
label_208438:
    // 0x208438: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x208438u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20843c: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x20843cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x208440: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x208440u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208444: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x208444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x208448: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x208448u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20844c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x20844cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x208450: 0x24630240  addiu       $v1, $v1, 0x240
    ctx->pc = 0x208450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 576));
    // 0x208454: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208458: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x208458u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20845c: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x20845cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x208460: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x208460u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208464: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x208464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x208468: 0x246301c0  addiu       $v1, $v1, 0x1C0
    ctx->pc = 0x208468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 448));
    // 0x20846c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20846cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208470: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x208470u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208474: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x208474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x208478: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x208478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20847c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x20847cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208480: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x208480u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208484: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x208484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x208488: 0x2463ffa0  addiu       $v1, $v1, -0x60
    ctx->pc = 0x208488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967200));
    // 0x20848c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x20848cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208490: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x208490u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x208494: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x208494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x208498: 0x2463f340  addiu       $v1, $v1, -0xCC0
    ctx->pc = 0x208498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964032));
    // 0x20849c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20849cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2084a0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2084a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2084a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2084a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2084a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2084a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2084ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2084acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2084b0: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x2084b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2084b4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2084b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2084b8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2084b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2084bc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2084bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2084c0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2084c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2084c4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2084c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2084c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2084c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2084cc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2084ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2084d0: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2084d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2084d4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2084d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2084d8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2084d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2084dc: 0x14830020  bne         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2084DCu;
    {
        const bool branch_taken_0x2084dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2084dc) {
            ctx->pc = 0x208560u;
            goto label_208560;
        }
    }
    ctx->pc = 0x2084E4u;
    // 0x2084e4: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x2084e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2084e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2084e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2084ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2084ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2084f0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2084f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2084f4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2084f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2084f8: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2084f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2084fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2084fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208500: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x208500u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208504: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208508: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x208508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x20850c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x20850cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x208510: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x208510u;
    {
        const bool branch_taken_0x208510 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x208510) {
            ctx->pc = 0x208558u;
            goto label_208558;
        }
    }
    ctx->pc = 0x208518u;
label_208518:
    // 0x208518: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x208518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20851c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x20851cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208520: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x208520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208524: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x208524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x208528: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x208528u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20852c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20852cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208530: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x208530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x208534: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208538: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x208538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20853c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x20853cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x208540: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x208540u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208544: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x208544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x208548: 0x1083fff3  beq         $a0, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x208548u;
    {
        const bool branch_taken_0x208548 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x208548) {
            ctx->pc = 0x208518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208518;
        }
    }
    ctx->pc = 0x208550u;
    // 0x208550: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x208550u;
    {
        const bool branch_taken_0x208550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208550) {
            ctx->pc = 0x208560u;
            goto label_208560;
        }
    }
    ctx->pc = 0x208558u;
label_208558:
    // 0x208558: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x208558u;
    {
        const bool branch_taken_0x208558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208558) {
            ctx->pc = 0x208608u;
            goto label_208608;
        }
    }
    ctx->pc = 0x208560u;
label_208560:
    // 0x208560: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x208560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208564: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x208564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x208568: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x208568u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20856c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20856cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208570: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x208570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x208574: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208578: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x208578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20857c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x20857cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x208580: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208584: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x208584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x208588: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x208588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x20858c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x20858cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x208590: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x208590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x208594: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x208594u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x208598: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x208598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20859c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20859cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2085a0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2085a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2085a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2085a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2085a8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2085a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2085ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2085acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2085b0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2085b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2085b4: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2085b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2085b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2085b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2085bc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2085bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2085c0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2085c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2085c4: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x2085c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2085c8: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x2085c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2085cc: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x2085ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x2085d0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2085d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2085d4: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2085d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2085d8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2085d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2085dc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2085dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2085e0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2085e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2085e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2085e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2085e8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2085e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2085ec: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2085ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2085f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2085f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2085f4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2085f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2085f8: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2085f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2085fc: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x2085fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x208600: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x208600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x208604: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x208604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
label_208608:
    // 0x208608: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x208608u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20860c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20860cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x208610: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x208610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x208614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x208614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x208618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20861c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20861cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208620: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x208620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x208624: 0x3e00008  jr          $ra
    ctx->pc = 0x208624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20862Cu;
    // 0x20862c: 0x0  nop
    ctx->pc = 0x20862cu;
    // NOP
    ctx->pc = 0x208630u;
}

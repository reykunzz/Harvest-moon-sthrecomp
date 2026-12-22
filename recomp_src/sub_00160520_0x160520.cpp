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

// Function: sub_00160520
// Address: 0x160520 - 0x160650
void sub_00160520_0x160520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160520_0x160520");
#endif

    switch (ctx->pc) {
        case 0x160568u: goto label_160568;
        default: break;
    }

    ctx->pc = 0x160520u;

    // 0x160520: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x160520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x160524: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x160524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x160528: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x160528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16052c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16052cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160530: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x160530u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x160534: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x160534u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160538: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x160538u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16053c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x16053cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x160540: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160544: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160544u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160548: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16054c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x16054cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160550: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160554: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160558: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16055c: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x16055cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x160560: 0xc052360  jal         func_148D80
    ctx->pc = 0x160560u;
    SET_GPR_U32(ctx, 31, 0x160568u);
    ctx->pc = 0x148D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D80u, 0x160560u, 0x160568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160568u;
label_160568:
    // 0x160568: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x160568u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16056c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x16056cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x160570: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160574: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160578: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16057c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x16057cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160580: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160584: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160588: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x160588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16058c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x16058cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x160590: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160590u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160594: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x160594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x160598: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16059c: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x16059cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1605a0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1605a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1605a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1605a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1605a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1605a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1605ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1605acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1605b0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1605b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1605b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1605b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1605b8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x1605b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x1605bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1605bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1605c0: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x1605c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1605c4: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x1605c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1605c8: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1605c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1605cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1605ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1605d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1605d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1605d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1605d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1605d8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1605d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1605dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1605dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1605e0: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x1605e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x1605e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1605e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1605e8: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x1605e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x1605ec: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1605ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1605f0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1605f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1605f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1605f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1605f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1605f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1605fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1605fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160600: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160600u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160604: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160608: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x16060c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16060cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160610: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x160610u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x160614: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x160614u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x160618: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16061c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x16061cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160620: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160624: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160624u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160628: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x16062c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x16062cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160630: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160634: 0xa4700002  sh          $s0, 0x2($v1)
    ctx->pc = 0x160634u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 16));
    // 0x160638: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x160638u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16063c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16063cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160640: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160644: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x160644u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x160648: 0x3e00008  jr          $ra
    ctx->pc = 0x160648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160650u;
}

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

// Function: sub_00130430
// Address: 0x130430 - 0x130580
void sub_00130430_0x130430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130430_0x130430");
#endif

    switch (ctx->pc) {
        case 0x1304e0u: goto label_1304e0;
        default: break;
    }

    ctx->pc = 0x130430u;

    // 0x130430: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x130430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x130434: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x130434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x130438: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x130438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x13043c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x13043cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x130440: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x130440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x130444: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x130444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x130448: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x130448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x13044c: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x13044cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x130450: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x130450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x130454: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x130454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130458: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x130458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13045c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13045cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130460: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130468: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x130468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13046c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x13046cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130470: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130474: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130478: 0xa0441ce1  sb          $a0, 0x1CE1($v0)
    ctx->pc = 0x130478u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7393), (uint8_t)GPR_U32(ctx, 4));
    // 0x13047c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x13047cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130480: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x130480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x130484: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x130484u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130488: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13048c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13048cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130490: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x130490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x130494: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x130494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130498: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x13049c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13049cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1304a0: 0xa0401ce2  sb          $zero, 0x1CE2($v0)
    ctx->pc = 0x1304a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7394), (uint8_t)GPR_U32(ctx, 0));
    // 0x1304a4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1304a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1304a8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1304a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1304ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1304acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1304b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1304b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1304b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1304b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1304b8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1304b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1304bc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1304bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1304c0: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1304c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1304c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1304c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1304c8: 0xa0401ce0  sb          $zero, 0x1CE0($v0)
    ctx->pc = 0x1304c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7392), (uint8_t)GPR_U32(ctx, 0));
    // 0x1304cc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1304ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1304d0: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1304d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1304d4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1304d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1304d8: 0xc04d840  jal         func_136100
    ctx->pc = 0x1304D8u;
    SET_GPR_U32(ctx, 31, 0x1304E0u);
    ctx->pc = 0x136100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136100u, 0x1304D8u, 0x1304E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1304E0u;
label_1304e0:
    // 0x1304e0: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1304e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1304e4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1304e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1304e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1304e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1304ec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1304ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1304f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1304f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1304f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1304f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1304f8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1304f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1304fc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1304fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130500: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130504: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130508: 0xac651c94  sw          $a1, 0x1C94($v1)
    ctx->pc = 0x130508u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7316), GPR_U32(ctx, 5));
    // 0x13050c: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x13050cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x130510: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130514: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130518: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130518u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13051c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13051cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130520: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130524: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130528: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13052c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13052cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130530: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130534: 0xac651c98  sw          $a1, 0x1C98($v1)
    ctx->pc = 0x130534u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7320), GPR_U32(ctx, 5));
    // 0x130538: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x130538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13053c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x13053cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130540: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130544: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130544u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130548: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13054c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13054cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130550: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130550u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130554: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130558: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x13055c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13055cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130560: 0xac651c9c  sw          $a1, 0x1C9C($v1)
    ctx->pc = 0x130560u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7324), GPR_U32(ctx, 5));
    // 0x130564: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x130564u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130568: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x130568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13056c: 0x3e00008  jr          $ra
    ctx->pc = 0x13056Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13056Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130574u;
    // 0x130574: 0x0  nop
    ctx->pc = 0x130574u;
    // NOP
    // 0x130578: 0x0  nop
    ctx->pc = 0x130578u;
    // NOP
    // 0x13057c: 0x0  nop
    ctx->pc = 0x13057cu;
    // NOP
    ctx->pc = 0x130580u;
}

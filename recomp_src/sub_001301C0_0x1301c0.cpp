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

// Function: sub_001301C0
// Address: 0x1301c0 - 0x1302e0
void sub_001301C0_0x1301c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001301C0_0x1301c0");
#endif

    switch (ctx->pc) {
        case 0x13026cu: goto label_13026c;
        default: break;
    }

    ctx->pc = 0x1301c0u;

    // 0x1301c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1301c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1301c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1301c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1301c8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1301c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1301cc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1301ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1301d0: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1301d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1301d4: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x1301d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x1301d8: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1301d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x1301dc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1301dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1301e0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1301e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1301e4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1301e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1301e8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1301e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1301ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1301ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1301f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1301f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1301f4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1301f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1301f8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1301f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1301fc: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1301fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130204: 0xa0441ce1  sb          $a0, 0x1CE1($v0)
    ctx->pc = 0x130204u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7393), (uint8_t)GPR_U32(ctx, 4));
    // 0x130208: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x130208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13020c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13020cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x130210: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x130210u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130214: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130218: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13021c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13021cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x130220: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x130220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130224: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13022c: 0xa0401ce2  sb          $zero, 0x1CE2($v0)
    ctx->pc = 0x13022cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7394), (uint8_t)GPR_U32(ctx, 0));
    // 0x130230: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x130230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x130234: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x130234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x130238: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x130238u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13023c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13023cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130240: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130244: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x130244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x130248: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x130248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x13024c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x13024cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130250: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130254: 0xa0401ce0  sb          $zero, 0x1CE0($v0)
    ctx->pc = 0x130254u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7392), (uint8_t)GPR_U32(ctx, 0));
    // 0x130258: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x130258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13025c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x13025cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x130260: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x130260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x130264: 0xc04d840  jal         func_136100
    ctx->pc = 0x130264u;
    SET_GPR_U32(ctx, 31, 0x13026Cu);
    ctx->pc = 0x136100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136100u, 0x130264u, 0x13026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13026Cu;
label_13026c:
    // 0x13026c: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x13026cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x130270: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x130270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x130274: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130278: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130278u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13027c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13027cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130280: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130284: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130284u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130288: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13028c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13028cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130290: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130294: 0xac651c94  sw          $a1, 0x1C94($v1)
    ctx->pc = 0x130294u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7316), GPR_U32(ctx, 5));
    // 0x130298: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x130298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13029c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13029cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1302a0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1302a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1302a4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1302a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1302a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1302a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1302ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1302acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1302b0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1302b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1302b4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1302b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1302b8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1302b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1302bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1302bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1302c0: 0xac651c98  sw          $a1, 0x1C98($v1)
    ctx->pc = 0x1302c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7320), GPR_U32(ctx, 5));
    // 0x1302c4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1302c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1302c8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1302c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1302cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1302CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1302CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1302D4u;
    // 0x1302d4: 0x0  nop
    ctx->pc = 0x1302d4u;
    // NOP
    // 0x1302d8: 0x0  nop
    ctx->pc = 0x1302d8u;
    // NOP
    // 0x1302dc: 0x0  nop
    ctx->pc = 0x1302dcu;
    // NOP
    ctx->pc = 0x1302e0u;
}

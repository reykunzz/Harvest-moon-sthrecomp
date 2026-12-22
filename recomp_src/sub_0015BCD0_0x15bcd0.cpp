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

// Function: sub_0015BCD0
// Address: 0x15bcd0 - 0x15bdd0
void sub_0015BCD0_0x15bcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BCD0_0x15bcd0");
#endif

    switch (ctx->pc) {
        case 0x15bd80u: goto label_15bd80;
        case 0x15bd90u: goto label_15bd90;
        case 0x15bda0u: goto label_15bda0;
        case 0x15bdacu: goto label_15bdac;
        case 0x15bdbcu: goto label_15bdbc;
        default: break;
    }

    ctx->pc = 0x15bcd0u;

    // 0x15bcd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15bcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15bcd4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x15bcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x15bcd8: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x15bcd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x15bcdc: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x15bcdcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x15bce0: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x15bce0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x15bce4: 0xa7a70038  sh          $a3, 0x38($sp)
    ctx->pc = 0x15bce4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 7));
    // 0x15bce8: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x15bce8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15bcec: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x15bcecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15bcf0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15bcf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15bcf4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15bcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15bcf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bcfc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15bd00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bd04: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15bd04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15bd08: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15bd0c: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15bd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15bd10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bd14: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x15bd14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x15bd18: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x15bd18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15bd1c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15bd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15bd20: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x15bd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x15bd24: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x15bd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x15bd28: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x15bd28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15bd2c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15bd2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15bd30: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15bd34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bd38: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15bd38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15bd3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bd40: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15bd40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15bd44: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15bd44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15bd48: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15bd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15bd4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bd50: 0x24460010  addiu       $a2, $v0, 0x10
    ctx->pc = 0x15bd50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x15bd54: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x15bd54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15bd58: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x15bd58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x15bd5c: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x15bd5cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15bd60: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x15bd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15bd64: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x15bd64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x15bd68: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x15bd68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15bd6c: 0x97a90030  lhu         $t1, 0x30($sp)
    ctx->pc = 0x15bd6cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15bd70: 0x97aa0038  lhu         $t2, 0x38($sp)
    ctx->pc = 0x15bd70u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15bd74: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x15bd74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15bd78: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15BD78u;
    SET_GPR_U32(ctx, 31, 0x15BD80u);
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15BD78u, 0x15BD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BD80u;
label_15bd80:
    // 0x15bd80: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x15bd80u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15bd84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15bd84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15bd88: 0xc047a54  jal         func_11E950
    ctx->pc = 0x15BD88u;
    SET_GPR_U32(ctx, 31, 0x15BD90u);
    ctx->pc = 0x11E950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E950u, 0x15BD88u, 0x15BD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BD90u;
label_15bd90:
    // 0x15bd90: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x15bd90u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15bd94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15bd94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15bd98: 0xc048df0  jal         func_1237C0
    ctx->pc = 0x15BD98u;
    SET_GPR_U32(ctx, 31, 0x15BDA0u);
    ctx->pc = 0x1237C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237C0u, 0x15BD98u, 0x15BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BDA0u;
label_15bda0:
    // 0x15bda0: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x15bda0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15bda4: 0xc048dd4  jal         func_123750
    ctx->pc = 0x15BDA4u;
    SET_GPR_U32(ctx, 31, 0x15BDACu);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x15BDA4u, 0x15BDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BDACu;
label_15bdac:
    // 0x15bdac: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x15bdacu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15bdb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15bdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15bdb4: 0xc0489fc  jal         func_1227F0
    ctx->pc = 0x15BDB4u;
    SET_GPR_U32(ctx, 31, 0x15BDBCu);
    ctx->pc = 0x1227F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1227F0u, 0x15BDB4u, 0x15BDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BDBCu;
label_15bdbc:
    // 0x15bdbc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x15bdbcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15bdc0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15bdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x15bdc4: 0x3e00008  jr          $ra
    ctx->pc = 0x15BDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BDCCu;
    // 0x15bdcc: 0x0  nop
    ctx->pc = 0x15bdccu;
    // NOP
    ctx->pc = 0x15bdd0u;
}

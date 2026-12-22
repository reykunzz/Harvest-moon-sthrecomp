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

// Function: sub_0015C270
// Address: 0x15c270 - 0x15c3d0
void sub_0015C270_0x15c270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C270_0x15c270");
#endif

    switch (ctx->pc) {
        case 0x15c288u: goto label_15c288;
        default: break;
    }

    ctx->pc = 0x15c270u;

    // 0x15c270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c274: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15c274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15c278: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15c278u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15c27c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15c27cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15c280: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x15C280u;
    {
        const bool branch_taken_0x15c280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c280) {
            ctx->pc = 0x15C3B0u;
            goto label_15c3b0;
        }
    }
    ctx->pc = 0x15C288u;
label_15c288:
    // 0x15c288: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15c288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15c28c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15c28cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c290: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c290u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c294: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c298: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c29c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c2a0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x15c2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x15c2a4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15c2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15c2a8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15c2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c2ac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c2acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c2b0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c2b4: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c2b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c2bc: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x15c2bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x15c2c0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15c2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15c2c4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c2c8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c2cc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c2d0: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c2d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c2d8: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x15c2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x15c2dc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15c2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15c2e0: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15c2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c2e4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c2e8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c2ec: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c2f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c2f4: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x15c2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x15c2f8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15c2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15c2fc: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15c2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c300: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c300u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c304: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c308: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c30c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c310: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x15c310u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x15c314: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15c314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15c318: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15c318u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c31c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c31cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c320: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c324: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c328: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c32c: 0xa0600007  sb          $zero, 0x7($v1)
    ctx->pc = 0x15c32cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x15c330: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15c330u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15c334: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15c334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15c338: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15c338u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c33c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c33cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c340: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c344: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c348: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c34c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x15c34cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x15c350: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15c350u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15c354: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15c354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15c358: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15c358u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c35c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c35cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c360: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c364: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c368: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c36c: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x15c36cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x15c370: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15c370u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15c374: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15c374u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15c378: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15c378u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c37c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c37cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c380: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c384: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c388: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c38c: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x15c38cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x15c390: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x15c390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15c394: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x15c394u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c398: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c398u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c39c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c39cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c3a0: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c3a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c3a8: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x15c3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x15c3ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15c3acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15c3b0:
    // 0x15c3b0: 0x2a03000a  slti        $v1, $s0, 0xA
    ctx->pc = 0x15c3b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x15c3b4: 0x1460ffb4  bnez        $v1, . + 4 + (-0x4C << 2)
    ctx->pc = 0x15C3B4u;
    {
        const bool branch_taken_0x15c3b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c3b4) {
            ctx->pc = 0x15C288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15c288;
        }
    }
    ctx->pc = 0x15C3BCu;
    // 0x15c3bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15c3bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c3c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15c3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15c3c4: 0x3e00008  jr          $ra
    ctx->pc = 0x15C3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C3CCu;
    // 0x15c3cc: 0x0  nop
    ctx->pc = 0x15c3ccu;
    // NOP
    ctx->pc = 0x15c3d0u;
}

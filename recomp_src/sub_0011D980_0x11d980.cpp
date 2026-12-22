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

// Function: sub_0011D980
// Address: 0x11d980 - 0x11da70
void sub_0011D980_0x11d980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D980_0x11d980");
#endif

    ctx->pc = 0x11d980u;

    // 0x11d980: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x11d980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x11d984: 0x7c800000  sq          $zero, 0x0($a0)
    ctx->pc = 0x11d984u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 0));
    // 0x11d988: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x11d988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x11d98c: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x11d98cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x11d990: 0x3c026c01  lui         $v0, 0x6C01
    ctx->pc = 0x11d990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27649 << 16));
    // 0x11d994: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x11d994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x11d998: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x11d998u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x11d99c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x11d99cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11d9a0: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x11d9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x11d9a4: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x11d9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x11d9a8: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x11d9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11d9ac: 0x3c02aaaa  lui         $v0, 0xAAAA
    ctx->pc = 0x11d9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43690 << 16));
    // 0x11d9b0: 0x3449aaab  ori         $t1, $v0, 0xAAAB
    ctx->pc = 0x11d9b0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x11d9b4: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x11d9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x11d9b8: 0x8f868730  lw          $a2, -0x78D0($gp)
    ctx->pc = 0x11d9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d9bc: 0x2383c  dsll32      $a3, $v0, 0
    ctx->pc = 0x11d9bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d9c0: 0x3c0a3000  lui         $t2, 0x3000
    ctx->pc = 0x11d9c0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)12288 << 16));
    // 0x11d9c4: 0xa403c  dsll32      $t0, $t2, 0
    ctx->pc = 0x11d9c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11d9c8: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x11d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x11d9cc: 0x8c4c000c  lw          $t4, 0xC($v0)
    ctx->pc = 0x11d9ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x11d9d0: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x11d9d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11d9d4: 0xc75825  or          $t3, $a2, $a3
    ctx->pc = 0x11d9d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x11d9d8: 0x24060412  addiu       $a2, $zero, 0x412
    ctx->pc = 0x11d9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1042));
    // 0x11d9dc: 0x12c0019  multu       $t1, $t4
    ctx->pc = 0x11d9dcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 9) * (uint64_t)GPR_U32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x11d9e0: 0x9c420010  lwu         $v0, 0x10($v0)
    ctx->pc = 0x11d9e0u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x11d9e4: 0x0  nop
    ctx->pc = 0x11d9e4u;
    // NOP
    // 0x11d9e8: 0x6010  mfhi        $t4
    ctx->pc = 0x11d9e8u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x11d9ec: 0x24bfc  dsll32      $t1, $v0, 15
    ctx->pc = 0x11d9ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 15));
    // 0x11d9f0: 0x3c026c00  lui         $v0, 0x6C00
    ctx->pc = 0x11d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27648 << 16));
    // 0x11d9f4: 0x34478001  ori         $a3, $v0, 0x8001
    ctx->pc = 0x11d9f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
    // 0x11d9f8: 0xc1042  srl         $v0, $t4, 1
    ctx->pc = 0x11d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
    // 0x11d9fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11da00: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11da00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11da04: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x11da04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x11da08: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x11da08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x11da0c: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x11da0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x11da10: 0xfc820010  sd          $v0, 0x10($a0)
    ctx->pc = 0x11da10u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 2));
    // 0x11da14: 0xfc860018  sd          $a2, 0x18($a0)
    ctx->pc = 0x11da14u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 6));
    // 0x11da18: 0x7c800020  sq          $zero, 0x20($a0)
    ctx->pc = 0x11da18u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 0));
    // 0x11da1c: 0x8f888730  lw          $t0, -0x78D0($gp)
    ctx->pc = 0x11da1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11da20: 0x3c061400  lui         $a2, 0x1400
    ctx->pc = 0x11da20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5120 << 16));
    // 0x11da24: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x11da24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11da28: 0xa84021  addu        $t0, $a1, $t0
    ctx->pc = 0x11da28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x11da2c: 0x9d09000c  lwu         $t1, 0xC($t0)
    ctx->pc = 0x11da2cu;
    SET_GPR_ZE32(ctx, 9, READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x11da30: 0x9d080008  lwu         $t0, 0x8($t0)
    ctx->pc = 0x11da30u;
    SET_GPR_ZE32(ctx, 8, READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x11da34: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x11da34u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x11da38: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x11da38u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x11da3c: 0x1284025  or          $t0, $t1, $t0
    ctx->pc = 0x11da3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x11da40: 0xfc880020  sd          $t0, 0x20($a0)
    ctx->pc = 0x11da40u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 8));
    // 0x11da44: 0x8f888730  lw          $t0, -0x78D0($gp)
    ctx->pc = 0x11da44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11da48: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x11da48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x11da4c: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x11da4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x11da50: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x11da50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x11da54: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x11da54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x11da58: 0xac85002c  sw          $a1, 0x2C($a0)
    ctx->pc = 0x11da58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 5));
    // 0x11da5c: 0x7c800030  sq          $zero, 0x30($a0)
    ctx->pc = 0x11da5cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 0));
    // 0x11da60: 0xfc830030  sd          $v1, 0x30($a0)
    ctx->pc = 0x11da60u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 3));
    // 0x11da64: 0x3e00008  jr          $ra
    ctx->pc = 0x11DA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA64u;
        // 0x11da68: 0xac86003c  sw          $a2, 0x3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DA6Cu;
    // 0x11da6c: 0x0  nop
    ctx->pc = 0x11da6cu;
    // NOP
    ctx->pc = 0x11da70u;
}

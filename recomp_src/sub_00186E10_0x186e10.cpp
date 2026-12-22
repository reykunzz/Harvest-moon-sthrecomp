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

// Function: sub_00186E10
// Address: 0x186e10 - 0x186f10
void sub_00186E10_0x186e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186E10_0x186e10");
#endif

    ctx->pc = 0x186e10u;

    // 0x186e10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x186e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x186e14: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x186e14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x186e18: 0xa3a50010  sb          $a1, 0x10($sp)
    ctx->pc = 0x186e18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x186e1c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x186e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x186e20: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x186e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x186e24: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x186e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x186e28: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x186e28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186e2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x186e2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186e30: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x186e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x186e34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186e38: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x186e38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x186e3c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x186e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x186e40: 0x2463a020  addiu       $v1, $v1, -0x5FE0
    ctx->pc = 0x186e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942752));
    // 0x186e44: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x186e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186e48: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x186e48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186e4c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186e50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186e54: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x186e54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x186e58: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186e5c: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x186e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x186e60: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x186e60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186e64: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x186e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186e68: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x186e68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x186e6c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x186e6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186e70: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x186e70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186e74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x186e74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x186e78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186e7c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x186e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x186e80: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x186e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x186e84: 0x2463a020  addiu       $v1, $v1, -0x5FE0
    ctx->pc = 0x186e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942752));
    // 0x186e88: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x186e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186e8c: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x186e8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186e90: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186e94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186e98: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x186e98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x186e9c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186ea0: 0x3063000c  andi        $v1, $v1, 0xC
    ctx->pc = 0x186ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x186ea4: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x186ea4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x186ea8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x186ea8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186eac: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x186eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x186eb0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x186eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x186eb4: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x186eb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186eb8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x186eb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186ebc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x186ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x186ec0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186ec4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x186ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x186ec8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x186ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x186ecc: 0x2463a020  addiu       $v1, $v1, -0x5FE0
    ctx->pc = 0x186eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942752));
    // 0x186ed0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x186ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186ed4: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x186ed4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186ed8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186edc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186ee0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x186ee0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x186ee4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186ee8: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x186ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x186eec: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x186eecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x186ef0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x186ef0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186ef4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x186ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x186ef8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x186ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x186efc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x186efcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x186f00: 0x3e00008  jr          $ra
    ctx->pc = 0x186F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186F08u;
    // 0x186f08: 0x0  nop
    ctx->pc = 0x186f08u;
    // NOP
    // 0x186f0c: 0x0  nop
    ctx->pc = 0x186f0cu;
    // NOP
    ctx->pc = 0x186f10u;
}

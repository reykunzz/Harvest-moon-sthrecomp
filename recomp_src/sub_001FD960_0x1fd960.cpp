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

// Function: sub_001FD960
// Address: 0x1fd960 - 0x1fda60
void sub_001FD960_0x1fd960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD960_0x1fd960");
#endif

    switch (ctx->pc) {
        case 0x1fd9bcu: goto label_1fd9bc;
        default: break;
    }

    ctx->pc = 0x1fd960u;

    // 0x1fd960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fd960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fd964: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1fd964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1fd968: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1fd968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1fd96c: 0x344221f0  ori         $v0, $v0, 0x21F0
    ctx->pc = 0x1fd96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8688);
    // 0x1fd970: 0xaf828b4c  sw          $v0, -0x74B4($gp)
    ctx->pc = 0x1fd970u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937420), GPR_U32(ctx, 2));
    // 0x1fd974: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1fd974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1fd978: 0x344221f0  ori         $v0, $v0, 0x21F0
    ctx->pc = 0x1fd978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8688);
    // 0x1fd97c: 0xaf828b48  sw          $v0, -0x74B8($gp)
    ctx->pc = 0x1fd97cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937416), GPR_U32(ctx, 2));
    // 0x1fd980: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1fd980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1fd984: 0x344221f0  ori         $v0, $v0, 0x21F0
    ctx->pc = 0x1fd984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8688);
    // 0x1fd988: 0xaf828b44  sw          $v0, -0x74BC($gp)
    ctx->pc = 0x1fd988u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937412), GPR_U32(ctx, 2));
    // 0x1fd98c: 0x3c020122  lui         $v0, 0x122
    ctx->pc = 0x1fd98cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)290 << 16));
    // 0x1fd990: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1fd990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1fd994: 0xaf828b78  sw          $v0, -0x7488($gp)
    ctx->pc = 0x1fd994u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937464), GPR_U32(ctx, 2));
    // 0x1fd998: 0x3c020124  lui         $v0, 0x124
    ctx->pc = 0x1fd998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)292 << 16));
    // 0x1fd99c: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x1fd99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x1fd9a0: 0xaf828b74  sw          $v0, -0x748C($gp)
    ctx->pc = 0x1fd9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937460), GPR_U32(ctx, 2));
    // 0x1fd9a4: 0x3c020123  lui         $v0, 0x123
    ctx->pc = 0x1fd9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)291 << 16));
    // 0x1fd9a8: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x1fd9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x1fd9ac: 0xaf828b70  sw          $v0, -0x7490($gp)
    ctx->pc = 0x1fd9acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937456), GPR_U32(ctx, 2));
    // 0x1fd9b0: 0xaf808b40  sw          $zero, -0x74C0($gp)
    ctx->pc = 0x1fd9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937408), GPR_U32(ctx, 0));
    // 0x1fd9b4: 0xc04c3c4  jal         func_130F10
    ctx->pc = 0x1FD9B4u;
    SET_GPR_U32(ctx, 31, 0x1FD9BCu);
    ctx->pc = 0x130F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130F10u, 0x1FD9B4u, 0x1FD9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD9BCu;
label_1fd9bc:
    // 0x1fd9bc: 0x244403ff  addiu       $a0, $v0, 0x3FF
    ctx->pc = 0x1fd9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1023));
    // 0x1fd9c0: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1fd9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1fd9c4: 0x42282  srl         $a0, $a0, 10
    ctx->pc = 0x1fd9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x1fd9c8: 0x8f838b40  lw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fd9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937408)));
    // 0x1fd9cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fd9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fd9d0: 0xaf838b40  sw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fd9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937408), GPR_U32(ctx, 3));
    // 0x1fd9d4: 0x8f838b4c  lw          $v1, -0x74B4($gp)
    ctx->pc = 0x1fd9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937420)));
    // 0x1fd9d8: 0x246403ff  addiu       $a0, $v1, 0x3FF
    ctx->pc = 0x1fd9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
    // 0x1fd9dc: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1fd9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1fd9e0: 0x42283  sra         $a0, $a0, 10
    ctx->pc = 0x1fd9e0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 10));
    // 0x1fd9e4: 0x8f838b40  lw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fd9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937408)));
    // 0x1fd9e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fd9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fd9ec: 0xaf838b40  sw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fd9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937408), GPR_U32(ctx, 3));
    // 0x1fd9f0: 0x8f838b48  lw          $v1, -0x74B8($gp)
    ctx->pc = 0x1fd9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937416)));
    // 0x1fd9f4: 0x246403ff  addiu       $a0, $v1, 0x3FF
    ctx->pc = 0x1fd9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
    // 0x1fd9f8: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1fd9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1fd9fc: 0x42283  sra         $a0, $a0, 10
    ctx->pc = 0x1fd9fcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 10));
    // 0x1fda00: 0x8f838b40  lw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fda00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937408)));
    // 0x1fda04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fda04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fda08: 0xaf838b40  sw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fda08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937408), GPR_U32(ctx, 3));
    // 0x1fda0c: 0x8f838b44  lw          $v1, -0x74BC($gp)
    ctx->pc = 0x1fda0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937412)));
    // 0x1fda10: 0x246403ff  addiu       $a0, $v1, 0x3FF
    ctx->pc = 0x1fda10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
    // 0x1fda14: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1fda14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1fda18: 0x42283  sra         $a0, $a0, 10
    ctx->pc = 0x1fda18u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 10));
    // 0x1fda1c: 0x8f838b40  lw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fda1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937408)));
    // 0x1fda20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fda20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fda24: 0xaf838b40  sw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fda24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937408), GPR_U32(ctx, 3));
    // 0x1fda28: 0x8f838b40  lw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fda28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937408)));
    // 0x1fda2c: 0x2463000f  addiu       $v1, $v1, 0xF
    ctx->pc = 0x1fda2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x1fda30: 0xaf838b40  sw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fda30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937408), GPR_U32(ctx, 3));
    // 0x1fda34: 0x8f838b40  lw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fda34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937408)));
    // 0x1fda38: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x1fda38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x1fda3c: 0xaf838b40  sw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fda3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937408), GPR_U32(ctx, 3));
    // 0x1fda40: 0x8f838b40  lw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fda40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937408)));
    // 0x1fda44: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1fda44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1fda48: 0xaf838b40  sw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fda48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937408), GPR_U32(ctx, 3));
    // 0x1fda4c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1fda4cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fda50: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1fda50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fda54: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDA5Cu;
    // 0x1fda5c: 0x0  nop
    ctx->pc = 0x1fda5cu;
    // NOP
    ctx->pc = 0x1fda60u;
}

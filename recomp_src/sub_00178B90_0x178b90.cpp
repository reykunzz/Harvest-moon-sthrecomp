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

// Function: sub_00178B90
// Address: 0x178b90 - 0x178c00
void sub_00178B90_0x178b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178B90_0x178b90");
#endif

    ctx->pc = 0x178b90u;

    // 0x178b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x178b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x178b94: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x178b94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x178b98: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x178b98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x178b9c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x178b9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178ba0: 0x93838970  lbu         $v1, -0x7690($gp)
    ctx->pc = 0x178ba0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936944)));
    // 0x178ba4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x178ba4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178ba8: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x178ba8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x178bac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x178bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x178bb0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x178bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x178bb4: 0x10a3000e  beq         $a1, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x178BB4u;
    {
        const bool branch_taken_0x178bb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x178bb4) {
            ctx->pc = 0x178BF0u;
            goto label_178bf0;
        }
    }
    ctx->pc = 0x178BBCu;
    // 0x178bbc: 0x93838940  lbu         $v1, -0x76C0($gp)
    ctx->pc = 0x178bbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x178bc0: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x178bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x178bc4: 0xa3838940  sb          $v1, -0x76C0($gp)
    ctx->pc = 0x178bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 3));
    // 0x178bc8: 0x93838941  lbu         $v1, -0x76BF($gp)
    ctx->pc = 0x178bc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x178bcc: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x178bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x178bd0: 0xa3838941  sb          $v1, -0x76BF($gp)
    ctx->pc = 0x178bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936897), (uint8_t)GPR_U32(ctx, 3));
    // 0x178bd4: 0x93838943  lbu         $v1, -0x76BD($gp)
    ctx->pc = 0x178bd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936899)));
    // 0x178bd8: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x178bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x178bdc: 0xa3838943  sb          $v1, -0x76BD($gp)
    ctx->pc = 0x178bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936899), (uint8_t)GPR_U32(ctx, 3));
    // 0x178be0: 0x93848970  lbu         $a0, -0x7690($gp)
    ctx->pc = 0x178be0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936944)));
    // 0x178be4: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x178be4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x178be8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x178be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x178bec: 0xa3838970  sb          $v1, -0x7690($gp)
    ctx->pc = 0x178becu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936944), (uint8_t)GPR_U32(ctx, 3));
label_178bf0:
    // 0x178bf0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x178bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x178bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x178BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178BFCu;
    // 0x178bfc: 0x0  nop
    ctx->pc = 0x178bfcu;
    // NOP
    ctx->pc = 0x178c00u;
}

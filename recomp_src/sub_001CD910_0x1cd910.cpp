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

// Function: sub_001CD910
// Address: 0x1cd910 - 0x1cd9b0
void sub_001CD910_0x1cd910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD910_0x1cd910");
#endif

    switch (ctx->pc) {
        case 0x1cd94cu: goto label_1cd94c;
        case 0x1cd964u: goto label_1cd964;
        case 0x1cd988u: goto label_1cd988;
        case 0x1cd994u: goto label_1cd994;
        default: break;
    }

    ctx->pc = 0x1cd910u;

    // 0x1cd910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cd910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cd914: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cd914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cd918: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1cd918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1cd91c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cd91cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd920: 0x3c023ec0  lui         $v0, 0x3EC0
    ctx->pc = 0x1cd920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16064 << 16));
    // 0x1cd924: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1cd924u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1cd928: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1cd928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1cd92c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cd92cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cd930: 0x3c023ec0  lui         $v0, 0x3EC0
    ctx->pc = 0x1cd930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16064 << 16));
    // 0x1cd934: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1cd934u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1cd938: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1cd938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1cd93c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1cd93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1cd940: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1cd940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1cd944: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1CD944u;
    SET_GPR_U32(ctx, 31, 0x1CD94Cu);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1CD944u, 0x1CD94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD94Cu;
label_1cd94c:
    // 0x1cd94c: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1cd94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1cd950: 0x2405032d  addiu       $a1, $zero, 0x32D
    ctx->pc = 0x1cd950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 813));
    // 0x1cd954: 0x24060d3d  addiu       $a2, $zero, 0xD3D
    ctx->pc = 0x1cd954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3389));
    // 0x1cd958: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x1cd958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1cd95c: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1CD95Cu;
    SET_GPR_U32(ctx, 31, 0x1CD964u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1CD95Cu, 0x1CD964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD964u;
label_1cd964:
    // 0x1cd964: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1cd964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1cd968: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cd968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cd96c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1cd96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1cd970: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1cd970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1cd974: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1cd974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1cd978: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1cd978u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cd97c: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1cd97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1cd980: 0xc057010  jal         func_15C040
    ctx->pc = 0x1CD980u;
    SET_GPR_U32(ctx, 31, 0x1CD988u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1CD980u, 0x1CD988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD988u;
label_1cd988:
    // 0x1cd988: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x1cd988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1cd98c: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1CD98Cu;
    SET_GPR_U32(ctx, 31, 0x1CD994u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1CD98Cu, 0x1CD994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD994u;
label_1cd994:
    // 0x1cd994: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cd994u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd998: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cd998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cd99c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD9A4u;
    // 0x1cd9a4: 0x0  nop
    ctx->pc = 0x1cd9a4u;
    // NOP
    // 0x1cd9a8: 0x0  nop
    ctx->pc = 0x1cd9a8u;
    // NOP
    // 0x1cd9ac: 0x0  nop
    ctx->pc = 0x1cd9acu;
    // NOP
    ctx->pc = 0x1cd9b0u;
}

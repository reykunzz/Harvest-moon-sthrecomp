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

// Function: sub_0012E890
// Address: 0x12e890 - 0x12e980
void sub_0012E890_0x12e890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E890_0x12e890");
#endif

    switch (ctx->pc) {
        case 0x12e8e0u: goto label_12e8e0;
        case 0x12e91cu: goto label_12e91c;
        case 0x12e96cu: goto label_12e96c;
        default: break;
    }

    ctx->pc = 0x12e890u;

    // 0x12e890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12e890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12e894: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12e894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12e898: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x12e898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x12e89c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x12e89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x12e8a0: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x12e8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x12e8a4: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x12e8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x12e8a8: 0x240200f9  addiu       $v0, $zero, 0xF9
    ctx->pc = 0x12e8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x12e8ac: 0xa3a20018  sb          $v0, 0x18($sp)
    ctx->pc = 0x12e8acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e8b0: 0xa3a00019  sb          $zero, 0x19($sp)
    ctx->pc = 0x12e8b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e8b4: 0xa3a0001a  sb          $zero, 0x1A($sp)
    ctx->pc = 0x12e8b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e8b8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x12e8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12e8bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12e8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12e8c0: 0xa3a2001b  sb          $v0, 0x1B($sp)
    ctx->pc = 0x12e8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e8c4: 0xa3a0001c  sb          $zero, 0x1C($sp)
    ctx->pc = 0x12e8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e8c8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e8cc: 0x2444f5f0  addiu       $a0, $v0, -0xA10
    ctx->pc = 0x12e8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
    // 0x12e8d0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12e8d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12e8d4: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x12e8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x12e8d8: 0xc043ef2  jal         func_10FBC8
    ctx->pc = 0x12E8D8u;
    SET_GPR_U32(ctx, 31, 0x12E8E0u);
    ctx->pc = 0x10FBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FBC8u, 0x12E8D8u, 0x12E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E8E0u;
label_12e8e0:
    // 0x12e8e0: 0x240200f9  addiu       $v0, $zero, 0xF9
    ctx->pc = 0x12e8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x12e8e4: 0xa3a20018  sb          $v0, 0x18($sp)
    ctx->pc = 0x12e8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e8e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12e8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e8ec: 0xa3a20019  sb          $v0, 0x19($sp)
    ctx->pc = 0x12e8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e8f0: 0xa3a0001a  sb          $zero, 0x1A($sp)
    ctx->pc = 0x12e8f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e8f4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x12e8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12e8f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12e8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12e8fc: 0xa3a2001b  sb          $v0, 0x1B($sp)
    ctx->pc = 0x12e8fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e900: 0xa3a0001c  sb          $zero, 0x1C($sp)
    ctx->pc = 0x12e900u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e904: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e908: 0x2444f5f0  addiu       $a0, $v0, -0xA10
    ctx->pc = 0x12e908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
    // 0x12e90c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12e90cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12e910: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x12e910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x12e914: 0xc043ef2  jal         func_10FBC8
    ctx->pc = 0x12E914u;
    SET_GPR_U32(ctx, 31, 0x12E91Cu);
    ctx->pc = 0x10FBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FBC8u, 0x12E914u, 0x12E91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E91Cu;
label_12e91c:
    // 0x12e91c: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x12e91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x12e920: 0xa3a20018  sb          $v0, 0x18($sp)
    ctx->pc = 0x12e920u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e924: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x12e924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x12e928: 0xa3a20019  sb          $v0, 0x19($sp)
    ctx->pc = 0x12e928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e92c: 0xa3a0001a  sb          $zero, 0x1A($sp)
    ctx->pc = 0x12e92cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e930: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x12e930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e934: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x12e934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x12e938: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12e938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12e93c: 0xa3a2001b  sb          $v0, 0x1B($sp)
    ctx->pc = 0x12e93cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e940: 0xa3a0001c  sb          $zero, 0x1C($sp)
    ctx->pc = 0x12e940u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e944: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x12e944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12e948: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x12e948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12e94c: 0xa3a2001d  sb          $v0, 0x1D($sp)
    ctx->pc = 0x12e94cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e950: 0xa3a0001e  sb          $zero, 0x1E($sp)
    ctx->pc = 0x12e950u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e954: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e958: 0x2444f5f0  addiu       $a0, $v0, -0xA10
    ctx->pc = 0x12e958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
    // 0x12e95c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12e95cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12e960: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x12e960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x12e964: 0xc043ef2  jal         func_10FBC8
    ctx->pc = 0x12E964u;
    SET_GPR_U32(ctx, 31, 0x12E96Cu);
    ctx->pc = 0x10FBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FBC8u, 0x12E964u, 0x12E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E96Cu;
label_12e96c:
    // 0x12e96c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12e96cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e970: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x12e970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12e974: 0x3e00008  jr          $ra
    ctx->pc = 0x12E974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E97Cu;
    // 0x12e97c: 0x0  nop
    ctx->pc = 0x12e97cu;
    // NOP
    ctx->pc = 0x12e980u;
}

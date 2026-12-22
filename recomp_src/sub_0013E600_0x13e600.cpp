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

// Function: sub_0013E600
// Address: 0x13e600 - 0x13e6c0
void sub_0013E600_0x13e600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E600_0x13e600");
#endif

    switch (ctx->pc) {
        case 0x13e6b0u: goto label_13e6b0;
        default: break;
    }

    ctx->pc = 0x13e600u;

    // 0x13e600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e604: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13e604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13e608: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x13e608u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x13e60c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13e60cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13e610: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e614: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e614u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e618: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e61c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e620: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e624: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e628: 0x3c03feff  lui         $v1, 0xFEFF
    ctx->pc = 0x13e628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65279 << 16));
    // 0x13e62c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x13e62cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x13e630: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13e630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13e634: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e634u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e638: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13e638u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13e63c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e640: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e640u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e644: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e648: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e64c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e650: 0xa4600058  sh          $zero, 0x58($v1)
    ctx->pc = 0x13e650u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x13e654: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13e654u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13e658: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e65c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e65cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e660: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e664: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e668: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e66c: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13e66cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13e670: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13e670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13e674: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13e674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13e678: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x13E678u;
    {
        const bool branch_taken_0x13e678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13e678) {
            ctx->pc = 0x13E6B0u;
            goto label_13e6b0;
        }
    }
    ctx->pc = 0x13E680u;
    // 0x13e680: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13e680u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13e684: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13e684u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13e688: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x13e688u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13e68c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13e68cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e690: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13e690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13e694: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13e694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13e698: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13e698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13e69c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13e69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13e6a0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13e6a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13e6a4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13e6a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13e6a8: 0xc048fa0  jal         func_123E80
    ctx->pc = 0x13E6A8u;
    SET_GPR_U32(ctx, 31, 0x13E6B0u);
    ctx->pc = 0x123E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E80u, 0x13E6A8u, 0x13E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E6B0u;
label_13e6b0:
    // 0x13e6b0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13e6b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e6b4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x13e6b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13e6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x13E6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E6C0u;
}

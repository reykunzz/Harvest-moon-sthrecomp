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

// Function: sub_00139920
// Address: 0x139920 - 0x139a20
void sub_00139920_0x139920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139920_0x139920");
#endif

    switch (ctx->pc) {
        case 0x139998u: goto label_139998;
        case 0x1399e4u: goto label_1399e4;
        default: break;
    }

    ctx->pc = 0x139920u;

    // 0x139920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x139924: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x139924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x139928: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x139928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x13992c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x13992cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x139930: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x139930u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x139934: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x139934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x139938: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x139938u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13993c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13993cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x139940: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x139940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x139944: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x139944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139948: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x139948u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13994c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13994cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x139950: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x139950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x139954: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x139954u;
    {
        const bool branch_taken_0x139954 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139954) {
            ctx->pc = 0x139A10u;
            goto label_139a10;
        }
    }
    ctx->pc = 0x13995Cu;
    // 0x13995c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13995cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x139960: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x139960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139964: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x139964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x139968: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x139968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13996c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13996cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x139970: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139974: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x139974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139978: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x139978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x13997c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x13997cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x139980: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x139980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x139984: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x139984u;
    {
        const bool branch_taken_0x139984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x139984) {
            ctx->pc = 0x139998u;
            goto label_139998;
        }
    }
    ctx->pc = 0x13998Cu;
    // 0x13998c: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x13998cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x139990: 0xc04e6d8  jal         func_139B60
    ctx->pc = 0x139990u;
    SET_GPR_U32(ctx, 31, 0x139998u);
    ctx->pc = 0x139B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139B60u, 0x139990u, 0x139998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139998u;
label_139998:
    // 0x139998: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x139998u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13999c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13999cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1399a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1399a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1399a4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1399a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1399a8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1399a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1399ac: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1399acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1399b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1399b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1399b4: 0xa0440006  sb          $a0, 0x6($v0)
    ctx->pc = 0x1399b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x1399b8: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1399b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1399bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1399bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1399c0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1399c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1399c4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1399c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1399c8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1399c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1399cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1399ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1399d0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1399d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1399d4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1399d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1399d8: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x1399d8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1399dc: 0xc048e54  jal         func_123950
    ctx->pc = 0x1399DCu;
    SET_GPR_U32(ctx, 31, 0x1399E4u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1399DCu, 0x1399E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1399E4u;
label_1399e4:
    // 0x1399e4: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1399e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1399e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1399e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1399ec: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1399ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1399f0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1399f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1399f4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1399f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1399f8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1399f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1399fc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1399fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x139a00: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x139a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
    // 0x139a04: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x139a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x139a08: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x139a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x139a0c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x139a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_139a10:
    // 0x139a10: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x139a10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139a14: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x139a14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x139a18: 0x3e00008  jr          $ra
    ctx->pc = 0x139A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139A20u;
}

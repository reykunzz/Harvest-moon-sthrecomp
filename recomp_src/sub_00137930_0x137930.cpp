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

// Function: sub_00137930
// Address: 0x137930 - 0x1379b0
void sub_00137930_0x137930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137930_0x137930");
#endif

    switch (ctx->pc) {
        case 0x13799cu: goto label_13799c;
        default: break;
    }

    ctx->pc = 0x137930u;

    // 0x137930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x137934: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x137934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x137938: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x137938u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x13793c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13793cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137940: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137944: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137944u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137948: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13794c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13794cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137950: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137954: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x137954u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x137958: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x137958u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13795c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13795cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x137960: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x137960u;
    {
        const bool branch_taken_0x137960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x137960) {
            ctx->pc = 0x13799Cu;
            goto label_13799c;
        }
    }
    ctx->pc = 0x137968u;
    // 0x137968: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x137968u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13796c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13796cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137970: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137974: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137978: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13797c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13797cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137980: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x137980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x137984: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x137984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x137988: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x137988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13798c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x13798cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x137990: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x137990u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137994: 0xc05169c  jal         func_145A70
    ctx->pc = 0x137994u;
    SET_GPR_U32(ctx, 31, 0x13799Cu);
    ctx->pc = 0x145A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145A70u, 0x137994u, 0x13799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13799Cu;
label_13799c:
    // 0x13799c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13799cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1379a0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1379a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1379a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1379A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1379A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1379ACu;
    // 0x1379ac: 0x0  nop
    ctx->pc = 0x1379acu;
    // NOP
    ctx->pc = 0x1379b0u;
}

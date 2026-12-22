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

// Function: sub_001611C0
// Address: 0x1611c0 - 0x161290
void sub_001611C0_0x1611c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001611C0_0x1611c0");
#endif

    switch (ctx->pc) {
        case 0x1611d8u: goto label_1611d8;
        case 0x161264u: goto label_161264;
        case 0x161270u: goto label_161270;
        case 0x16127cu: goto label_16127c;
        default: break;
    }

    ctx->pc = 0x1611c0u;

    // 0x1611c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1611c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1611c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1611c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1611c8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1611c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1611cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1611ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1611d0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1611D0u;
    SET_GPR_U32(ctx, 31, 0x1611D8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1611D0u, 0x1611D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1611D8u;
label_1611d8:
    // 0x1611d8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1611d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1611dc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1611dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1611e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1611e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1611e4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1611e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1611e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1611e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1611ec: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1611ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1611f0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1611f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1611f4: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x1611f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x1611f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1611f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1611fc: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x1611fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x161200: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x161200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161204: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161208: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x161208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16120c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16120cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161210: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x161210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x161214: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x161214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x161218: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x161218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x16121c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x16121cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x161220: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x161220u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x161224: 0x3042fff7  andi        $v0, $v0, 0xFFF7
    ctx->pc = 0x161224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65527);
    // 0x161228: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x161228u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16122c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x16122cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161230: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x161230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161234: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x161234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x161238: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x161238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16123c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x16123cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x161240: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x161240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x161244: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x161244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x161248: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x161248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16124c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x16124cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x161250: 0x3042feff  andi        $v0, $v0, 0xFEFF
    ctx->pc = 0x161250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65279);
    // 0x161254: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x161254u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x161258: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x161258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16125c: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x16125Cu;
    SET_GPR_U32(ctx, 31, 0x161264u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x16125Cu, 0x161264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161264u;
label_161264:
    // 0x161264: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x161264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161268: 0xc054800  jal         func_152000
    ctx->pc = 0x161268u;
    SET_GPR_U32(ctx, 31, 0x161270u);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x161268u, 0x161270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161270u;
label_161270:
    // 0x161270: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x161270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x161274: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x161274u;
    SET_GPR_U32(ctx, 31, 0x16127Cu);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x161274u, 0x16127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16127Cu;
label_16127c:
    // 0x16127c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x16127cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161280: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x161280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x161284: 0x3e00008  jr          $ra
    ctx->pc = 0x161284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16128Cu;
    // 0x16128c: 0x0  nop
    ctx->pc = 0x16128cu;
    // NOP
    ctx->pc = 0x161290u;
}

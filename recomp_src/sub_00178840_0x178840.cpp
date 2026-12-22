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

// Function: sub_00178840
// Address: 0x178840 - 0x1789f0
void sub_00178840_0x178840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178840_0x178840");
#endif

    switch (ctx->pc) {
        case 0x17886cu: goto label_17886c;
        case 0x178898u: goto label_178898;
        case 0x1788d8u: goto label_1788d8;
        case 0x178904u: goto label_178904;
        case 0x178944u: goto label_178944;
        case 0x178970u: goto label_178970;
        case 0x1789b0u: goto label_1789b0;
        default: break;
    }

    ctx->pc = 0x178840u;

    // 0x178840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x178840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x178844: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x178844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x178848: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17884c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17884cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178850: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x178850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x178854: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x178854u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178858: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x178858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17885c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17885cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178860: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x178860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x178864: 0xc050610  jal         func_141840
    ctx->pc = 0x178864u;
    SET_GPR_U32(ctx, 31, 0x17886Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178864u, 0x17886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17886Cu;
label_17886c:
    // 0x17886c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17886cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178870: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178874: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178874u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178878: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17887c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x17887cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178884: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178884u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178888: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x178888u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17888c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x17888cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x178890: 0xc050610  jal         func_141840
    ctx->pc = 0x178890u;
    SET_GPR_U32(ctx, 31, 0x178898u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178890u, 0x178898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178898u;
label_178898:
    // 0x178898: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17889c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17889cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1788a0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1788a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1788a4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1788a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1788a8: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1788a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1788ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1788acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1788b0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1788b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1788b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1788b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1788b8: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1788b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1788bc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1788BCu;
    {
        const bool branch_taken_0x1788bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1788bc) {
            ctx->pc = 0x1788F8u;
            goto label_1788f8;
        }
    }
    ctx->pc = 0x1788C4u;
    // 0x1788c4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1788c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1788c8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1788c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1788cc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1788ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1788d0: 0xc050610  jal         func_141840
    ctx->pc = 0x1788D0u;
    SET_GPR_U32(ctx, 31, 0x1788D8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1788D0u, 0x1788D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1788D8u;
label_1788d8:
    // 0x1788d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1788d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1788dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1788dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1788e0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1788e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1788e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1788e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1788e8: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1788e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1788ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1788ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1788f0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1788f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1788f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1788f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1788f8:
    // 0x1788f8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1788f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1788fc: 0xc050610  jal         func_141840
    ctx->pc = 0x1788FCu;
    SET_GPR_U32(ctx, 31, 0x178904u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1788FCu, 0x178904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178904u;
label_178904:
    // 0x178904: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178908: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17890c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17890cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178910: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178914: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178918: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17891c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17891cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178920: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178924: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x178924u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x178928: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x178928u;
    {
        const bool branch_taken_0x178928 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x178928) {
            ctx->pc = 0x178964u;
            goto label_178964;
        }
    }
    ctx->pc = 0x178930u;
    // 0x178930: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x178930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x178934: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x178934u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178938: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x178938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17893c: 0xc050610  jal         func_141840
    ctx->pc = 0x17893Cu;
    SET_GPR_U32(ctx, 31, 0x178944u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x17893Cu, 0x178944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178944u;
label_178944:
    // 0x178944: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178948: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17894c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17894cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x178950: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x178950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178954: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178958: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17895c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17895cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178960: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x178960u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_178964:
    // 0x178964: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x178964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x178968: 0xc050610  jal         func_141840
    ctx->pc = 0x178968u;
    SET_GPR_U32(ctx, 31, 0x178970u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x178968u, 0x178970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178970u;
label_178970:
    // 0x178970: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178974: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178978: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x178978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17897c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17897cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x178980: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x178980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x178984: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178988: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x178988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17898c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17898cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178990: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x178990u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x178994: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x178994u;
    {
        const bool branch_taken_0x178994 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x178994) {
            ctx->pc = 0x1789D0u;
            goto label_1789d0;
        }
    }
    ctx->pc = 0x17899Cu;
    // 0x17899c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x17899cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1789a0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1789a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1789a4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1789a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1789a8: 0xc050610  jal         func_141840
    ctx->pc = 0x1789A8u;
    SET_GPR_U32(ctx, 31, 0x1789B0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1789A8u, 0x1789B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1789B0u;
label_1789b0:
    // 0x1789b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1789b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1789b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1789b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1789b8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1789b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1789bc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1789bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1789c0: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1789c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1789c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1789c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1789c8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1789c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1789cc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1789ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1789d0:
    // 0x1789d0: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x1789d0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1789d4: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1789d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1789d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1789d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1789dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1789dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1789e0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1789e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1789e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1789E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1789E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1789ECu;
    // 0x1789ec: 0x0  nop
    ctx->pc = 0x1789ecu;
    // NOP
    ctx->pc = 0x1789f0u;
}

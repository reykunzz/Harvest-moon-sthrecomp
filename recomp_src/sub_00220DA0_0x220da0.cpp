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

// Function: sub_00220DA0
// Address: 0x220da0 - 0x220f20
void sub_00220DA0_0x220da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220DA0_0x220da0");
#endif

    switch (ctx->pc) {
        case 0x220dd4u: goto label_220dd4;
        case 0x220df8u: goto label_220df8;
        case 0x220e1cu: goto label_220e1c;
        default: break;
    }

    ctx->pc = 0x220da0u;

    // 0x220da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x220da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x220da4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x220da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x220da8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x220da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x220dac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x220dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x220db0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x220db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220db4: 0x90420018  lbu         $v0, 0x18($v0)
    ctx->pc = 0x220db4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x220db8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x220db8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220dbc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x220dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x220dc0: 0x24443f50  addiu       $a0, $v0, 0x3F50
    ctx->pc = 0x220dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16208));
    // 0x220dc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x220dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220dc8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x220dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220dcc: 0xc0551ec  jal         func_1547B0
    ctx->pc = 0x220DCCu;
    SET_GPR_U32(ctx, 31, 0x220DD4u);
    ctx->pc = 0x1547B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1547B0u, 0x220DCCu, 0x220DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220DD4u;
label_220dd4:
    // 0x220dd4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x220dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220dd8: 0x90420019  lbu         $v0, 0x19($v0)
    ctx->pc = 0x220dd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
    // 0x220ddc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x220ddcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220de0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x220de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x220de4: 0x24443f58  addiu       $a0, $v0, 0x3F58
    ctx->pc = 0x220de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16216));
    // 0x220de8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x220de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220dec: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x220decu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x220df0: 0xc0551ec  jal         func_1547B0
    ctx->pc = 0x220DF0u;
    SET_GPR_U32(ctx, 31, 0x220DF8u);
    ctx->pc = 0x1547B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1547B0u, 0x220DF0u, 0x220DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220DF8u;
label_220df8:
    // 0x220df8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x220df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220dfc: 0x9042001a  lbu         $v0, 0x1A($v0)
    ctx->pc = 0x220dfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x220e00: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x220e00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220e04: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x220e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x220e08: 0x24443f60  addiu       $a0, $v0, 0x3F60
    ctx->pc = 0x220e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16224));
    // 0x220e0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x220e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220e10: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x220e10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x220e14: 0xc0551ec  jal         func_1547B0
    ctx->pc = 0x220E14u;
    SET_GPR_U32(ctx, 31, 0x220E1Cu);
    ctx->pc = 0x1547B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1547B0u, 0x220E14u, 0x220E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220E1Cu;
label_220e1c:
    // 0x220e1c: 0x938388b0  lbu         $v1, -0x7750($gp)
    ctx->pc = 0x220e1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936752)));
    // 0x220e20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x220e20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x220e24: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x220e24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x220e28: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x220e28u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x220e2c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x220e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x220e30: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x220e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x220e34: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x220e34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x220e38: 0x938388ac  lbu         $v1, -0x7754($gp)
    ctx->pc = 0x220e38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936748)));
    // 0x220e3c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x220e3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x220e40: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x220e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x220e44: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x220e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x220e48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x220e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x220e4c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x220e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x220e50: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x220e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x220e54: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x220e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x220e58: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x220e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x220e5c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x220e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x220e60: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x220e60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x220e64: 0x938388a8  lbu         $v1, -0x7758($gp)
    ctx->pc = 0x220e64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936744)));
    // 0x220e68: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x220e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x220e6c: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x220e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x220e70: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x220e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220e74: 0x90630018  lbu         $v1, 0x18($v1)
    ctx->pc = 0x220e74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x220e78: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x220e78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x220e7c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x220e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x220e80: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x220e80u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x220e84: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x220e84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x220e88: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x220e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x220e8c: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x220e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x220e90: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x220e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220e94: 0x90630019  lbu         $v1, 0x19($v1)
    ctx->pc = 0x220e94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 25)));
    // 0x220e98: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x220e98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x220e9c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x220e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x220ea0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x220ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x220ea4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x220ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x220ea8: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x220ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x220eac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x220eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x220eb0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x220eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x220eb4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x220eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x220eb8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x220eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x220ebc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x220ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x220ec0: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x220ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220ec4: 0x9063001a  lbu         $v1, 0x1A($v1)
    ctx->pc = 0x220ec4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x220ec8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x220ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x220ecc: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x220eccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x220ed0: 0x230082a  slt         $at, $s1, $s0
    ctx->pc = 0x220ed0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x220ed4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x220ED4u;
    {
        const bool branch_taken_0x220ed4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x220ed4) {
            ctx->pc = 0x220F00u;
            goto label_220f00;
        }
    }
    ctx->pc = 0x220EDCu;
    // 0x220edc: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x220edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220ee0: 0x90630018  lbu         $v1, 0x18($v1)
    ctx->pc = 0x220ee0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x220ee4: 0xa38388b0  sb          $v1, -0x7750($gp)
    ctx->pc = 0x220ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936752), (uint8_t)GPR_U32(ctx, 3));
    // 0x220ee8: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x220ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220eec: 0x90630019  lbu         $v1, 0x19($v1)
    ctx->pc = 0x220eecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 25)));
    // 0x220ef0: 0xa38388ac  sb          $v1, -0x7754($gp)
    ctx->pc = 0x220ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936748), (uint8_t)GPR_U32(ctx, 3));
    // 0x220ef4: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x220ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220ef8: 0x9063001a  lbu         $v1, 0x1A($v1)
    ctx->pc = 0x220ef8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x220efc: 0xa38388a8  sb          $v1, -0x7758($gp)
    ctx->pc = 0x220efcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936744), (uint8_t)GPR_U32(ctx, 3));
label_220f00:
    // 0x220f00: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x220f00u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220f04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x220f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220f08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x220f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220f0c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x220f0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x220f10: 0x3e00008  jr          $ra
    ctx->pc = 0x220F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220F18u;
    // 0x220f18: 0x0  nop
    ctx->pc = 0x220f18u;
    // NOP
    // 0x220f1c: 0x0  nop
    ctx->pc = 0x220f1cu;
    // NOP
    ctx->pc = 0x220f20u;
}

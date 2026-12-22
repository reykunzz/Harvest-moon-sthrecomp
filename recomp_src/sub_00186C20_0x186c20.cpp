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

// Function: sub_00186C20
// Address: 0x186c20 - 0x186d80
void sub_00186C20_0x186c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186C20_0x186c20");
#endif

    switch (ctx->pc) {
        case 0x186c40u: goto label_186c40;
        case 0x186c4cu: goto label_186c4c;
        case 0x186cacu: goto label_186cac;
        case 0x186cc8u: goto label_186cc8;
        case 0x186cd8u: goto label_186cd8;
        case 0x186d24u: goto label_186d24;
        case 0x186d2cu: goto label_186d2c;
        case 0x186d48u: goto label_186d48;
        default: break;
    }

    ctx->pc = 0x186c20u;

    // 0x186c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x186c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x186c24: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x186c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x186c28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x186c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x186c2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x186c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x186c30: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x186c30u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186c34: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x186c34u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186c38: 0xc06d79c  jal         func_1B5E70
    ctx->pc = 0x186C38u;
    SET_GPR_U32(ctx, 31, 0x186C40u);
    ctx->pc = 0x1B5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5E70u, 0x186C38u, 0x186C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186C40u;
label_186c40:
    // 0x186c40: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x186c40u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186c44: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x186C44u;
    {
        const bool branch_taken_0x186c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186c44) {
            ctx->pc = 0x186D50u;
            goto label_186d50;
        }
    }
    ctx->pc = 0x186C4Cu;
label_186c4c:
    // 0x186c4c: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x186c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x186c50: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x186c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x186c54: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x186c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x186c58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186c5c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x186c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x186c60: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x186c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x186c64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x186c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186c68: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x186C68u;
    {
        const bool branch_taken_0x186c68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x186c68) {
            ctx->pc = 0x186D48u;
            goto label_186d48;
        }
    }
    ctx->pc = 0x186C70u;
    // 0x186c70: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x186c70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x186c74: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x186c74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186c78: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x186c78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x186c7c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x186c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x186c80: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x186c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x186c84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x186c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x186c88: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x186c88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x186c8c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x186c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x186c90: 0x14a3002d  bne         $a1, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x186C90u;
    {
        const bool branch_taken_0x186c90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x186c90) {
            ctx->pc = 0x186D48u;
            goto label_186d48;
        }
    }
    ctx->pc = 0x186C98u;
    // 0x186c98: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x186c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x186c9c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x186C9Cu;
    {
        const bool branch_taken_0x186c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x186c9c) {
            ctx->pc = 0x186CB8u;
            goto label_186cb8;
        }
    }
    ctx->pc = 0x186CA4u;
    // 0x186ca4: 0xc0629f8  jal         func_18A7E0
    ctx->pc = 0x186CA4u;
    SET_GPR_U32(ctx, 31, 0x186CACu);
    ctx->pc = 0x18A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A7E0u, 0x186CA4u, 0x186CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186CACu;
label_186cac:
    // 0x186cac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x186cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186cb0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x186cb0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186cb4: 0x0  nop
    ctx->pc = 0x186cb4u;
    // NOP
label_186cb8:
    // 0x186cb8: 0x26020012  addiu       $v0, $s0, 0x12
    ctx->pc = 0x186cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
    // 0x186cbc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186cbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186cc0: 0xc0623b8  jal         func_188EE0
    ctx->pc = 0x186CC0u;
    SET_GPR_U32(ctx, 31, 0x186CC8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x186CC0u, 0x186CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186CC8u;
label_186cc8:
    // 0x186cc8: 0x26020012  addiu       $v0, $s0, 0x12
    ctx->pc = 0x186cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
    // 0x186ccc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186cccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186cd0: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x186CD0u;
    SET_GPR_U32(ctx, 31, 0x186CD8u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x186CD0u, 0x186CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186CD8u;
label_186cd8:
    // 0x186cd8: 0x26020012  addiu       $v0, $s0, 0x12
    ctx->pc = 0x186cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
    // 0x186cdc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186cdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186ce0: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x186ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x186ce4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x186ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x186ce8: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x186ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x186cec: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x186cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186cf0: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x186cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x186cf4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x186cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x186cf8: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x186cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x186cfc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x186cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186d00: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x186d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x186d04: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x186d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x186d08: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x186d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x186d0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x186d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186d10: 0xc4cc0010  lwc1        $f12, 0x10($a2)
    ctx->pc = 0x186d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x186d14: 0xc4ad0014  lwc1        $f13, 0x14($a1)
    ctx->pc = 0x186d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x186d18: 0xc44e0018  lwc1        $f14, 0x18($v0)
    ctx->pc = 0x186d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x186d1c: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x186D1Cu;
    SET_GPR_U32(ctx, 31, 0x186D24u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x186D1Cu, 0x186D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D24u;
label_186d24:
    // 0x186d24: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x186D24u;
    SET_GPR_U32(ctx, 31, 0x186D2Cu);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x186D24u, 0x186D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D2Cu;
label_186d2c:
    // 0x186d2c: 0x26020012  addiu       $v0, $s0, 0x12
    ctx->pc = 0x186d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
    // 0x186d30: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x186d30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186d34: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x186d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x186d38: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x186d38u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186d3c: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x186d3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x186d40: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x186D40u;
    SET_GPR_U32(ctx, 31, 0x186D48u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x186D40u, 0x186D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D48u;
label_186d48:
    // 0x186d48: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x186d48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x186d4c: 0x0  nop
    ctx->pc = 0x186d4cu;
    // NOP
label_186d50:
    // 0x186d50: 0x2a030005  slti        $v1, $s0, 0x5
    ctx->pc = 0x186d50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x186d54: 0x1460ffbd  bnez        $v1, . + 4 + (-0x43 << 2)
    ctx->pc = 0x186D54u;
    {
        const bool branch_taken_0x186d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x186d54) {
            ctx->pc = 0x186C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186c4c;
        }
    }
    ctx->pc = 0x186D5Cu;
    // 0x186d5c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x186d5cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x186d60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x186d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186d64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x186d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186d68: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x186d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x186d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x186D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186D74u;
    // 0x186d74: 0x0  nop
    ctx->pc = 0x186d74u;
    // NOP
    // 0x186d78: 0x0  nop
    ctx->pc = 0x186d78u;
    // NOP
    // 0x186d7c: 0x0  nop
    ctx->pc = 0x186d7cu;
    // NOP
    ctx->pc = 0x186d80u;
}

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

// Function: sub_00154290
// Address: 0x154290 - 0x1543b0
void sub_00154290_0x154290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154290_0x154290");
#endif

    switch (ctx->pc) {
        case 0x1542e0u: goto label_1542e0;
        case 0x1542ecu: goto label_1542ec;
        case 0x154350u: goto label_154350;
        case 0x15435cu: goto label_15435c;
        case 0x154370u: goto label_154370;
        default: break;
    }

    ctx->pc = 0x154290u;

    // 0x154290: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x154290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x154294: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x154294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x154298: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x154298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15429c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15429cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1542a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1542a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1542a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1542a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1542a8: 0xa3a40050  sb          $a0, 0x50($sp)
    ctx->pc = 0x1542a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 4));
    // 0x1542ac: 0xafa50058  sw          $a1, 0x58($sp)
    ctx->pc = 0x1542acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
    // 0x1542b0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1542b0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1542b4: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x1542b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x1542b8: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1542b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1542bc: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x1542bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1542c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1542c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1542c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1542c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1542c8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1542c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1542cc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1542ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1542d0: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1542d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1542d4: 0x93a40050  lbu         $a0, 0x50($sp)
    ctx->pc = 0x1542d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1542d8: 0xc0550ec  jal         func_1543B0
    ctx->pc = 0x1542D8u;
    SET_GPR_U32(ctx, 31, 0x1542E0u);
    ctx->pc = 0x1543B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1543B0u, 0x1542D8u, 0x1542E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1542E0u;
label_1542e0:
    // 0x1542e0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1542e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1542e4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1542E4u;
    {
        const bool branch_taken_0x1542e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1542e4) {
            ctx->pc = 0x154378u;
            goto label_154378;
        }
    }
    ctx->pc = 0x1542ECu;
label_1542ec:
    // 0x1542ec: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x1542ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1542f0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1542f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1542f4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1542f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1542f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1542f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1542fc: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1542fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x154300: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x154300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x154304: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x154304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x154308: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x154308u;
    {
        const bool branch_taken_0x154308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x154308) {
            ctx->pc = 0x154388u;
            goto label_154388;
        }
    }
    ctx->pc = 0x154310u;
    // 0x154310: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x154310u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154314: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154318: 0x21a80  sll         $v1, $v0, 10
    ctx->pc = 0x154318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x15431c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15431cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x154320: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x154320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x154324: 0x2622fff0  addiu       $v0, $s1, -0x10
    ctx->pc = 0x154324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
    // 0x154328: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x154328u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15432c: 0x3c0200a0  lui         $v0, 0xA0
    ctx->pc = 0x15432cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)160 << 16));
    // 0x154330: 0x34462000  ori         $a2, $v0, 0x2000
    ctx->pc = 0x154330u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x154334: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x154334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x154338: 0x244257c0  addiu       $v0, $v0, 0x57C0
    ctx->pc = 0x154338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22464));
    // 0x15433c: 0x523821  addu        $a3, $v0, $s2
    ctx->pc = 0x15433cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x154340: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x154340u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x154344: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x154344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x154348: 0xc055384  jal         func_154E10
    ctx->pc = 0x154348u;
    SET_GPR_U32(ctx, 31, 0x154350u);
    ctx->pc = 0x154E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154E10u, 0x154348u, 0x154350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154350u;
label_154350:
    // 0x154350: 0x240400ce  addiu       $a0, $zero, 0xCE
    ctx->pc = 0x154350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    // 0x154354: 0xc047a78  jal         func_11E9E0
    ctx->pc = 0x154354u;
    SET_GPR_U32(ctx, 31, 0x15435Cu);
    ctx->pc = 0x11E9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E9E0u, 0x154354u, 0x15435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15435Cu;
label_15435c:
    // 0x15435c: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x15435cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x154360: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x154360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x154364: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x154364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154368: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x154368u;
    SET_GPR_U32(ctx, 31, 0x154370u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x154368u, 0x154370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154370u;
label_154370:
    // 0x154370: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x154370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154374: 0x0  nop
    ctx->pc = 0x154374u;
    // NOP
label_154378:
    // 0x154378: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x154378u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x15437c: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x15437Cu;
    {
        const bool branch_taken_0x15437c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15437c) {
            ctx->pc = 0x1542ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1542ec;
        }
    }
    ctx->pc = 0x154384u;
    // 0x154384: 0x0  nop
    ctx->pc = 0x154384u;
    // NOP
label_154388:
    // 0x154388: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x154388u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15438c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15438cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x154390: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x154390u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x154394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x154398: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x154398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15439c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x15439cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1543a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1543A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1543A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1543A8u;
    // 0x1543a8: 0x0  nop
    ctx->pc = 0x1543a8u;
    // NOP
    // 0x1543ac: 0x0  nop
    ctx->pc = 0x1543acu;
    // NOP
    ctx->pc = 0x1543b0u;
}

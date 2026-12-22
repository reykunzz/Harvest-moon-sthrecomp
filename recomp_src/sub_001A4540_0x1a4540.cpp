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

// Function: sub_001A4540
// Address: 0x1a4540 - 0x1a4630
void sub_001A4540_0x1a4540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4540_0x1a4540");
#endif

    switch (ctx->pc) {
        case 0x1a4584u: goto label_1a4584;
        case 0x1a459cu: goto label_1a459c;
        case 0x1a45b4u: goto label_1a45b4;
        case 0x1a4614u: goto label_1a4614;
        default: break;
    }

    ctx->pc = 0x1a4540u;

    // 0x1a4540: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a4540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a4544: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1a4544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1a4548: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1a4548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1a454c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a454cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a4550: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x1a4550u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a4554: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1a4554u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a4558: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a4558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a455c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a455cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4560: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A4560u;
    {
        const bool branch_taken_0x1a4560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4560) {
            ctx->pc = 0x1A45B4u;
            goto label_1a45b4;
        }
    }
    ctx->pc = 0x1A4568u;
    // 0x1a4568: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a456c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A456Cu;
    {
        const bool branch_taken_0x1a456c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a456c) {
            ctx->pc = 0x1A459Cu;
            goto label_1a459c;
        }
    }
    ctx->pc = 0x1A4574u;
    // 0x1a4574: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4574u;
    {
        const bool branch_taken_0x1a4574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4574) {
            ctx->pc = 0x1A4584u;
            goto label_1a4584;
        }
    }
    ctx->pc = 0x1A457Cu;
    // 0x1a457c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1A457Cu;
    {
        const bool branch_taken_0x1a457c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a457c) {
            ctx->pc = 0x1A45C4u;
            goto label_1a45c4;
        }
    }
    ctx->pc = 0x1A4584u;
label_1a4584:
    // 0x1a4584: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x1a4584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
    // 0x1a4588: 0x34517000  ori         $s1, $v0, 0x7000
    ctx->pc = 0x1a4588u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1a458c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a458cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a4590: 0x3450a600  ori         $s0, $v0, 0xA600
    ctx->pc = 0x1a4590u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42496);
    // 0x1a4594: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A4594u;
    {
        const bool branch_taken_0x1a4594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4594) {
            ctx->pc = 0x1A45C4u;
            goto label_1a45c4;
        }
    }
    ctx->pc = 0x1A459Cu;
label_1a459c:
    // 0x1a459c: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x1a459cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
    // 0x1a45a0: 0x34517b80  ori         $s1, $v0, 0x7B80
    ctx->pc = 0x1a45a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31616);
    // 0x1a45a4: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a45a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a45a8: 0x3450b600  ori         $s0, $v0, 0xB600
    ctx->pc = 0x1a45a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46592);
    // 0x1a45ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A45ACu;
    {
        const bool branch_taken_0x1a45ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a45ac) {
            ctx->pc = 0x1A45C4u;
            goto label_1a45c4;
        }
    }
    ctx->pc = 0x1A45B4u;
label_1a45b4:
    // 0x1a45b4: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x1a45b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
    // 0x1a45b8: 0x34518700  ori         $s1, $v0, 0x8700
    ctx->pc = 0x1a45b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34560);
    // 0x1a45bc: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1a45bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1a45c0: 0x3450c600  ori         $s0, $v0, 0xC600
    ctx->pc = 0x1a45c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50688);
label_1a45c4:
    // 0x1a45c4: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1a45c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1a45c8: 0x34426800  ori         $v0, $v0, 0x6800
    ctx->pc = 0x1a45c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26624);
    // 0x1a45cc: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1a45ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1a45d0: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x1a45d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x1a45d4: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x1a45d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x1a45d8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1a45d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1a45dc: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1a45dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1a45e0: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1a45e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a45e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a45e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a45e8: 0x244200db  addiu       $v0, $v0, 0xDB
    ctx->pc = 0x1a45e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 219));
    // 0x1a45ec: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a45ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a45f0: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1a45f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1a45f4: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x1a45f4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1a45f8: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x1a45f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1a45fc: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1a45fcu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4600: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1a4600u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a4604: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1a4604u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a4608: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x1a4608u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1a460c: 0xc047934  jal         func_11E4D0
    ctx->pc = 0x1A460Cu;
    SET_GPR_U32(ctx, 31, 0x1A4614u);
    ctx->pc = 0x11E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E4D0u, 0x1A460Cu, 0x1A4614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4614u;
label_1a4614:
    // 0x1a4614: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1a4614u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a4618: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1a4618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a461c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a461cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4620: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1a4620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a4624: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A462Cu;
    // 0x1a462c: 0x0  nop
    ctx->pc = 0x1a462cu;
    // NOP
    ctx->pc = 0x1a4630u;
}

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

// Function: sub_0011E4D0
// Address: 0x11e4d0 - 0x11e8d0
void sub_0011E4D0_0x11e4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E4D0_0x11e4d0");
#endif

    switch (ctx->pc) {
        case 0x11e558u: goto label_11e558;
        case 0x11e5c4u: goto label_11e5c4;
        case 0x11e5e4u: goto label_11e5e4;
        case 0x11e670u: goto label_11e670;
        case 0x11e67cu: goto label_11e67c;
        case 0x11e694u: goto label_11e694;
        case 0x11e6b4u: goto label_11e6b4;
        case 0x11e744u: goto label_11e744;
        case 0x11e750u: goto label_11e750;
        case 0x11e768u: goto label_11e768;
        case 0x11e7bcu: goto label_11e7bc;
        case 0x11e808u: goto label_11e808;
        case 0x11e81cu: goto label_11e81c;
        default: break;
    }

    ctx->pc = 0x11e4d0u;

    // 0x11e4d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11e4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11e4d4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x11e4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x11e4d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11e4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11e4dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11e4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11e4e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11e4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11e4e4: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x11e4e4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x11e4e8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11e4e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11e4ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11e4f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11e4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e4f4: 0x8f86874c  lw          $a2, -0x78B4($gp)
    ctx->pc = 0x11e4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e4f8: 0x280c0  sll         $s0, $v0, 3
    ctx->pc = 0x11e4f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11e4fc: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x11e4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x11e500: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x11e500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    // 0x11e504: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e508: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e50c: 0xa447001c  sh          $a3, 0x1C($v0)
    ctx->pc = 0x11e50cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 7));
    // 0x11e510: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e514: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e518: 0xa448001e  sh          $t0, 0x1E($v0)
    ctx->pc = 0x11e518u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 30), (uint16_t)GPR_U32(ctx, 8));
    // 0x11e51c: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e520: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e524: 0xa4490020  sh          $t1, 0x20($v0)
    ctx->pc = 0x11e524u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 9));
    // 0x11e528: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e52c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e530: 0xa44a0022  sh          $t2, 0x22($v0)
    ctx->pc = 0x11e530u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 10));
    // 0x11e534: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e538: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e53c: 0xa44b0024  sh          $t3, 0x24($v0)
    ctx->pc = 0x11e53cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 11));
    // 0x11e540: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e544: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e548: 0x84450024  lh          $a1, 0x24($v0)
    ctx->pc = 0x11e548u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x11e54c: 0x8446001c  lh          $a2, 0x1C($v0)
    ctx->pc = 0x11e54cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x11e550: 0xc047a84  jal         func_11EA10
    ctx->pc = 0x11E550u;
    SET_GPR_U32(ctx, 31, 0x11E558u);
    ctx->pc = 0x11E554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E550u;
    // 0x11e554: 0x84440022  lh          $a0, 0x22($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EA10u, 0x11E550u, 0x11E558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E558u;
label_11e558:
    // 0x11e558: 0x8f84874c  lw          $a0, -0x78B4($gp)
    ctx->pc = 0x11e558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e55c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x11e55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11e560: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x11e560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x11e564: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x11e564u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x11e568: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e56c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x11e56cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11e570: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e574: 0xac440034  sw          $a0, 0x34($v0)
    ctx->pc = 0x11e574u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 4));
    // 0x11e578: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e57c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x11e57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x11e580: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e584: 0x42182  srl         $a0, $a0, 6
    ctx->pc = 0x11e584u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
    // 0x11e588: 0xac440038  sw          $a0, 0x38($v0)
    ctx->pc = 0x11e588u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 4));
    // 0x11e58c: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e590: 0x87a40050  lh          $a0, 0x50($sp)
    ctx->pc = 0x11e590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11e594: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e598: 0xa444003c  sh          $a0, 0x3C($v0)
    ctx->pc = 0x11e598u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 60), (uint16_t)GPR_U32(ctx, 4));
    // 0x11e59c: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e5a0: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x11e5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e5a4: 0x84c4001c  lh          $a0, 0x1C($a2)
    ctx->pc = 0x11e5a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x11e5a8: 0x1083003a  beq         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x11E5A8u;
    {
        const bool branch_taken_0x11e5a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x11e5a8) {
            ctx->pc = 0x11E694u;
            goto label_11e694;
        }
    }
    ctx->pc = 0x11E5B0u;
    // 0x11e5b0: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x11e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x11e5b4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11E5B4u;
    {
        const bool branch_taken_0x11e5b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x11e5b4) {
            ctx->pc = 0x11E5C4u;
            goto label_11e5c4;
        }
    }
    ctx->pc = 0x11E5BCu;
    // 0x11e5bc: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x11E5BCu;
    {
        const bool branch_taken_0x11e5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E5BCu;
        // 0x11e5c0: 0xa4c0003e  sh          $zero, 0x3E($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 62), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e5bc) {
            ctx->pc = 0x11E76Cu;
            goto label_11e76c;
        }
    }
    ctx->pc = 0x11E5C4u;
label_11e5c4:
    // 0x11e5c4: 0x84c20022  lh          $v0, 0x22($a2)
    ctx->pc = 0x11e5c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 34)));
    // 0x11e5c8: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11e5c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x11e5cc: 0xa4c20026  sh          $v0, 0x26($a2)
    ctx->pc = 0x11e5ccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x11e5d0: 0x8f92874c  lw          $s2, -0x78B4($gp)
    ctx->pc = 0x11e5d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e5d4: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x11e5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x11e5d8: 0xdc440008  ld          $a0, 0x8($v0)
    ctx->pc = 0x11e5d8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11e5dc: 0xc046b5c  jal         func_11AD70
    ctx->pc = 0x11E5DCu;
    SET_GPR_U32(ctx, 31, 0x11E5E4u);
    ctx->pc = 0x11E5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E5DCu;
    // 0x11e5e0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD70u, 0x11E5DCu, 0x11E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E5E4u;
label_11e5e4:
    // 0x11e5e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11e5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e5e8: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x11e5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x11e5ec: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11e5ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11e5f0: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x11e5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x11e5f4: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e5f8: 0x111982  srl         $v1, $s1, 6
    ctx->pc = 0x11e5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 6));
    // 0x11e5fc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e600: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x11e600u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x11e604: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e608: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e60c: 0x84430026  lh          $v1, 0x26($v0)
    ctx->pc = 0x11e60cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x11e610: 0x24440026  addiu       $a0, $v0, 0x26
    ctx->pc = 0x11e610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 38));
    // 0x11e614: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E614u;
    {
        const bool branch_taken_0x11e614 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E614u;
        // 0x11e618: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e614) {
            ctx->pc = 0x11E628u;
            goto label_11e628;
        }
    }
    ctx->pc = 0x11E61Cu;
    // 0x11e61c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x11E61Cu;
    {
        const bool branch_taken_0x11e61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e61c) {
            ctx->pc = 0x11E628u;
            goto label_11e628;
        }
    }
    ctx->pc = 0x11E624u;
    // 0x11e624: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x11e624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_11e628:
    // 0x11e628: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E628u;
    {
        const bool branch_taken_0x11e628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e628) {
            ctx->pc = 0x11E63Cu;
            goto label_11e63c;
        }
    }
    ctx->pc = 0x11E630u;
    // 0x11e630: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x11e630u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11e634: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11e638: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x11e638u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_11e63c:
    // 0x11e63c: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e640: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11e640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11e644: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e648: 0xa443003e  sh          $v1, 0x3E($v0)
    ctx->pc = 0x11e648u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 62), (uint16_t)GPR_U32(ctx, 3));
    // 0x11e64c: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e650: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e654: 0xa4430040  sh          $v1, 0x40($v0)
    ctx->pc = 0x11e654u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x11e658: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e65c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e660: 0x84450040  lh          $a1, 0x40($v0)
    ctx->pc = 0x11e660u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11e664: 0x8446003c  lh          $a2, 0x3C($v0)
    ctx->pc = 0x11e664u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x11e668: 0xc047a84  jal         func_11EA10
    ctx->pc = 0x11E668u;
    SET_GPR_U32(ctx, 31, 0x11E670u);
    ctx->pc = 0x11E66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E668u;
    // 0x11e66c: 0x8444003e  lh          $a0, 0x3E($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 62)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EA10u, 0x11E668u, 0x11E670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E670u;
label_11e670:
    // 0x11e670: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x11e670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11e674: 0xc046b5c  jal         func_11AD70
    ctx->pc = 0x11E674u;
    SET_GPR_U32(ctx, 31, 0x11E67Cu);
    ctx->pc = 0x11E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E674u;
    // 0x11e678: 0x70402628  paddub      $a0, $v0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD70u, 0x11E674u, 0x11E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E67Cu;
label_11e67c:
    // 0x11e67c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11e67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e680: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e684: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11e684u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11e688: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e68c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x11E68Cu;
    {
        const bool branch_taken_0x11e68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E68Cu;
        // 0x11e690: 0xac430030  sw          $v1, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e68c) {
            ctx->pc = 0x11E7CCu;
            goto label_11e7cc;
        }
    }
    ctx->pc = 0x11E694u;
label_11e694:
    // 0x11e694: 0x84c20022  lh          $v0, 0x22($a2)
    ctx->pc = 0x11e694u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 34)));
    // 0x11e698: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11e698u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x11e69c: 0xa4c20026  sh          $v0, 0x26($a2)
    ctx->pc = 0x11e69cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x11e6a0: 0x8f92874c  lw          $s2, -0x78B4($gp)
    ctx->pc = 0x11e6a0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e6a4: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x11e6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x11e6a8: 0xdc440008  ld          $a0, 0x8($v0)
    ctx->pc = 0x11e6a8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11e6ac: 0xc046b5c  jal         func_11AD70
    ctx->pc = 0x11E6ACu;
    SET_GPR_U32(ctx, 31, 0x11E6B4u);
    ctx->pc = 0x11E6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E6ACu;
    // 0x11e6b0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD70u, 0x11E6ACu, 0x11E6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E6B4u;
label_11e6b4:
    // 0x11e6b4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11e6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e6b8: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x11e6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x11e6bc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11e6bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11e6c0: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x11e6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x11e6c4: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e6c8: 0x111982  srl         $v1, $s1, 6
    ctx->pc = 0x11e6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 6));
    // 0x11e6cc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e6d0: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x11e6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x11e6d4: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e6d8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e6dc: 0x84430026  lh          $v1, 0x26($v0)
    ctx->pc = 0x11e6dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x11e6e0: 0x24440026  addiu       $a0, $v0, 0x26
    ctx->pc = 0x11e6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 38));
    // 0x11e6e4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E6E4u;
    {
        const bool branch_taken_0x11e6e4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11E6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E6E4u;
        // 0x11e6e8: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e6e4) {
            ctx->pc = 0x11E6F8u;
            goto label_11e6f8;
        }
    }
    ctx->pc = 0x11E6ECu;
    // 0x11e6ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x11E6ECu;
    {
        const bool branch_taken_0x11e6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e6ec) {
            ctx->pc = 0x11E6F8u;
            goto label_11e6f8;
        }
    }
    ctx->pc = 0x11E6F4u;
    // 0x11e6f4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x11e6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_11e6f8:
    // 0x11e6f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E6F8u;
    {
        const bool branch_taken_0x11e6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e6f8) {
            ctx->pc = 0x11E70Cu;
            goto label_11e70c;
        }
    }
    ctx->pc = 0x11E700u;
    // 0x11e700: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x11e700u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11e704: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11e704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11e708: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x11e708u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_11e70c:
    // 0x11e70c: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e710: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x11e710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11e714: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x11e714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11e718: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e71c: 0xa444003e  sh          $a0, 0x3E($v0)
    ctx->pc = 0x11e71cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 62), (uint16_t)GPR_U32(ctx, 4));
    // 0x11e720: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e724: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e728: 0xa4430040  sh          $v1, 0x40($v0)
    ctx->pc = 0x11e728u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x11e72c: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e730: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e734: 0x84450040  lh          $a1, 0x40($v0)
    ctx->pc = 0x11e734u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11e738: 0x8446003c  lh          $a2, 0x3C($v0)
    ctx->pc = 0x11e738u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x11e73c: 0xc047a84  jal         func_11EA10
    ctx->pc = 0x11E73Cu;
    SET_GPR_U32(ctx, 31, 0x11E744u);
    ctx->pc = 0x11E740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E73Cu;
    // 0x11e740: 0x8444003e  lh          $a0, 0x3E($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 62)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EA10u, 0x11E73Cu, 0x11E744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E744u;
label_11e744:
    // 0x11e744: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x11e744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11e748: 0xc046b5c  jal         func_11AD70
    ctx->pc = 0x11E748u;
    SET_GPR_U32(ctx, 31, 0x11E750u);
    ctx->pc = 0x11E74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E748u;
    // 0x11e74c: 0x70402628  paddub      $a0, $v0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD70u, 0x11E748u, 0x11E750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E750u;
label_11e750:
    // 0x11e750: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11e750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e754: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e758: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11e758u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11e75c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e760: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x11E760u;
    {
        const bool branch_taken_0x11e760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E760u;
        // 0x11e764: 0xac430030  sw          $v1, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e760) {
            ctx->pc = 0x11E7CCu;
            goto label_11e7cc;
        }
    }
    ctx->pc = 0x11E768u;
label_11e768:
    // 0x11e768: 0xa4c0003e  sh          $zero, 0x3E($a2)
    ctx->pc = 0x11e768u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 62), (uint16_t)GPR_U32(ctx, 0));
label_11e76c:
    // 0x11e76c: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e770: 0x111982  srl         $v1, $s1, 6
    ctx->pc = 0x11e770u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 6));
    // 0x11e774: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e778: 0xa4400040  sh          $zero, 0x40($v0)
    ctx->pc = 0x11e778u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x11e77c: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e780: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e784: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x11e784u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x11e788: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e78c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11e78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e790: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x11e790u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x11e794: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e798: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x11e798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11e79c: 0x84620022  lh          $v0, 0x22($v1)
    ctx->pc = 0x11e79cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x11e7a0: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11e7a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x11e7a4: 0xa4620026  sh          $v0, 0x26($v1)
    ctx->pc = 0x11e7a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x11e7a8: 0x8f91874c  lw          $s1, -0x78B4($gp)
    ctx->pc = 0x11e7a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e7ac: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x11e7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x11e7b0: 0xdc440008  ld          $a0, 0x8($v0)
    ctx->pc = 0x11e7b0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11e7b4: 0xc046b5c  jal         func_11AD70
    ctx->pc = 0x11E7B4u;
    SET_GPR_U32(ctx, 31, 0x11E7BCu);
    ctx->pc = 0x11E7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E7B4u;
    // 0x11e7b8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD70u, 0x11E7B4u, 0x11E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E7BCu;
label_11e7bc:
    // 0x11e7bc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11e7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e7c0: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x11e7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x11e7c4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11e7c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11e7c8: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x11e7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_11e7cc:
    // 0x11e7cc: 0x8f83874c  lw          $v1, -0x78B4($gp)
    ctx->pc = 0x11e7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e7d0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11e7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11e7d4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x11e7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11e7d8: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x11e7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x11e7dc: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x11e7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x11e7e0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x11e7e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11e7e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11E7E4u;
    {
        const bool branch_taken_0x11e7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e7e4) {
            ctx->pc = 0x11E7F4u;
            goto label_11e7f4;
        }
    }
    ctx->pc = 0x11E7ECu;
    // 0x11e7ec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x11e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x11e7f0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x11e7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_11e7f4:
    // 0x11e7f4: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e7f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11e7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x11e7fc: 0x84450022  lh          $a1, 0x22($v0)
    ctx->pc = 0x11e7fcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x11e800: 0xc04a2b8  jal         func_128AE0
    ctx->pc = 0x11E800u;
    SET_GPR_U32(ctx, 31, 0x11E808u);
    ctx->pc = 0x11E804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E800u;
    // 0x11e804: 0x24440028  addiu       $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128AE0u, 0x11E800u, 0x11E808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E808u;
label_11e808:
    // 0x11e808: 0x8f82874c  lw          $v0, -0x78B4($gp)
    ctx->pc = 0x11e808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e80c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11e80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x11e810: 0x84450024  lh          $a1, 0x24($v0)
    ctx->pc = 0x11e810u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x11e814: 0xc04a2b8  jal         func_128AE0
    ctx->pc = 0x11E814u;
    SET_GPR_U32(ctx, 31, 0x11E81Cu);
    ctx->pc = 0x11E818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E814u;
    // 0x11e818: 0x2444002a  addiu       $a0, $v0, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128AE0u, 0x11E814u, 0x11E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E81Cu;
label_11e81c:
    // 0x11e81c: 0x8f83874c  lw          $v1, -0x78B4($gp)
    ctx->pc = 0x11e81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e820: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11e820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e824: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x11e824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11e828: 0x84650028  lh          $a1, 0x28($v1)
    ctx->pc = 0x11e828u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x11e82c: 0x24660028  addiu       $a2, $v1, 0x28
    ctx->pc = 0x11e82cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x11e830: 0x84630022  lh          $v1, 0x22($v1)
    ctx->pc = 0x11e830u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x11e834: 0xa42004  sllv        $a0, $a0, $a1
    ctx->pc = 0x11e834u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x11e838: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x11e838u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x11e83c: 0x0  nop
    ctx->pc = 0x11e83cu;
    // NOP
    // 0x11e840: 0x0  nop
    ctx->pc = 0x11e840u;
    // NOP
    // 0x11e844: 0x1810  mfhi        $v1
    ctx->pc = 0x11e844u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e848: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E848u;
    {
        const bool branch_taken_0x11e848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e848) {
            ctx->pc = 0x11E85Cu;
            goto label_11e85c;
        }
    }
    ctx->pc = 0x11E850u;
    // 0x11e850: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x11e850u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x11e854: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11e854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11e858: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x11e858u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
label_11e85c:
    // 0x11e85c: 0x8f83874c  lw          $v1, -0x78B4($gp)
    ctx->pc = 0x11e85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e860: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11e860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e864: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x11e864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11e868: 0x8465002a  lh          $a1, 0x2A($v1)
    ctx->pc = 0x11e868u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x11e86c: 0x2466002a  addiu       $a2, $v1, 0x2A
    ctx->pc = 0x11e86cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 42));
    // 0x11e870: 0x84630024  lh          $v1, 0x24($v1)
    ctx->pc = 0x11e870u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x11e874: 0xa42004  sllv        $a0, $a0, $a1
    ctx->pc = 0x11e874u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x11e878: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x11e878u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x11e87c: 0x0  nop
    ctx->pc = 0x11e87cu;
    // NOP
    // 0x11e880: 0x0  nop
    ctx->pc = 0x11e880u;
    // NOP
    // 0x11e884: 0x1810  mfhi        $v1
    ctx->pc = 0x11e884u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e888: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E888u;
    {
        const bool branch_taken_0x11e888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e888) {
            ctx->pc = 0x11E89Cu;
            goto label_11e89c;
        }
    }
    ctx->pc = 0x11E890u;
    // 0x11e890: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x11e890u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x11e894: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11e894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11e898: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x11e898u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
label_11e89c:
    // 0x11e89c: 0x8f83874c  lw          $v1, -0x78B4($gp)
    ctx->pc = 0x11e89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e8a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11e8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e8a4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x11e8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11e8a8: 0xa0640046  sb          $a0, 0x46($v1)
    ctx->pc = 0x11e8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 70), (uint8_t)GPR_U32(ctx, 4));
    // 0x11e8ac: 0x8f83874c  lw          $v1, -0x78B4($gp)
    ctx->pc = 0x11e8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936396)));
    // 0x11e8b0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x11e8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11e8b4: 0xa4640044  sh          $a0, 0x44($v1)
    ctx->pc = 0x11e8b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 4));
    // 0x11e8b8: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x11e8b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11e8bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11e8bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11e8c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11e8c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11e8c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11e8c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x11E8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E8C8u;
        // 0x11e8cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E8D0u;
}

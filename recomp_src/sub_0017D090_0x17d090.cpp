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

// Function: sub_0017D090
// Address: 0x17d090 - 0x17d590
void sub_0017D090_0x17d090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D090_0x17d090");
#endif

    switch (ctx->pc) {
        case 0x17d0a4u: goto label_17d0a4;
        case 0x17d0b0u: goto label_17d0b0;
        case 0x17d0d8u: goto label_17d0d8;
        case 0x17d0f8u: goto label_17d0f8;
        case 0x17d124u: goto label_17d124;
        case 0x17d1f0u: goto label_17d1f0;
        case 0x17d1fcu: goto label_17d1fc;
        case 0x17d218u: goto label_17d218;
        case 0x17d234u: goto label_17d234;
        case 0x17d250u: goto label_17d250;
        case 0x17d26cu: goto label_17d26c;
        case 0x17d288u: goto label_17d288;
        case 0x17d2a4u: goto label_17d2a4;
        case 0x17d2c0u: goto label_17d2c0;
        case 0x17d2dcu: goto label_17d2dc;
        case 0x17d34cu: goto label_17d34c;
        case 0x17d384u: goto label_17d384;
        case 0x17d390u: goto label_17d390;
        case 0x17d398u: goto label_17d398;
        case 0x17d3ccu: goto label_17d3cc;
        case 0x17d494u: goto label_17d494;
        case 0x17d4d4u: goto label_17d4d4;
        case 0x17d4dcu: goto label_17d4dc;
        case 0x17d538u: goto label_17d538;
        case 0x17d55cu: goto label_17d55c;
        default: break;
    }

    ctx->pc = 0x17d090u;

    // 0x17d090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17d090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17d094: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x17d094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x17d098: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d09c: 0xc061bd4  jal         func_186F50
    ctx->pc = 0x17D09Cu;
    SET_GPR_U32(ctx, 31, 0x17D0A4u);
    ctx->pc = 0x186F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186F50u, 0x17D09Cu, 0x17D0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D0A4u;
label_17d0a4:
    // 0x17d0a4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17d0a4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d0a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17D0A8u;
    {
        const bool branch_taken_0x17d0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d0a8) {
            ctx->pc = 0x17D0E0u;
            goto label_17d0e0;
        }
    }
    ctx->pc = 0x17D0B0u;
label_17d0b0:
    // 0x17d0b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17d0b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17d0b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17d0b8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d0bc: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d0c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d0c4: 0x24429c10  addiu       $v0, $v0, -0x63F0
    ctx->pc = 0x17d0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
    // 0x17d0c8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17d0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d0cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17d0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d0d0: 0xc060414  jal         func_181050
    ctx->pc = 0x17D0D0u;
    SET_GPR_U32(ctx, 31, 0x17D0D8u);
    ctx->pc = 0x181050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181050u, 0x17D0D0u, 0x17D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D0D8u;
label_17d0d8:
    // 0x17d0d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17d0d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17d0dc: 0x0  nop
    ctx->pc = 0x17d0dcu;
    // NOP
label_17d0e0:
    // 0x17d0e0: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x17d0e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x17d0e4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x17D0E4u;
    {
        const bool branch_taken_0x17d0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d0e4) {
            ctx->pc = 0x17D0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d0b0;
        }
    }
    ctx->pc = 0x17D0ECu;
    // 0x17d0ec: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17d0ecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d0f0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x17D0F0u;
    {
        const bool branch_taken_0x17d0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d0f0) {
            ctx->pc = 0x17D1D8u;
            goto label_17d1d8;
        }
    }
    ctx->pc = 0x17D0F8u;
label_17d0f8:
    // 0x17d0f8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d0fc: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d100: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d104: 0x24429970  addiu       $v0, $v0, -0x6690
    ctx->pc = 0x17d104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x17d108: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17d108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d10c: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x17d10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x17d110: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x17d110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x17d114: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17d114u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17d118: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17d118u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d11c: 0xc060414  jal         func_181050
    ctx->pc = 0x17D11Cu;
    SET_GPR_U32(ctx, 31, 0x17D124u);
    ctx->pc = 0x181050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181050u, 0x17D11Cu, 0x17D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D124u;
label_17d124:
    // 0x17d124: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d128: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d12c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d130: 0x24429970  addiu       $v0, $v0, -0x6690
    ctx->pc = 0x17d130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x17d134: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d138: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x17d138u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17d13c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d13cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d140: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x17d140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x17d144: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x17D144u;
    {
        const bool branch_taken_0x17d144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d144) {
            ctx->pc = 0x17D1D0u;
            goto label_17d1d0;
        }
    }
    ctx->pc = 0x17D14Cu;
    // 0x17d14c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d14cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d150: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d154: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d158: 0x24429970  addiu       $v0, $v0, -0x6690
    ctx->pc = 0x17d158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x17d15c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d160: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x17d160u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17d164: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x17d164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17d168: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d16c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d170: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d174: 0x24429970  addiu       $v0, $v0, -0x6690
    ctx->pc = 0x17d174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x17d178: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d17c: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x17d17cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x17d180: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x17d180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17d184: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d188: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d18c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d190: 0x24429970  addiu       $v0, $v0, -0x6690
    ctx->pc = 0x17d190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x17d194: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d198: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x17d198u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x17d19c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d19cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d1a0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d1a4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d1a8: 0x24429970  addiu       $v0, $v0, -0x6690
    ctx->pc = 0x17d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x17d1ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d1b0: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x17d1b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x17d1b4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x17d1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17d1b8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d1bc: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d1c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d1c4: 0x24429970  addiu       $v0, $v0, -0x6690
    ctx->pc = 0x17d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x17d1c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d1cc: 0xa0440004  sb          $a0, 0x4($v0)
    ctx->pc = 0x17d1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 4));
label_17d1d0:
    // 0x17d1d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17d1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17d1d4: 0x0  nop
    ctx->pc = 0x17d1d4u;
    // NOP
label_17d1d8:
    // 0x17d1d8: 0x2a020019  slti        $v0, $s0, 0x19
    ctx->pc = 0x17d1d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x17d1dc: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x17D1DCu;
    {
        const bool branch_taken_0x17d1dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d1dc) {
            ctx->pc = 0x17D0F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d0f8;
        }
    }
    ctx->pc = 0x17D1E4u;
    // 0x17d1e4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17d1e4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d1e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17D1E8u;
    {
        const bool branch_taken_0x17d1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d1e8) {
            ctx->pc = 0x17D200u;
            goto label_17d200;
        }
    }
    ctx->pc = 0x17D1F0u;
label_17d1f0:
    // 0x17d1f0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17d1f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17d1f4: 0xc060618  jal         func_181860
    ctx->pc = 0x17D1F4u;
    SET_GPR_U32(ctx, 31, 0x17D1FCu);
    ctx->pc = 0x181860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181860u, 0x17D1F4u, 0x17D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D1FCu;
label_17d1fc:
    // 0x17d1fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17d1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_17d200:
    // 0x17d200: 0x2a02004c  slti        $v0, $s0, 0x4C
    ctx->pc = 0x17d200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x17d204: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17D204u;
    {
        const bool branch_taken_0x17d204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d204) {
            ctx->pc = 0x17D1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d1f0;
        }
    }
    ctx->pc = 0x17D20Cu;
    // 0x17d20c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17d20cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d210: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17D210u;
    {
        const bool branch_taken_0x17d210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d210) {
            ctx->pc = 0x17D238u;
            goto label_17d238;
        }
    }
    ctx->pc = 0x17D218u;
label_17d218:
    // 0x17d218: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d21c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d220: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d224: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x17d224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x17d228: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17d228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d22c: 0xc06107c  jal         func_1841F0
    ctx->pc = 0x17D22Cu;
    SET_GPR_U32(ctx, 31, 0x17D234u);
    ctx->pc = 0x1841F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1841F0u, 0x17D22Cu, 0x17D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D234u;
label_17d234:
    // 0x17d234: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17d234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_17d238:
    // 0x17d238: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x17d238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17d23c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x17D23Cu;
    {
        const bool branch_taken_0x17d23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d23c) {
            ctx->pc = 0x17D218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d218;
        }
    }
    ctx->pc = 0x17D244u;
    // 0x17d244: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17d244u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d248: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17D248u;
    {
        const bool branch_taken_0x17d248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d248) {
            ctx->pc = 0x17D270u;
            goto label_17d270;
        }
    }
    ctx->pc = 0x17D250u;
label_17d250:
    // 0x17d250: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d254: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d258: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d25c: 0x244298d0  addiu       $v0, $v0, -0x6730
    ctx->pc = 0x17d25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940880));
    // 0x17d260: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17d260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d264: 0xc06107c  jal         func_1841F0
    ctx->pc = 0x17D264u;
    SET_GPR_U32(ctx, 31, 0x17D26Cu);
    ctx->pc = 0x1841F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1841F0u, 0x17D264u, 0x17D26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D26Cu;
label_17d26c:
    // 0x17d26c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17d26cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_17d270:
    // 0x17d270: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x17d270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17d274: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x17D274u;
    {
        const bool branch_taken_0x17d274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d274) {
            ctx->pc = 0x17D250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d250;
        }
    }
    ctx->pc = 0x17D27Cu;
    // 0x17d27c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17d27cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d280: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17D280u;
    {
        const bool branch_taken_0x17d280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d280) {
            ctx->pc = 0x17D2A8u;
            goto label_17d2a8;
        }
    }
    ctx->pc = 0x17D288u;
label_17d288:
    // 0x17d288: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d28c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d290: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d294: 0x244298f0  addiu       $v0, $v0, -0x6710
    ctx->pc = 0x17d294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940912));
    // 0x17d298: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17d298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d29c: 0xc06107c  jal         func_1841F0
    ctx->pc = 0x17D29Cu;
    SET_GPR_U32(ctx, 31, 0x17D2A4u);
    ctx->pc = 0x1841F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1841F0u, 0x17D29Cu, 0x17D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D2A4u;
label_17d2a4:
    // 0x17d2a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17d2a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_17d2a8:
    // 0x17d2a8: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x17d2a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17d2ac: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x17D2ACu;
    {
        const bool branch_taken_0x17d2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d2ac) {
            ctx->pc = 0x17D288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d288;
        }
    }
    ctx->pc = 0x17D2B4u;
    // 0x17d2b4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17d2b4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d2b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17D2B8u;
    {
        const bool branch_taken_0x17d2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d2b8) {
            ctx->pc = 0x17D2E0u;
            goto label_17d2e0;
        }
    }
    ctx->pc = 0x17D2C0u;
label_17d2c0:
    // 0x17d2c0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x17d2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17d2c4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x17d2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17d2c8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17d2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17d2cc: 0x24429910  addiu       $v0, $v0, -0x66F0
    ctx->pc = 0x17d2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940944));
    // 0x17d2d0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17d2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d2d4: 0xc06107c  jal         func_1841F0
    ctx->pc = 0x17D2D4u;
    SET_GPR_U32(ctx, 31, 0x17D2DCu);
    ctx->pc = 0x1841F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1841F0u, 0x17D2D4u, 0x17D2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D2DCu;
label_17d2dc:
    // 0x17d2dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17d2dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_17d2e0:
    // 0x17d2e0: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x17d2e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17d2e4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x17D2E4u;
    {
        const bool branch_taken_0x17d2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d2e4) {
            ctx->pc = 0x17D2C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d2c0;
        }
    }
    ctx->pc = 0x17D2ECu;
    // 0x17d2ec: 0x938288d0  lbu         $v0, -0x7730($gp)
    ctx->pc = 0x17d2ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936784)));
    // 0x17d2f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d2f4: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x17d2f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x17d2f8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x17d2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17d2fc: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x17D2FCu;
    {
        const bool branch_taken_0x17d2fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d2fc) {
            ctx->pc = 0x17D3F8u;
            goto label_17d3f8;
        }
    }
    ctx->pc = 0x17D304u;
    // 0x17d304: 0x938288d2  lbu         $v0, -0x772E($gp)
    ctx->pc = 0x17d304u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936786)));
    // 0x17d308: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d30c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17d30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17d310: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x17D310u;
    {
        const bool branch_taken_0x17d310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d310) {
            ctx->pc = 0x17D3F8u;
            goto label_17d3f8;
        }
    }
    ctx->pc = 0x17D318u;
    // 0x17d318: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17d318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17d31c: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x17D31Cu;
    {
        const bool branch_taken_0x17d31c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d31c) {
            ctx->pc = 0x17D3F8u;
            goto label_17d3f8;
        }
    }
    ctx->pc = 0x17D324u;
    // 0x17d324: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17d324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17d328: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x17D328u;
    {
        const bool branch_taken_0x17d328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d328) {
            ctx->pc = 0x17D3CCu;
            goto label_17d3cc;
        }
    }
    ctx->pc = 0x17D330u;
    // 0x17d330: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17d330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d334: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x17D334u;
    {
        const bool branch_taken_0x17d334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d334) {
            ctx->pc = 0x17D398u;
            goto label_17d398;
        }
    }
    ctx->pc = 0x17D33Cu;
    // 0x17d33c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D33Cu;
    {
        const bool branch_taken_0x17d33c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d33c) {
            ctx->pc = 0x17D34Cu;
            goto label_17d34c;
        }
    }
    ctx->pc = 0x17D344u;
    // 0x17d344: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x17D344u;
    {
        const bool branch_taken_0x17d344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d344) {
            ctx->pc = 0x17D3F8u;
            goto label_17d3f8;
        }
    }
    ctx->pc = 0x17D34Cu;
label_17d34c:
    // 0x17d34c: 0x938288d3  lbu         $v0, -0x772D($gp)
    ctx->pc = 0x17d34cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936787)));
    // 0x17d350: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17d350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17d354: 0xa38288d3  sb          $v0, -0x772D($gp)
    ctx->pc = 0x17d354u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936787), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d358: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d35c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d360: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x17D360u;
    {
        const bool branch_taken_0x17d360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d360) {
            ctx->pc = 0x17D3F8u;
            goto label_17d3f8;
        }
    }
    ctx->pc = 0x17D368u;
    // 0x17d368: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17d368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d36c: 0xa38288d2  sb          $v0, -0x772E($gp)
    ctx->pc = 0x17d36cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936786), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d370: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17d370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17d374: 0xa38288d3  sb          $v0, -0x772D($gp)
    ctx->pc = 0x17d374u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936787), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d378: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x17d378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x17d37c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x17D37Cu;
    SET_GPR_U32(ctx, 31, 0x17D384u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x17D37Cu, 0x17D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D384u;
label_17d384:
    // 0x17d384: 0x2404005f  addiu       $a0, $zero, 0x5F
    ctx->pc = 0x17d384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x17d388: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x17D388u;
    SET_GPR_U32(ctx, 31, 0x17D390u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x17D388u, 0x17D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D390u;
label_17d390:
    // 0x17d390: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x17D390u;
    {
        const bool branch_taken_0x17d390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d390) {
            ctx->pc = 0x17D3F8u;
            goto label_17d3f8;
        }
    }
    ctx->pc = 0x17D398u;
label_17d398:
    // 0x17d398: 0x938288d3  lbu         $v0, -0x772D($gp)
    ctx->pc = 0x17d398u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936787)));
    // 0x17d39c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17d39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17d3a0: 0xa38288d3  sb          $v0, -0x772D($gp)
    ctx->pc = 0x17d3a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936787), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d3a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d3a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d3ac: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x17D3ACu;
    {
        const bool branch_taken_0x17d3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d3ac) {
            ctx->pc = 0x17D3F8u;
            goto label_17d3f8;
        }
    }
    ctx->pc = 0x17D3B4u;
    // 0x17d3b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17d3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17d3b8: 0xa38288d2  sb          $v0, -0x772E($gp)
    ctx->pc = 0x17d3b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936786), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d3bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17d3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17d3c0: 0xa38288d3  sb          $v0, -0x772D($gp)
    ctx->pc = 0x17d3c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936787), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d3c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x17D3C4u;
    {
        const bool branch_taken_0x17d3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d3c4) {
            ctx->pc = 0x17D3F8u;
            goto label_17d3f8;
        }
    }
    ctx->pc = 0x17D3CCu;
label_17d3cc:
    // 0x17d3cc: 0x938288d3  lbu         $v0, -0x772D($gp)
    ctx->pc = 0x17d3ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936787)));
    // 0x17d3d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17d3d4: 0xa38288d3  sb          $v0, -0x772D($gp)
    ctx->pc = 0x17d3d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936787), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d3d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d3dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d3e0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17D3E0u;
    {
        const bool branch_taken_0x17d3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d3e0) {
            ctx->pc = 0x17D3F8u;
            goto label_17d3f8;
        }
    }
    ctx->pc = 0x17D3E8u;
    // 0x17d3e8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17d3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17d3ec: 0xa38288d2  sb          $v0, -0x772E($gp)
    ctx->pc = 0x17d3ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936786), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d3f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17d3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17d3f4: 0xa38288d3  sb          $v0, -0x772D($gp)
    ctx->pc = 0x17d3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936787), (uint8_t)GPR_U32(ctx, 2));
label_17d3f8:
    // 0x17d3f8: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x17d3f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x17d3fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d400: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x17d400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x17d404: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x17d404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17d408: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x17D408u;
    {
        const bool branch_taken_0x17d408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d408) {
            ctx->pc = 0x17D530u;
            goto label_17d530;
        }
    }
    ctx->pc = 0x17D410u;
    // 0x17d410: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17d410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17d414: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x17d414u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x17d418: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d41c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x17d41cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17d420: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x17D420u;
    {
        const bool branch_taken_0x17d420 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d420) {
            ctx->pc = 0x17D440u;
            goto label_17d440;
        }
    }
    ctx->pc = 0x17D428u;
    // 0x17d428: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x17d428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x17d42c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d430: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x17d430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x17d434: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x17d434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x17d438: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x17D438u;
    {
        const bool branch_taken_0x17d438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d438) {
            ctx->pc = 0x17D494u;
            goto label_17d494;
        }
    }
    ctx->pc = 0x17D440u;
label_17d440:
    // 0x17d440: 0x938288ca  lbu         $v0, -0x7736($gp)
    ctx->pc = 0x17d440u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936778)));
    // 0x17d444: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d448: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x17d448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17d44c: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x17D44Cu;
    {
        const bool branch_taken_0x17d44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d44c) {
            ctx->pc = 0x17D530u;
            goto label_17d530;
        }
    }
    ctx->pc = 0x17D454u;
    // 0x17d454: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17d454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17d458: 0xa38288ca  sb          $v0, -0x7736($gp)
    ctx->pc = 0x17d458u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936778), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d45c: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x17d45cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x17d460: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x17d460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x17d464: 0xa38288c8  sb          $v0, -0x7738($gp)
    ctx->pc = 0x17d464u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d468: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x17d468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x17d46c: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x17d46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
    // 0x17d470: 0xa38288c8  sb          $v0, -0x7738($gp)
    ctx->pc = 0x17d470u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d474: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x17d474u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x17d478: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x17d478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
    // 0x17d47c: 0xa38288c8  sb          $v0, -0x7738($gp)
    ctx->pc = 0x17d47cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d480: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x17d480u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x17d484: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x17d484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x17d488: 0xa38288c8  sb          $v0, -0x7738($gp)
    ctx->pc = 0x17d488u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d48c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x17D48Cu;
    {
        const bool branch_taken_0x17d48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d48c) {
            ctx->pc = 0x17D530u;
            goto label_17d530;
        }
    }
    ctx->pc = 0x17D494u;
label_17d494:
    // 0x17d494: 0x938288ca  lbu         $v0, -0x7736($gp)
    ctx->pc = 0x17d494u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936778)));
    // 0x17d498: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d49c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17d49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17d4a0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17D4A0u;
    {
        const bool branch_taken_0x17d4a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d4a0) {
            ctx->pc = 0x17D4DCu;
            goto label_17d4dc;
        }
    }
    ctx->pc = 0x17D4A8u;
    // 0x17d4a8: 0x938288c9  lbu         $v0, -0x7737($gp)
    ctx->pc = 0x17d4a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936777)));
    // 0x17d4ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d4b0: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x17d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x17d4b4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17D4B4u;
    {
        const bool branch_taken_0x17d4b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d4b4) {
            ctx->pc = 0x17D4DCu;
            goto label_17d4dc;
        }
    }
    ctx->pc = 0x17D4BCu;
    // 0x17d4bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17d4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17d4c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17d4c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17d4c4: 0x278488c8  addiu       $a0, $gp, -0x7738
    ctx->pc = 0x17d4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936776));
    // 0x17d4c8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17d4c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d4cc: 0xc060414  jal         func_181050
    ctx->pc = 0x17D4CCu;
    SET_GPR_U32(ctx, 31, 0x17D4D4u);
    ctx->pc = 0x181050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181050u, 0x17D4CCu, 0x17D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D4D4u;
label_17d4d4:
    // 0x17d4d4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17D4D4u;
    {
        const bool branch_taken_0x17d4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d4d4) {
            ctx->pc = 0x17D530u;
            goto label_17d530;
        }
    }
    ctx->pc = 0x17D4DCu;
label_17d4dc:
    // 0x17d4dc: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x17d4dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x17d4e0: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x17d4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x17d4e4: 0xa38288c8  sb          $v0, -0x7738($gp)
    ctx->pc = 0x17d4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 2));
    // 0x17d4e8: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x17d4e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x17d4ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d4ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d4f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17d4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d4f4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17D4F4u;
    {
        const bool branch_taken_0x17d4f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d4f4) {
            ctx->pc = 0x17D524u;
            goto label_17d524;
        }
    }
    ctx->pc = 0x17D4FCu;
    // 0x17d4fc: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x17d4fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x17d500: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d504: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17d504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17d508: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x17D508u;
    {
        const bool branch_taken_0x17d508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d508) {
            ctx->pc = 0x17D524u;
            goto label_17d524;
        }
    }
    ctx->pc = 0x17D510u;
    // 0x17d510: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x17d510u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x17d514: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d518: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17d518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17d51c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17D51Cu;
    {
        const bool branch_taken_0x17d51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d51c) {
            ctx->pc = 0x17D530u;
            goto label_17d530;
        }
    }
    ctx->pc = 0x17D524u;
label_17d524:
    // 0x17d524: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x17d524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x17d528: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x17d528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x17d52c: 0xa38288c8  sb          $v0, -0x7738($gp)
    ctx->pc = 0x17d52cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 2));
label_17d530:
    // 0x17d530: 0xc081e58  jal         func_207960
    ctx->pc = 0x17D530u;
    SET_GPR_U32(ctx, 31, 0x17D538u);
    ctx->pc = 0x207960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207960u, 0x17D530u, 0x17D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D538u;
label_17d538:
    // 0x17d538: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17D538u;
    {
        const bool branch_taken_0x17d538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d538) {
            ctx->pc = 0x17D55Cu;
            goto label_17d55c;
        }
    }
    ctx->pc = 0x17D540u;
    // 0x17d540: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17d540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17d544: 0x90239962  lbu         $v1, -0x669E($at)
    ctx->pc = 0x17d544u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859962u));
    // 0x17d548: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x17d548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x17d54c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17d54cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17d550: 0xa0239962  sb          $v1, -0x669E($at)
    ctx->pc = 0x17d550u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x17d554: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17D554u;
    {
        const bool branch_taken_0x17d554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d554) {
            ctx->pc = 0x17D570u;
            goto label_17d570;
        }
    }
    ctx->pc = 0x17D55Cu;
label_17d55c:
    // 0x17d55c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17d55cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17d560: 0x90239962  lbu         $v1, -0x669E($at)
    ctx->pc = 0x17d560u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859962u));
    // 0x17d564: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x17d564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x17d568: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17d568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17d56c: 0xa0239962  sb          $v1, -0x669E($at)
    ctx->pc = 0x17d56cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
label_17d570:
    // 0x17d570: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x17d570u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d574: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d578: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17d578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17d57c: 0x3e00008  jr          $ra
    ctx->pc = 0x17D57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D584u;
    // 0x17d584: 0x0  nop
    ctx->pc = 0x17d584u;
    // NOP
    // 0x17d588: 0x0  nop
    ctx->pc = 0x17d588u;
    // NOP
    // 0x17d58c: 0x0  nop
    ctx->pc = 0x17d58cu;
    // NOP
    ctx->pc = 0x17d590u;
}

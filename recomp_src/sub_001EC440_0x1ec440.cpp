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

// Function: sub_001EC440
// Address: 0x1ec440 - 0x1ec540
void sub_001EC440_0x1ec440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC440_0x1ec440");
#endif

    switch (ctx->pc) {
        case 0x1ec474u: goto label_1ec474;
        case 0x1ec47cu: goto label_1ec47c;
        default: break;
    }

    ctx->pc = 0x1ec440u;

    // 0x1ec440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ec440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ec444: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1ec444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1ec448: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ec448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ec44c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ec44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ec450: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ec450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ec454: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1ec454u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1ec458: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ec458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec45c: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x1ec45cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1ec460: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EC460u;
    {
        const bool branch_taken_0x1ec460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec460) {
            ctx->pc = 0x1EC47Cu;
            goto label_1ec47c;
        }
    }
    ctx->pc = 0x1EC468u;
    // 0x1ec468: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ec468u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ec46c: 0xc07b184  jal         func_1EC610
    ctx->pc = 0x1EC46Cu;
    SET_GPR_U32(ctx, 31, 0x1EC474u);
    ctx->pc = 0x1EC610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC610u, 0x1EC46Cu, 0x1EC474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC474u;
label_1ec474:
    // 0x1ec474: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1EC474u;
    {
        const bool branch_taken_0x1ec474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec474) {
            ctx->pc = 0x1EC51Cu;
            goto label_1ec51c;
        }
    }
    ctx->pc = 0x1EC47Cu;
label_1ec47c:
    // 0x1ec47c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ec47cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ec480: 0x9023a2f6  lbu         $v1, -0x5D0A($at)
    ctx->pc = 0x1ec480u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1ec484: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ec484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec488: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x1ec488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1ec48c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ec48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ec490: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x1ec490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1ec494: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ec494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec498: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1ec498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1ec49c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1ec49cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ec4a0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ec4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ec4a4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1ec4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ec4a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ec4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec4ac: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1ec4acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec4b0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ec4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ec4b4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC4B4u;
    {
        const bool branch_taken_0x1ec4b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec4b4) {
            ctx->pc = 0x1EC4C4u;
            goto label_1ec4c4;
        }
    }
    ctx->pc = 0x1EC4BCu;
    // 0x1ec4bc: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x1ec4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1ec4c0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1ec4c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ec4c4:
    // 0x1ec4c4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1ec4c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ec4c8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1ec4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1ec4cc: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1ec4ccu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ec4d0: 0x0  nop
    ctx->pc = 0x1ec4d0u;
    // NOP
    // 0x1ec4d4: 0x0  nop
    ctx->pc = 0x1ec4d4u;
    // NOP
    // 0x1ec4d8: 0x1810  mfhi        $v1
    ctx->pc = 0x1ec4d8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ec4dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ec4dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec4e0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1ec4e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec4e4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1ec4e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ec4e8: 0x24630019  addiu       $v1, $v1, 0x19
    ctx->pc = 0x1ec4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25));
    // 0x1ec4ec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ec4ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec4f0: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec4f4: 0xa0640009  sb          $a0, 0x9($v1)
    ctx->pc = 0x1ec4f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec4f8: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec4fc: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1ec4fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ec500: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x1ec500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1ec504: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ec504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ec508: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ec508u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ec50c: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1ec50cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ec510: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1ec510u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1ec514: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec518: 0xa0640007  sb          $a0, 0x7($v1)
    ctx->pc = 0x1ec518u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 4));
label_1ec51c:
    // 0x1ec51c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1ec51cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ec520: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ec520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ec524: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ec524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec528: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ec528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ec52c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC534u;
    // 0x1ec534: 0x0  nop
    ctx->pc = 0x1ec534u;
    // NOP
    // 0x1ec538: 0x0  nop
    ctx->pc = 0x1ec538u;
    // NOP
    // 0x1ec53c: 0x0  nop
    ctx->pc = 0x1ec53cu;
    // NOP
    ctx->pc = 0x1ec540u;
}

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

// Function: sub_001EC540
// Address: 0x1ec540 - 0x1ec610
void sub_001EC540_0x1ec540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC540_0x1ec540");
#endif

    switch (ctx->pc) {
        case 0x1ec56cu: goto label_1ec56c;
        default: break;
    }

    ctx->pc = 0x1ec540u;

    // 0x1ec540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ec540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ec544: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ec544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ec548: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ec548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ec54c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1ec54cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1ec550: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ec550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec554: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x1ec554u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1ec558: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC558u;
    {
        const bool branch_taken_0x1ec558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec558) {
            ctx->pc = 0x1EC56Cu;
            goto label_1ec56c;
        }
    }
    ctx->pc = 0x1EC560u;
    // 0x1ec560: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ec560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec564: 0xc07b184  jal         func_1EC610
    ctx->pc = 0x1EC564u;
    SET_GPR_U32(ctx, 31, 0x1EC56Cu);
    ctx->pc = 0x1EC610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC610u, 0x1EC564u, 0x1EC56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC56Cu;
label_1ec56c:
    // 0x1ec56c: 0x97838b20  lhu         $v1, -0x74E0($gp)
    ctx->pc = 0x1ec56cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937376)));
    // 0x1ec570: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ec570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ec574: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1ec574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ec578: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1ec578u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ec57c: 0x0  nop
    ctx->pc = 0x1ec57cu;
    // NOP
    // 0x1ec580: 0x0  nop
    ctx->pc = 0x1ec580u;
    // NOP
    // 0x1ec584: 0x1810  mfhi        $v1
    ctx->pc = 0x1ec584u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ec588: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x1ec588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x1ec58c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ec58cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec590: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec594: 0xa0640009  sb          $a0, 0x9($v1)
    ctx->pc = 0x1ec594u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec598: 0x97838b24  lhu         $v1, -0x74DC($gp)
    ctx->pc = 0x1ec598u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937380)));
    // 0x1ec59c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ec59cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ec5a0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1ec5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ec5a4: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1ec5a4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ec5a8: 0x0  nop
    ctx->pc = 0x1ec5a8u;
    // NOP
    // 0x1ec5ac: 0x0  nop
    ctx->pc = 0x1ec5acu;
    // NOP
    // 0x1ec5b0: 0x1810  mfhi        $v1
    ctx->pc = 0x1ec5b0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ec5b4: 0x24630034  addiu       $v1, $v1, 0x34
    ctx->pc = 0x1ec5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x1ec5b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ec5b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec5bc: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec5c0: 0xa064000a  sb          $a0, 0xA($v1)
    ctx->pc = 0x1ec5c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec5c4: 0x97838b28  lhu         $v1, -0x74D8($gp)
    ctx->pc = 0x1ec5c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937384)));
    // 0x1ec5c8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ec5c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ec5cc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1ec5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ec5d0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1ec5d0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ec5d4: 0x0  nop
    ctx->pc = 0x1ec5d4u;
    // NOP
    // 0x1ec5d8: 0x0  nop
    ctx->pc = 0x1ec5d8u;
    // NOP
    // 0x1ec5dc: 0x1810  mfhi        $v1
    ctx->pc = 0x1ec5dcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ec5e0: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x1ec5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1ec5e4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ec5e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec5e8: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec5ec: 0xa064000b  sb          $a0, 0xB($v1)
    ctx->pc = 0x1ec5ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec5f0: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1ec5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ec5f4: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec5f8: 0xa0640007  sb          $a0, 0x7($v1)
    ctx->pc = 0x1ec5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec5fc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ec5fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec600: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ec600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ec604: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC60Cu;
    // 0x1ec60c: 0x0  nop
    ctx->pc = 0x1ec60cu;
    // NOP
    ctx->pc = 0x1ec610u;
}

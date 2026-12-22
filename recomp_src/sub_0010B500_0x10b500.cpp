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

// Function: sub_0010B500
// Address: 0x10b500 - 0x10b700
void sub_0010B500_0x10b500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B500_0x10b500");
#endif

    switch (ctx->pc) {
        case 0x10b530u: goto label_10b530;
        case 0x10b538u: goto label_10b538;
        case 0x10b548u: goto label_10b548;
        case 0x10b554u: goto label_10b554;
        case 0x10b568u: goto label_10b568;
        case 0x10b630u: goto label_10b630;
        case 0x10b690u: goto label_10b690;
        case 0x10b6c0u: goto label_10b6c0;
        case 0x10b6c8u: goto label_10b6c8;
        case 0x10b6e0u: goto label_10b6e0;
        default: break;
    }

    ctx->pc = 0x10b500u;

    // 0x10b500: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x10b500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x10b504: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10b504u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10b508: 0x8c438034  lw          $v1, -0x7FCC($v0)
    ctx->pc = 0x10b508u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x228034u));
    // 0x10b50c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10b50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10b510: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x10B510u;
    {
        const bool branch_taken_0x10b510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B510u;
        // 0x10b514: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b510) {
            ctx->pc = 0x10B538u;
            goto label_10b538;
        }
    }
    ctx->pc = 0x10B518u;
    // 0x10b518: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x10b518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x10b51c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x10b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10b520: 0xac62bfcc  sw          $v0, -0x4034($v1)
    ctx->pc = 0x10b520u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26BFCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26BFCCu, _value); } while (0);
    // 0x10b524: 0x3c100023  lui         $s0, 0x23
    ctx->pc = 0x10b524u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)35 << 16));
    // 0x10b528: 0xc040840  jal         func_102100
    ctx->pc = 0x10B528u;
    SET_GPR_U32(ctx, 31, 0x10B530u);
    ctx->pc = 0x10B52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B528u;
    // 0x10b52c: 0x8e048040  lw          $a0, -0x7FC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294934592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x10B528u, 0x10B530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B530u;
label_10b530:
    // 0x10b530: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10B530u;
    {
        const bool branch_taken_0x10b530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B530u;
        // 0x10b534: 0x3c020023  lui         $v0, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b530) {
            ctx->pc = 0x10B540u;
            goto label_10b540;
        }
    }
    ctx->pc = 0x10B538u;
label_10b538:
    // 0x10b538: 0x3c100023  lui         $s0, 0x23
    ctx->pc = 0x10b538u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)35 << 16));
    // 0x10b53c: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x10b53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
label_10b540:
    // 0x10b540: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x10B540u;
    SET_GPR_U32(ctx, 31, 0x10B548u);
    ctx->pc = 0x10B544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B540u;
    // 0x10b544: 0x8c448038  lw          $a0, -0x7FC8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x10B540u, 0x10B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B548u;
label_10b548:
    // 0x10b548: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x10b548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x10b54c: 0xc04083c  jal         func_1020F0
    ctx->pc = 0x10B54Cu;
    SET_GPR_U32(ctx, 31, 0x10B554u);
    ctx->pc = 0x10B550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B54Cu;
    // 0x10b550: 0x8c64803c  lw          $a0, -0x7FC4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294934588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020F0u, 0x10B54Cu, 0x10B554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B554u;
label_10b554:
    // 0x10b554: 0x8e048040  lw          $a0, -0x7FC0($s0)
    ctx->pc = 0x10b554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294934592)));
    // 0x10b558: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10b558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10b55c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b55cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b560: 0x804083c  j           func_1020F0
    ctx->pc = 0x10B560u;
    ctx->pc = 0x10B564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B560u;
    // 0x10b564: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020F0u;
    sub_001020F0_0x1020f0(rdram, ctx, runtime); return;
    ctx->pc = 0x10B568u;
label_10b568:
    // 0x10b568: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x10b568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x10b56c: 0x24840096  addiu       $a0, $a0, 0x96
    ctx->pc = 0x10b56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 150));
    // 0x10b570: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x10b570u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x10b574: 0x240a003c  addiu       $t2, $zero, 0x3C
    ctx->pc = 0x10b574u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x10b578: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x10b578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10b57c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10b57cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10b580: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10b580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x10b584: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x10b584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10b588: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10b588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10b58c: 0x240d004b  addiu       $t5, $zero, 0x4B
    ctx->pc = 0x10b58cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x10b590: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10b590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10b594: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x10b594u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10b598: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b59c: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x10b59cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x10b5a0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10B5A0u;
    {
        const bool branch_taken_0x10b5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b5a0) {
            ctx->pc = 0x10B5A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B5A0u;
            // 0x10b5a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B5A8u;
            goto label_10b5a8;
        }
    }
    ctx->pc = 0x10B5A8u;
label_10b5a8:
    // 0x10b5a8: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x10b5a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10b5ac: 0x2411003c  addiu       $s1, $zero, 0x3C
    ctx->pc = 0x10b5acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x10b5b0: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x10b5b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10b5b4: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x10b5b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10b5b8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x10b5b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b5bc: 0x6010  mfhi        $t4
    ctx->pc = 0x10b5bcu;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x10b5c0: 0x2012  mflo        $a0
    ctx->pc = 0x10b5c0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x10b5c4: 0x8a001a  div         $zero, $a0, $t2
    ctx->pc = 0x10b5c4u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x10b5c8: 0x2012  mflo        $a0
    ctx->pc = 0x10b5c8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x10b5cc: 0x3010  mfhi        $a2
    ctx->pc = 0x10b5ccu;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x10b5d0: 0x187001a  div         $zero, $t4, $a3
    ctx->pc = 0x10b5d0u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 12);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x10b5d4: 0x4810  mfhi        $t1
    ctx->pc = 0x10b5d4u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x10b5d8: 0x1812  mflo        $v1
    ctx->pc = 0x10b5d8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x10b5dc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x10b5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x10b5e0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10b5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x10b5e4: 0xc7001a  div         $zero, $a2, $a3
    ctx->pc = 0x10b5e4u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x10b5e8: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x10b5e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x10b5ec: 0x5810  mfhi        $t3
    ctx->pc = 0x10b5ecu;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x10b5f0: 0x4012  mflo        $t0
    ctx->pc = 0x10b5f0u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x10b5f4: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x10b5f4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x10b5f8: 0x10b4021  addu        $t0, $t0, $t3
    ctx->pc = 0x10b5f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x10b5fc: 0x87001a  div         $zero, $a0, $a3
    ctx->pc = 0x10b5fcu;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x10b600: 0xa0a80001  sb          $t0, 0x1($a1)
    ctx->pc = 0x10b600u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x10b604: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x10b604u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10b608: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10b608u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10b60c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10b60cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10b610: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b610u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b614: 0x2012  mflo        $a0
    ctx->pc = 0x10b614u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x10b618: 0x6010  mfhi        $t4
    ctx->pc = 0x10b618u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x10b61c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x10b61cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x10b620: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x10b620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x10b624: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x10b624u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x10b628: 0x3e00008  jr          $ra
    ctx->pc = 0x10B628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B628u;
        // 0x10b62c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B630u;
label_10b630:
    // 0x10b630: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x10b630u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10b634: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x10b634u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10b638: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x10b638u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x10b63c: 0x240a003c  addiu       $t2, $zero, 0x3C
    ctx->pc = 0x10b63cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x10b640: 0x71102  srl         $v0, $a3, 4
    ctx->pc = 0x10b640u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 4));
    // 0x10b644: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x10b644u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x10b648: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x10b648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x10b64c: 0x83102  srl         $a2, $t0, 4
    ctx->pc = 0x10b64cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 4));
    // 0x10b650: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x10b650u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x10b654: 0xc93018  mult        $a2, $a2, $t1
    ctx->pc = 0x10b654u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x10b658: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x10b658u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x10b65c: 0x51902  srl         $v1, $a1, 4
    ctx->pc = 0x10b65cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 4));
    // 0x10b660: 0x240b004b  addiu       $t3, $zero, 0x4B
    ctx->pc = 0x10b660u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x10b664: 0x691818  mult        $v1, $v1, $t1
    ctx->pc = 0x10b664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x10b668: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x10b668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x10b66c: 0x30a5000f  andi        $a1, $a1, 0xF
    ctx->pc = 0x10b66cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x10b670: 0x704a1018  mult1       $v0, $v0, $t2
    ctx->pc = 0x10b670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x10b674: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x10b674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x10b678: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x10b678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x10b67c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x10b67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10b680: 0x4b1018  mult        $v0, $v0, $t3
    ctx->pc = 0x10b680u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x10b684: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10b684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10b688: 0x3e00008  jr          $ra
    ctx->pc = 0x10B688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B688u;
        // 0x10b68c: 0x2442ff6a  addiu       $v0, $v0, -0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967146));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B690u;
label_10b690:
    // 0x10b690: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10b690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10b694: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x10b694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x10b698: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10b698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10b69c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10b69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10b6a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10b6a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b6a4: 0x8c43804c  lw          $v1, -0x7FB4($v0)
    ctx->pc = 0x10b6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x22804Cu));
    // 0x10b6a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10b6a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b6ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10b6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10b6b0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B6B0u;
    {
        const bool branch_taken_0x10b6b0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x10B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B6B0u;
        // 0x10b6b4: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b6b0) {
            ctx->pc = 0x10B6C0u;
            goto label_10b6c0;
        }
    }
    ctx->pc = 0x10B6B8u;
    // 0x10b6b8: 0xc042dcc  jal         func_10B730
    ctx->pc = 0x10B6B8u;
    SET_GPR_U32(ctx, 31, 0x10B6C0u);
    ctx->pc = 0x10B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B730u, 0x10B6B8u, 0x10B6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B6C0u;
label_10b6c0:
    // 0x10b6c0: 0xc04272c  jal         func_109CB0
    ctx->pc = 0x10B6C0u;
    SET_GPR_U32(ctx, 31, 0x10B6C8u);
    ctx->pc = 0x109CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CB0u, 0x10B6C0u, 0x10B6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B6C8u;
label_10b6c8:
    // 0x10b6c8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x10b6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x10b6cc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10b6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10b6d0: 0x8c70bfc4  lw          $s0, -0x403C($v1)
    ctx->pc = 0x10b6d0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x26BFC4u));
    // 0x10b6d4: 0xac51bfc8  sw          $s1, -0x4038($v0)
    ctx->pc = 0x10b6d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x26BFC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26BFC8u, _value); } while (0);
    // 0x10b6d8: 0xc04273e  jal         func_109CF8
    ctx->pc = 0x10B6D8u;
    SET_GPR_U32(ctx, 31, 0x10B6E0u);
    ctx->pc = 0x10B6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B6D8u;
    // 0x10b6dc: 0xac72bfc4  sw          $s2, -0x403C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294950852), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CF8u, 0x10B6D8u, 0x10B6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B6E0u;
label_10b6e0:
    // 0x10b6e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10b6e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b6e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10b6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10b6e8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10b6e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10b6ec: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10b6ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10b6f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b6f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x10B6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B6F4u;
        // 0x10b6f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B6FCu;
    // 0x10b6fc: 0x0  nop
    ctx->pc = 0x10b6fcu;
    // NOP
    ctx->pc = 0x10b700u;
}

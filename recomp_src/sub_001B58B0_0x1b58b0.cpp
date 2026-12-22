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

// Function: sub_001B58B0
// Address: 0x1b58b0 - 0x1b5a10
void sub_001B58B0_0x1b58b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B58B0_0x1b58b0");
#endif

    switch (ctx->pc) {
        case 0x1b58f4u: goto label_1b58f4;
        case 0x1b593cu: goto label_1b593c;
        case 0x1b5974u: goto label_1b5974;
        case 0x1b59a8u: goto label_1b59a8;
        default: break;
    }

    ctx->pc = 0x1b58b0u;

    // 0x1b58b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b58b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b58b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b58b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b58b8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b58b8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b58bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b58bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b58c0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b58c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b58c4: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x1b58c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1b58c8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1b58c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b58cc: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B58CCu;
    {
        const bool branch_taken_0x1b58cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b58cc) {
            ctx->pc = 0x1B58ECu;
            goto label_1b58ec;
        }
    }
    ctx->pc = 0x1B58D4u;
    // 0x1b58d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b58d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b58d8: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b58d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b58dc: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b58dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b58e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b58e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b58e4: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B58E4u;
    {
        const bool branch_taken_0x1b58e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b58e4) {
            ctx->pc = 0x1B58F4u;
            goto label_1b58f4;
        }
    }
    ctx->pc = 0x1B58ECu;
label_1b58ec:
    // 0x1b58ec: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1B58ECu;
    {
        const bool branch_taken_0x1b58ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b58ec) {
            ctx->pc = 0x1B5A00u;
            goto label_1b5a00;
        }
    }
    ctx->pc = 0x1B58F4u;
label_1b58f4:
    // 0x1b58f4: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b58f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b58f8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b58f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b58fc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b58fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b5900: 0x1083003a  beq         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1B5900u;
    {
        const bool branch_taken_0x1b5900 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5900) {
            ctx->pc = 0x1B59ECu;
            goto label_1b59ec;
        }
    }
    ctx->pc = 0x1B5908u;
    // 0x1b5908: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b5908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b590c: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B590Cu;
    {
        const bool branch_taken_0x1b590c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b590c) {
            ctx->pc = 0x1B59A8u;
            goto label_1b59a8;
        }
    }
    ctx->pc = 0x1B5914u;
    // 0x1b5914: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b5914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b5918: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B5918u;
    {
        const bool branch_taken_0x1b5918 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5918) {
            ctx->pc = 0x1B59A8u;
            goto label_1b59a8;
        }
    }
    ctx->pc = 0x1B5920u;
    // 0x1b5920: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5924: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B5924u;
    {
        const bool branch_taken_0x1b5924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5924) {
            ctx->pc = 0x1B59A8u;
            goto label_1b59a8;
        }
    }
    ctx->pc = 0x1B592Cu;
    // 0x1b592c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B592Cu;
    {
        const bool branch_taken_0x1b592c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b592c) {
            ctx->pc = 0x1B593Cu;
            goto label_1b593c;
        }
    }
    ctx->pc = 0x1B5934u;
    // 0x1b5934: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1B5934u;
    {
        const bool branch_taken_0x1b5934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5934) {
            ctx->pc = 0x1B59ECu;
            goto label_1b59ec;
        }
    }
    ctx->pc = 0x1B593Cu;
label_1b593c:
    // 0x1b593c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b593cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b5940: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b5940u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b5944: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x1b5944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1b5948: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1b5948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b594c: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B594Cu;
    {
        const bool branch_taken_0x1b594c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b594c) {
            ctx->pc = 0x1B5974u;
            goto label_1b5974;
        }
    }
    ctx->pc = 0x1B5954u;
    // 0x1b5954: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b5954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b5958: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b5958u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b595c: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x1b595cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b5960: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b5960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b5964: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b5964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b5968: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b5968u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b596c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1B596Cu;
    {
        const bool branch_taken_0x1b596c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b596c) {
            ctx->pc = 0x1B59ECu;
            goto label_1b59ec;
        }
    }
    ctx->pc = 0x1B5974u;
label_1b5974:
    // 0x1b5974: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b5974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b5978: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b5978u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b597c: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1b597cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1b5980: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b5980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b5984: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B5984u;
    {
        const bool branch_taken_0x1b5984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5984) {
            ctx->pc = 0x1B59ECu;
            goto label_1b59ec;
        }
    }
    ctx->pc = 0x1B598Cu;
    // 0x1b598c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b598cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b5990: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b5990u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b5994: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1b5994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1b5998: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b5998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b599c: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b599cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b59a0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1B59A0u;
    {
        const bool branch_taken_0x1b59a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b59a0) {
            ctx->pc = 0x1B59ECu;
            goto label_1b59ec;
        }
    }
    ctx->pc = 0x1B59A8u;
label_1b59a8:
    // 0x1b59a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b59a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b59ac: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b59acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b59b0: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1b59b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1b59b4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b59b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b59b8: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B59B8u;
    {
        const bool branch_taken_0x1b59b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b59b8) {
            ctx->pc = 0x1B59D8u;
            goto label_1b59d8;
        }
    }
    ctx->pc = 0x1B59C0u;
    // 0x1b59c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b59c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b59c4: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b59c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b59c8: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b59c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b59cc: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b59ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b59d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b59d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b59d4: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b59d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1b59d8:
    // 0x1b59d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b59d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b59dc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b59dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b59e0: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1b59e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x1b59e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b59e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b59e8: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b59e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1b59ec:
    // 0x1b59ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b59ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b59f0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b59f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b59f4: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x1b59f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x1b59f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b59f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b59fc: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b59fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1b5a00:
    // 0x1b5a00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5a00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5a04: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1b5a04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b5a08: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5A10u;
}

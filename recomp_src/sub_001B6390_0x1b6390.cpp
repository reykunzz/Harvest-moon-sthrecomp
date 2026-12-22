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

// Function: sub_001B6390
// Address: 0x1b6390 - 0x1b66a0
void sub_001B6390_0x1b6390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6390_0x1b6390");
#endif

    switch (ctx->pc) {
        case 0x1b63a4u: goto label_1b63a4;
        case 0x1b649cu: goto label_1b649c;
        case 0x1b64c8u: goto label_1b64c8;
        case 0x1b64e4u: goto label_1b64e4;
        case 0x1b6510u: goto label_1b6510;
        case 0x1b6628u: goto label_1b6628;
        case 0x1b6630u: goto label_1b6630;
        case 0x1b663cu: goto label_1b663c;
        case 0x1b6690u: goto label_1b6690;
        default: break;
    }

    ctx->pc = 0x1b6390u;

    // 0x1b6390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6394: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b6394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b6398: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1b6398u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b639c: 0xc06d890  jal         func_1B6240
    ctx->pc = 0x1B639Cu;
    SET_GPR_U32(ctx, 31, 0x1B63A4u);
    ctx->pc = 0x1B6240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6240u, 0x1B639Cu, 0x1B63A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B63A4u;
label_1b63a4:
    // 0x1b63a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b63a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b63a8: 0x9023a003  lbu         $v1, -0x5FFD($at)
    ctx->pc = 0x1b63a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A003u));
    // 0x1b63ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b63acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b63b0: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1b63b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1b63b4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B63B4u;
    {
        const bool branch_taken_0x1b63b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b63b4) {
            ctx->pc = 0x1B63D0u;
            goto label_1b63d0;
        }
    }
    ctx->pc = 0x1B63BCu;
    // 0x1b63bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b63bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b63c0: 0x9023a003  lbu         $v1, -0x5FFD($at)
    ctx->pc = 0x1b63c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A003u));
    // 0x1b63c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b63c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b63c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b63c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b63cc: 0xa023a003  sb          $v1, -0x5FFD($at)
    ctx->pc = 0x1b63ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85A003u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A003u, _value); } while (0);
label_1b63d0:
    // 0x1b63d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b63d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b63d4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b63d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b63d8: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x1b63d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1b63dc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1b63dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1b63e0: 0x1083005a  beq         $a0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x1B63E0u;
    {
        const bool branch_taken_0x1b63e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b63e0) {
            ctx->pc = 0x1B654Cu;
            goto label_1b654c;
        }
    }
    ctx->pc = 0x1B63E8u;
    // 0x1b63e8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1b63e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b63ec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b63ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b63f0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b63f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b63f4: 0x1083004b  beq         $a0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x1B63F4u;
    {
        const bool branch_taken_0x1b63f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b63f4) {
            ctx->pc = 0x1B6524u;
            goto label_1b6524;
        }
    }
    ctx->pc = 0x1B63FCu;
    // 0x1b63fc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1b63fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b6400: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b6400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b6404: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1b6404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1b6408: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B6408u;
    {
        const bool branch_taken_0x1b6408 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6408) {
            ctx->pc = 0x1B649Cu;
            goto label_1b649c;
        }
    }
    ctx->pc = 0x1B6410u;
    // 0x1b6410: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1b6410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1b6414: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B6414u;
    {
        const bool branch_taken_0x1b6414 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6414) {
            ctx->pc = 0x1B649Cu;
            goto label_1b649c;
        }
    }
    ctx->pc = 0x1B641Cu;
    // 0x1b641c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1b641cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b6420: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B6420u;
    {
        const bool branch_taken_0x1b6420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6420) {
            ctx->pc = 0x1B649Cu;
            goto label_1b649c;
        }
    }
    ctx->pc = 0x1B6428u;
    // 0x1b6428: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1b6428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1b642c: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B642Cu;
    {
        const bool branch_taken_0x1b642c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b642c) {
            ctx->pc = 0x1B649Cu;
            goto label_1b649c;
        }
    }
    ctx->pc = 0x1B6434u;
    // 0x1b6434: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1b6434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b6438: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B6438u;
    {
        const bool branch_taken_0x1b6438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6438) {
            ctx->pc = 0x1B649Cu;
            goto label_1b649c;
        }
    }
    ctx->pc = 0x1B6440u;
    // 0x1b6440: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1b6440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1b6444: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B6444u;
    {
        const bool branch_taken_0x1b6444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6444) {
            ctx->pc = 0x1B649Cu;
            goto label_1b649c;
        }
    }
    ctx->pc = 0x1B644Cu;
    // 0x1b644c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1b644cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b6450: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B6450u;
    {
        const bool branch_taken_0x1b6450 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6450) {
            ctx->pc = 0x1B649Cu;
            goto label_1b649c;
        }
    }
    ctx->pc = 0x1B6458u;
    // 0x1b6458: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1b6458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1b645c: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1B645Cu;
    {
        const bool branch_taken_0x1b645c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b645c) {
            ctx->pc = 0x1B6524u;
            goto label_1b6524;
        }
    }
    ctx->pc = 0x1B6464u;
    // 0x1b6464: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x1b6464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x1b6468: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1B6468u;
    {
        const bool branch_taken_0x1b6468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6468) {
            ctx->pc = 0x1B6524u;
            goto label_1b6524;
        }
    }
    ctx->pc = 0x1B6470u;
    // 0x1b6470: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x1b6470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1b6474: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B6474u;
    {
        const bool branch_taken_0x1b6474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6474) {
            ctx->pc = 0x1B6524u;
            goto label_1b6524;
        }
    }
    ctx->pc = 0x1B647Cu;
    // 0x1b647c: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x1b647cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1b6480: 0x10830028  beq         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B6480u;
    {
        const bool branch_taken_0x1b6480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6480) {
            ctx->pc = 0x1B6524u;
            goto label_1b6524;
        }
    }
    ctx->pc = 0x1B6488u;
    // 0x1b6488: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x1b6488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1b648c: 0x10830025  beq         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B648Cu;
    {
        const bool branch_taken_0x1b648c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b648c) {
            ctx->pc = 0x1B6524u;
            goto label_1b6524;
        }
    }
    ctx->pc = 0x1B6494u;
    // 0x1b6494: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B6494u;
    {
        const bool branch_taken_0x1b6494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6494) {
            ctx->pc = 0x1B64E4u;
            goto label_1b64e4;
        }
    }
    ctx->pc = 0x1B649Cu;
label_1b649c:
    // 0x1b649c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b649cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b64a0: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1b64a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b64a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b64a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b64a8: 0x286300fd  slti        $v1, $v1, 0xFD
    ctx->pc = 0x1b64a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)253) ? 1 : 0);
    // 0x1b64ac: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B64ACu;
    {
        const bool branch_taken_0x1b64ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b64ac) {
            ctx->pc = 0x1B64C8u;
            goto label_1b64c8;
        }
    }
    ctx->pc = 0x1B64B4u;
    // 0x1b64b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b64b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b64b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b64b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b64bc: 0xa0239ffa  sb          $v1, -0x6006($at)
    ctx->pc = 0x1b64bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
    // 0x1b64c0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1B64C0u;
    {
        const bool branch_taken_0x1b64c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b64c0) {
            ctx->pc = 0x1B6524u;
            goto label_1b6524;
        }
    }
    ctx->pc = 0x1B64C8u;
label_1b64c8:
    // 0x1b64c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b64c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b64cc: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1b64ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b64d0: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1b64d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1b64d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b64d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b64d8: 0xa0239ffa  sb          $v1, -0x6006($at)
    ctx->pc = 0x1b64d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
    // 0x1b64dc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B64DCu;
    {
        const bool branch_taken_0x1b64dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b64dc) {
            ctx->pc = 0x1B6524u;
            goto label_1b6524;
        }
    }
    ctx->pc = 0x1B64E4u;
label_1b64e4:
    // 0x1b64e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b64e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b64e8: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1b64e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b64ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b64ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b64f0: 0x286300fe  slti        $v1, $v1, 0xFE
    ctx->pc = 0x1b64f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)254) ? 1 : 0);
    // 0x1b64f4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B64F4u;
    {
        const bool branch_taken_0x1b64f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b64f4) {
            ctx->pc = 0x1B6510u;
            goto label_1b6510;
        }
    }
    ctx->pc = 0x1B64FCu;
    // 0x1b64fc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b64fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b6500: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6504: 0xa0239ffa  sb          $v1, -0x6006($at)
    ctx->pc = 0x1b6504u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
    // 0x1b6508: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6508u;
    {
        const bool branch_taken_0x1b6508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6508) {
            ctx->pc = 0x1B6524u;
            goto label_1b6524;
        }
    }
    ctx->pc = 0x1B6510u;
label_1b6510:
    // 0x1b6510: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6514: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1b6514u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b6518: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b6518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b651c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b651cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6520: 0xa0239ffa  sb          $v1, -0x6006($at)
    ctx->pc = 0x1b6520u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
label_1b6524:
    // 0x1b6524: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6528: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b6528u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b652c: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1b652cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1b6530: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6534: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b6534u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b6538: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b653c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b653cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6540: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x1b6540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x1b6544: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6548: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b6548u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1b654c:
    // 0x1b654c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b654cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6550: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b6550u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6554: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b6554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b6558: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b6558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b655c: 0x1483004c  bne         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1B655Cu;
    {
        const bool branch_taken_0x1b655c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b655c) {
            ctx->pc = 0x1B6690u;
            goto label_1b6690;
        }
    }
    ctx->pc = 0x1B6564u;
    // 0x1b6564: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6568: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b6568u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b656c: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1b656cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1b6570: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1b6570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b6574: 0x10830046  beq         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1B6574u;
    {
        const bool branch_taken_0x1b6574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6574) {
            ctx->pc = 0x1B6690u;
            goto label_1b6690;
        }
    }
    ctx->pc = 0x1B657Cu;
    // 0x1b657c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b657cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6580: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b6580u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6584: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b6584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b6588: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b6588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b658c: 0x10830040  beq         $a0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1B658Cu;
    {
        const bool branch_taken_0x1b658c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b658c) {
            ctx->pc = 0x1B6690u;
            goto label_1b6690;
        }
    }
    ctx->pc = 0x1B6594u;
    // 0x1b6594: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6598: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b6598u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b659c: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1b659cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1b65a0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b65a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b65a4: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1b65a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1b65a8: 0x10830039  beq         $a0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1B65A8u;
    {
        const bool branch_taken_0x1b65a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b65a8) {
            ctx->pc = 0x1B6690u;
            goto label_1b6690;
        }
    }
    ctx->pc = 0x1B65B0u;
    // 0x1b65b0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b65b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b65b4: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1b65b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1b65b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b65b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b65bc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1b65bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b65c0: 0x10830033  beq         $a0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1B65C0u;
    {
        const bool branch_taken_0x1b65c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b65c0) {
            ctx->pc = 0x1B6690u;
            goto label_1b6690;
        }
    }
    ctx->pc = 0x1B65C8u;
    // 0x1b65c8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b65c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b65cc: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1b65ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1b65d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b65d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b65d4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1b65d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1b65d8: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1B65D8u;
    {
        const bool branch_taken_0x1b65d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b65d8) {
            ctx->pc = 0x1B6690u;
            goto label_1b6690;
        }
    }
    ctx->pc = 0x1B65E0u;
    // 0x1b65e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b65e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b65e4: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1b65e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1b65e8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b65e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b65ec: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1b65ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b65f0: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1B65F0u;
    {
        const bool branch_taken_0x1b65f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b65f0) {
            ctx->pc = 0x1B6690u;
            goto label_1b6690;
        }
    }
    ctx->pc = 0x1B65F8u;
    // 0x1b65f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b65f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b65fc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b65fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6600: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1b6600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1b6604: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1b6604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b6608: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1b6608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1b660c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B660Cu;
    {
        const bool branch_taken_0x1b660c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b660c) {
            ctx->pc = 0x1B6630u;
            goto label_1b6630;
        }
    }
    ctx->pc = 0x1B6614u;
    // 0x1b6614: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b6614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b6618: 0xa3828898  sb          $v0, -0x7768($gp)
    ctx->pc = 0x1b6618u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936728), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b661c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b661cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b6620: 0xc072408  jal         func_1C9020
    ctx->pc = 0x1B6620u;
    SET_GPR_U32(ctx, 31, 0x1B6628u);
    ctx->pc = 0x1C9020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9020u, 0x1B6620u, 0x1B6628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6628u;
label_1b6628:
    // 0x1b6628: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1B6628u;
    {
        const bool branch_taken_0x1b6628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6628) {
            ctx->pc = 0x1B6690u;
            goto label_1b6690;
        }
    }
    ctx->pc = 0x1B6630u;
label_1b6630:
    // 0x1b6630: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b6630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b6634: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1B6634u;
    SET_GPR_U32(ctx, 31, 0x1B663Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B6634u, 0x1B663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B663Cu;
label_1b663c:
    // 0x1b663c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b663cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6640: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b6640u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b6644: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1b6644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1b6648: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b6648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b664c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b664cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6650: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1b6650u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b6654: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6658: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b6658u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b665c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1b665cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1b6660: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1b6660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1b6664: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b6664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b6668: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1b6668u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b666c: 0x3c02c499  lui         $v0, 0xC499
    ctx->pc = 0x1b666cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50329 << 16));
    // 0x1b6670: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1b6670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1b6674: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b6674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b6678: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1b6678u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b667c: 0x3c02451c  lui         $v0, 0x451C
    ctx->pc = 0x1b667cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17692 << 16));
    // 0x1b6680: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1b6680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1b6684: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1b6684u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b6688: 0xc06e48c  jal         func_1B9230
    ctx->pc = 0x1B6688u;
    SET_GPR_U32(ctx, 31, 0x1B6690u);
    ctx->pc = 0x1B9230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9230u, 0x1B6688u, 0x1B6690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6690u;
label_1b6690:
    // 0x1b6690: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b6690u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6694: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1b6694u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b6698: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B66A0u;
}

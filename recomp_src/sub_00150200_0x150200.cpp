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

// Function: sub_00150200
// Address: 0x150200 - 0x150460
void sub_00150200_0x150200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150200_0x150200");
#endif

    switch (ctx->pc) {
        case 0x15025cu: goto label_15025c;
        case 0x15026cu: goto label_15026c;
        case 0x15027cu: goto label_15027c;
        case 0x150380u: goto label_150380;
        case 0x1503a4u: goto label_1503a4;
        case 0x1503dcu: goto label_1503dc;
        case 0x150404u: goto label_150404;
        case 0x15043cu: goto label_15043c;
        default: break;
    }

    ctx->pc = 0x150200u;

    // 0x150200: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x150200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x150204: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x150204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x150208: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x150208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x15020c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15020cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x150210: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x150210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x150214: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x150214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x150218: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x150218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15021c: 0xa3a40060  sb          $a0, 0x60($sp)
    ctx->pc = 0x15021cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 4));
    // 0x150220: 0xa3a50068  sb          $a1, 0x68($sp)
    ctx->pc = 0x150220u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 5));
    // 0x150224: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x150224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x150228: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15022c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15022cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x150230: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x150234: 0x244226d0  addiu       $v0, $v0, 0x26D0
    ctx->pc = 0x150234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9936));
    // 0x150238: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x150238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15023c: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x15023cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x150240: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150244: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x150248: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150248u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15024c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x15024cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150250: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150250u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x150254: 0xc05868c  jal         func_161A30
    ctx->pc = 0x150254u;
    SET_GPR_U32(ctx, 31, 0x15025Cu);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x150254u, 0x15025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15025Cu;
label_15025c:
    // 0x15025c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x15025cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150260: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x150260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150264: 0xc05868c  jal         func_161A30
    ctx->pc = 0x150264u;
    SET_GPR_U32(ctx, 31, 0x15026Cu);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x150264u, 0x15026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15026Cu;
label_15026c:
    // 0x15026c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x15026cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150270: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x150270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x150274: 0xc05868c  jal         func_161A30
    ctx->pc = 0x150274u;
    SET_GPR_U32(ctx, 31, 0x15027Cu);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x150274u, 0x15027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15027Cu;
label_15027c:
    // 0x15027c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x15027cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150280: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x150280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x150284: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x150284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x150288: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x150288u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x15028c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15028cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150290: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x150290u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x150294: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x150294u;
    {
        const bool branch_taken_0x150294 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x150294) {
            ctx->pc = 0x1502B8u;
            goto label_1502b8;
        }
    }
    ctx->pc = 0x15029Cu;
    // 0x15029c: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x15029cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1502a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1502a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1502a4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1502a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1502a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1502a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1502ac: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1502acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1502b0: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1502B0u;
    {
        const bool branch_taken_0x1502b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1502b0) {
            ctx->pc = 0x150310u;
            goto label_150310;
        }
    }
    ctx->pc = 0x1502B8u;
label_1502b8:
    // 0x1502b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1502b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1502bc: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1502bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1502c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1502c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1502c4: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x1502c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1502c8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1502c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1502cc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1502CCu;
    {
        const bool branch_taken_0x1502cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1502cc) {
            ctx->pc = 0x1502F0u;
            goto label_1502f0;
        }
    }
    ctx->pc = 0x1502D4u;
    // 0x1502d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1502d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1502d8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1502d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1502dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1502dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1502e0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1502e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1502e4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1502e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1502e8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1502E8u;
    {
        const bool branch_taken_0x1502e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1502e8) {
            ctx->pc = 0x150310u;
            goto label_150310;
        }
    }
    ctx->pc = 0x1502F0u;
label_1502f0:
    // 0x1502f0: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x1502f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1502f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1502f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1502f8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1502f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1502fc: 0x24422730  addiu       $v0, $v0, 0x2730
    ctx->pc = 0x1502fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10032));
    // 0x150300: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x150304: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150304u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150308: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x150308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x15030c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x15030cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_150310:
    // 0x150310: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x150310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x150314: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x150314u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x150318: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15031c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15031cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x150320: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x150320u;
    {
        const bool branch_taken_0x150320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x150320) {
            ctx->pc = 0x150404u;
            goto label_150404;
        }
    }
    ctx->pc = 0x150328u;
    // 0x150328: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x150328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x15032c: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x15032cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x150330: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150338: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x150338u;
    {
        const bool branch_taken_0x150338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x150338) {
            ctx->pc = 0x150380u;
            goto label_150380;
        }
    }
    ctx->pc = 0x150340u;
    // 0x150340: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x150340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x150344: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x150344u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x150348: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15034c: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x15034cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x150350: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x150350u;
    {
        const bool branch_taken_0x150350 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x150350) {
            ctx->pc = 0x150380u;
            goto label_150380;
        }
    }
    ctx->pc = 0x150358u;
    // 0x150358: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x150358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15035c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15035cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150360: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x150364: 0x244226b0  addiu       $v0, $v0, 0x26B0
    ctx->pc = 0x150364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9904));
    // 0x150368: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15036c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x15036cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150370: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150374: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x150374u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x150378: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x150378u;
    {
        const bool branch_taken_0x150378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150378) {
            ctx->pc = 0x150424u;
            goto label_150424;
        }
    }
    ctx->pc = 0x150380u;
label_150380:
    // 0x150380: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x150380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x150384: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150388: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x150388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x15038c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15038Cu;
    {
        const bool branch_taken_0x15038c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15038c) {
            ctx->pc = 0x1503A4u;
            goto label_1503a4;
        }
    }
    ctx->pc = 0x150394u;
    // 0x150394: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x150394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x150398: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x150398u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15039c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x15039Cu;
    {
        const bool branch_taken_0x15039c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15039c) {
            ctx->pc = 0x150424u;
            goto label_150424;
        }
    }
    ctx->pc = 0x1503A4u;
label_1503a4:
    // 0x1503a4: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x1503a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1503a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1503a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1503ac: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1503acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1503b0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1503B0u;
    {
        const bool branch_taken_0x1503b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1503b0) {
            ctx->pc = 0x1503CCu;
            goto label_1503cc;
        }
    }
    ctx->pc = 0x1503B8u;
    // 0x1503b8: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x1503b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1503bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1503bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1503c0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1503c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1503c4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1503C4u;
    {
        const bool branch_taken_0x1503c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1503c4) {
            ctx->pc = 0x1503DCu;
            goto label_1503dc;
        }
    }
    ctx->pc = 0x1503CCu;
label_1503cc:
    // 0x1503cc: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x1503ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x1503d0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1503d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1503d4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1503D4u;
    {
        const bool branch_taken_0x1503d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1503d4) {
            ctx->pc = 0x150424u;
            goto label_150424;
        }
    }
    ctx->pc = 0x1503DCu;
label_1503dc:
    // 0x1503dc: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x1503dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1503e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1503e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1503e4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1503e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1503e8: 0x244226b0  addiu       $v0, $v0, 0x26B0
    ctx->pc = 0x1503e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9904));
    // 0x1503ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1503ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1503f0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1503f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1503f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1503f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1503f8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1503f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1503fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1503FCu;
    {
        const bool branch_taken_0x1503fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1503fc) {
            ctx->pc = 0x150424u;
            goto label_150424;
        }
    }
    ctx->pc = 0x150404u;
label_150404:
    // 0x150404: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x150404u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x150408: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15040c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x15040cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x150410: 0x244226b0  addiu       $v0, $v0, 0x26B0
    ctx->pc = 0x150410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9904));
    // 0x150414: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x150418: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150418u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15041c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15041cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150420: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x150420u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_150424:
    // 0x150424: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x150424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x150428: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x150428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15042c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15042cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x150430: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x150430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x150434: 0xc048e54  jal         func_123950
    ctx->pc = 0x150434u;
    SET_GPR_U32(ctx, 31, 0x15043Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x150434u, 0x15043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15043Cu;
label_15043c:
    // 0x15043c: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x15043cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x150440: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x150440u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x150444: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x150444u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x150448: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x150448u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15044c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15044cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x150450: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x150450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x150454: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x150454u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x150458: 0x3e00008  jr          $ra
    ctx->pc = 0x150458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150460u;
}

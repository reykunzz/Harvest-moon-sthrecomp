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

// Function: sub_00167A60
// Address: 0x167a60 - 0x167f80
void sub_00167A60_0x167a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167A60_0x167a60");
#endif

    switch (ctx->pc) {
        case 0x167ad0u: goto label_167ad0;
        case 0x167ad8u: goto label_167ad8;
        case 0x167ae4u: goto label_167ae4;
        case 0x167b50u: goto label_167b50;
        case 0x167b58u: goto label_167b58;
        case 0x167b64u: goto label_167b64;
        case 0x167bd0u: goto label_167bd0;
        case 0x167bd8u: goto label_167bd8;
        case 0x167be4u: goto label_167be4;
        case 0x167c50u: goto label_167c50;
        case 0x167c58u: goto label_167c58;
        case 0x167c64u: goto label_167c64;
        case 0x167cd0u: goto label_167cd0;
        case 0x167cd8u: goto label_167cd8;
        case 0x167ce4u: goto label_167ce4;
        case 0x167d50u: goto label_167d50;
        case 0x167d58u: goto label_167d58;
        case 0x167d64u: goto label_167d64;
        case 0x167dd0u: goto label_167dd0;
        case 0x167dd8u: goto label_167dd8;
        case 0x167de4u: goto label_167de4;
        case 0x167e50u: goto label_167e50;
        case 0x167e58u: goto label_167e58;
        case 0x167e64u: goto label_167e64;
        case 0x167ed0u: goto label_167ed0;
        case 0x167ed8u: goto label_167ed8;
        case 0x167ee4u: goto label_167ee4;
        case 0x167f50u: goto label_167f50;
        case 0x167f58u: goto label_167f58;
        case 0x167f64u: goto label_167f64;
        default: break;
    }

    ctx->pc = 0x167a60u;

    // 0x167a60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x167a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x167a64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x167a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x167a68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167a6c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x167a6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x167a70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167a74: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x167A74u;
    {
        const bool branch_taken_0x167a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167a74) {
            ctx->pc = 0x167AD8u;
            goto label_167ad8;
        }
    }
    ctx->pc = 0x167A7Cu;
    // 0x167a7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167a7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167a80: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x167a80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x167a84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167a88: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x167a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x167a8c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x167A8Cu;
    {
        const bool branch_taken_0x167a8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167a8c) {
            ctx->pc = 0x167AD8u;
            goto label_167ad8;
        }
    }
    ctx->pc = 0x167A94u;
    // 0x167a94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167a98: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167a98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167a9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167aa0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x167aa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x167aa4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167AA4u;
    {
        const bool branch_taken_0x167aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167aa4) {
            ctx->pc = 0x167AD8u;
            goto label_167ad8;
        }
    }
    ctx->pc = 0x167AACu;
    // 0x167aac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167ab0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167ab0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167ab4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167ab8: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x167ab8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x167abc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x167ABCu;
    {
        const bool branch_taken_0x167abc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167abc) {
            ctx->pc = 0x167AD8u;
            goto label_167ad8;
        }
    }
    ctx->pc = 0x167AC4u;
    // 0x167ac4: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x167ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x167ac8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x167AC8u;
    SET_GPR_U32(ctx, 31, 0x167AD0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x167AC8u, 0x167AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167AD0u;
label_167ad0:
    // 0x167ad0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167AD0u;
    {
        const bool branch_taken_0x167ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167ad0) {
            ctx->pc = 0x167AE4u;
            goto label_167ae4;
        }
    }
    ctx->pc = 0x167AD8u;
label_167ad8:
    // 0x167ad8: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x167ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x167adc: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167ADCu;
    SET_GPR_U32(ctx, 31, 0x167AE4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167ADCu, 0x167AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167AE4u;
label_167ae4:
    // 0x167ae4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167ae8: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x167ae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x167aec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167af0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x167af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167af4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x167AF4u;
    {
        const bool branch_taken_0x167af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167af4) {
            ctx->pc = 0x167B58u;
            goto label_167b58;
        }
    }
    ctx->pc = 0x167AFCu;
    // 0x167afc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167afcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167b00: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x167b00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x167b04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167b08: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x167b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x167b0c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x167B0Cu;
    {
        const bool branch_taken_0x167b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167b0c) {
            ctx->pc = 0x167B58u;
            goto label_167b58;
        }
    }
    ctx->pc = 0x167B14u;
    // 0x167b14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167b18: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167b18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167b1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167b20: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x167b20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x167b24: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167B24u;
    {
        const bool branch_taken_0x167b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167b24) {
            ctx->pc = 0x167B58u;
            goto label_167b58;
        }
    }
    ctx->pc = 0x167B2Cu;
    // 0x167b2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167b30: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167b30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167b34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167b38: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x167b38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x167b3c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x167B3Cu;
    {
        const bool branch_taken_0x167b3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167b3c) {
            ctx->pc = 0x167B58u;
            goto label_167b58;
        }
    }
    ctx->pc = 0x167B44u;
    // 0x167b44: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x167b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x167b48: 0xc0525d8  jal         func_149760
    ctx->pc = 0x167B48u;
    SET_GPR_U32(ctx, 31, 0x167B50u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x167B48u, 0x167B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167B50u;
label_167b50:
    // 0x167b50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167B50u;
    {
        const bool branch_taken_0x167b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167b50) {
            ctx->pc = 0x167B64u;
            goto label_167b64;
        }
    }
    ctx->pc = 0x167B58u;
label_167b58:
    // 0x167b58: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x167b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x167b5c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167B5Cu;
    SET_GPR_U32(ctx, 31, 0x167B64u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167B5Cu, 0x167B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167B64u;
label_167b64:
    // 0x167b64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167b64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167b68: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x167b68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x167b6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167b70: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x167b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x167b74: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x167B74u;
    {
        const bool branch_taken_0x167b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167b74) {
            ctx->pc = 0x167BD8u;
            goto label_167bd8;
        }
    }
    ctx->pc = 0x167B7Cu;
    // 0x167b7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167b80: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x167b80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x167b84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167b88: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x167b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x167b8c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x167B8Cu;
    {
        const bool branch_taken_0x167b8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167b8c) {
            ctx->pc = 0x167BD8u;
            goto label_167bd8;
        }
    }
    ctx->pc = 0x167B94u;
    // 0x167b94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167b98: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167b98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167b9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167ba0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x167ba0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x167ba4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167BA4u;
    {
        const bool branch_taken_0x167ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167ba4) {
            ctx->pc = 0x167BD8u;
            goto label_167bd8;
        }
    }
    ctx->pc = 0x167BACu;
    // 0x167bac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167bb0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167bb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167bb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167bb8: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x167bb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x167bbc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x167BBCu;
    {
        const bool branch_taken_0x167bbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167bbc) {
            ctx->pc = 0x167BD8u;
            goto label_167bd8;
        }
    }
    ctx->pc = 0x167BC4u;
    // 0x167bc4: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x167bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x167bc8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x167BC8u;
    SET_GPR_U32(ctx, 31, 0x167BD0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x167BC8u, 0x167BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167BD0u;
label_167bd0:
    // 0x167bd0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167BD0u;
    {
        const bool branch_taken_0x167bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167bd0) {
            ctx->pc = 0x167BE4u;
            goto label_167be4;
        }
    }
    ctx->pc = 0x167BD8u;
label_167bd8:
    // 0x167bd8: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x167bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x167bdc: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167BDCu;
    SET_GPR_U32(ctx, 31, 0x167BE4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167BDCu, 0x167BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167BE4u;
label_167be4:
    // 0x167be4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167be4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167be8: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x167be8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x167bec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167bf0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x167bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167bf4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x167BF4u;
    {
        const bool branch_taken_0x167bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167bf4) {
            ctx->pc = 0x167C58u;
            goto label_167c58;
        }
    }
    ctx->pc = 0x167BFCu;
    // 0x167bfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167c00: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x167c00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x167c04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167c08: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x167c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x167c0c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x167C0Cu;
    {
        const bool branch_taken_0x167c0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167c0c) {
            ctx->pc = 0x167C58u;
            goto label_167c58;
        }
    }
    ctx->pc = 0x167C14u;
    // 0x167c14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167c18: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167c18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167c1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167c20: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x167c20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x167c24: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167C24u;
    {
        const bool branch_taken_0x167c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167c24) {
            ctx->pc = 0x167C58u;
            goto label_167c58;
        }
    }
    ctx->pc = 0x167C2Cu;
    // 0x167c2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167c2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167c30: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167c30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167c34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167c38: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x167c38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x167c3c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x167C3Cu;
    {
        const bool branch_taken_0x167c3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167c3c) {
            ctx->pc = 0x167C58u;
            goto label_167c58;
        }
    }
    ctx->pc = 0x167C44u;
    // 0x167c44: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x167c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x167c48: 0xc0525d8  jal         func_149760
    ctx->pc = 0x167C48u;
    SET_GPR_U32(ctx, 31, 0x167C50u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x167C48u, 0x167C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C50u;
label_167c50:
    // 0x167c50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167C50u;
    {
        const bool branch_taken_0x167c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167c50) {
            ctx->pc = 0x167C64u;
            goto label_167c64;
        }
    }
    ctx->pc = 0x167C58u;
label_167c58:
    // 0x167c58: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x167c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x167c5c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167C5Cu;
    SET_GPR_U32(ctx, 31, 0x167C64u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167C5Cu, 0x167C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C64u;
label_167c64:
    // 0x167c64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167c68: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x167c68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x167c6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167c70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x167c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167c74: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x167C74u;
    {
        const bool branch_taken_0x167c74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167c74) {
            ctx->pc = 0x167CD8u;
            goto label_167cd8;
        }
    }
    ctx->pc = 0x167C7Cu;
    // 0x167c7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167c80: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x167c80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x167c84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167c88: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x167c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x167c8c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x167C8Cu;
    {
        const bool branch_taken_0x167c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167c8c) {
            ctx->pc = 0x167CD8u;
            goto label_167cd8;
        }
    }
    ctx->pc = 0x167C94u;
    // 0x167c94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167c94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167c98: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167c98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167c9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167ca0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x167ca0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x167ca4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167CA4u;
    {
        const bool branch_taken_0x167ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167ca4) {
            ctx->pc = 0x167CD8u;
            goto label_167cd8;
        }
    }
    ctx->pc = 0x167CACu;
    // 0x167cac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167cb0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167cb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167cb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167cb8: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x167cb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x167cbc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x167CBCu;
    {
        const bool branch_taken_0x167cbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167cbc) {
            ctx->pc = 0x167CD8u;
            goto label_167cd8;
        }
    }
    ctx->pc = 0x167CC4u;
    // 0x167cc4: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x167cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x167cc8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x167CC8u;
    SET_GPR_U32(ctx, 31, 0x167CD0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x167CC8u, 0x167CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167CD0u;
label_167cd0:
    // 0x167cd0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167CD0u;
    {
        const bool branch_taken_0x167cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167cd0) {
            ctx->pc = 0x167CE4u;
            goto label_167ce4;
        }
    }
    ctx->pc = 0x167CD8u;
label_167cd8:
    // 0x167cd8: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x167cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x167cdc: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167CDCu;
    SET_GPR_U32(ctx, 31, 0x167CE4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167CDCu, 0x167CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167CE4u;
label_167ce4:
    // 0x167ce4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167ce8: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x167ce8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x167cec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167cf0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x167cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167cf4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x167CF4u;
    {
        const bool branch_taken_0x167cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167cf4) {
            ctx->pc = 0x167D58u;
            goto label_167d58;
        }
    }
    ctx->pc = 0x167CFCu;
    // 0x167cfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167d00: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x167d00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x167d04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167d08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x167d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167d0c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x167D0Cu;
    {
        const bool branch_taken_0x167d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167d0c) {
            ctx->pc = 0x167D58u;
            goto label_167d58;
        }
    }
    ctx->pc = 0x167D14u;
    // 0x167d14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167d18: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167d18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167d1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167d20: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x167d20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x167d24: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167D24u;
    {
        const bool branch_taken_0x167d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167d24) {
            ctx->pc = 0x167D58u;
            goto label_167d58;
        }
    }
    ctx->pc = 0x167D2Cu;
    // 0x167d2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167d30: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167d30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167d34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167d38: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x167d38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x167d3c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x167D3Cu;
    {
        const bool branch_taken_0x167d3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167d3c) {
            ctx->pc = 0x167D58u;
            goto label_167d58;
        }
    }
    ctx->pc = 0x167D44u;
    // 0x167d44: 0x240400a5  addiu       $a0, $zero, 0xA5
    ctx->pc = 0x167d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x167d48: 0xc0525d8  jal         func_149760
    ctx->pc = 0x167D48u;
    SET_GPR_U32(ctx, 31, 0x167D50u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x167D48u, 0x167D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D50u;
label_167d50:
    // 0x167d50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167D50u;
    {
        const bool branch_taken_0x167d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167d50) {
            ctx->pc = 0x167D64u;
            goto label_167d64;
        }
    }
    ctx->pc = 0x167D58u;
label_167d58:
    // 0x167d58: 0x240400a5  addiu       $a0, $zero, 0xA5
    ctx->pc = 0x167d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x167d5c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167D5Cu;
    SET_GPR_U32(ctx, 31, 0x167D64u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167D5Cu, 0x167D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D64u;
label_167d64:
    // 0x167d64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167d68: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x167d68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x167d6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x167d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167d74: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x167D74u;
    {
        const bool branch_taken_0x167d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167d74) {
            ctx->pc = 0x167DD8u;
            goto label_167dd8;
        }
    }
    ctx->pc = 0x167D7Cu;
    // 0x167d7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167d7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167d80: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x167d80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x167d84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167d88: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x167d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x167d8c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x167D8Cu;
    {
        const bool branch_taken_0x167d8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167d8c) {
            ctx->pc = 0x167DD8u;
            goto label_167dd8;
        }
    }
    ctx->pc = 0x167D94u;
    // 0x167d94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167d98: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167d98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167d9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167da0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x167da0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x167da4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167DA4u;
    {
        const bool branch_taken_0x167da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167da4) {
            ctx->pc = 0x167DD8u;
            goto label_167dd8;
        }
    }
    ctx->pc = 0x167DACu;
    // 0x167dac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167dacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167db0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167db0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167db4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167db8: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x167db8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x167dbc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x167DBCu;
    {
        const bool branch_taken_0x167dbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167dbc) {
            ctx->pc = 0x167DD8u;
            goto label_167dd8;
        }
    }
    ctx->pc = 0x167DC4u;
    // 0x167dc4: 0x240400a6  addiu       $a0, $zero, 0xA6
    ctx->pc = 0x167dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x167dc8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x167DC8u;
    SET_GPR_U32(ctx, 31, 0x167DD0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x167DC8u, 0x167DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167DD0u;
label_167dd0:
    // 0x167dd0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167DD0u;
    {
        const bool branch_taken_0x167dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167dd0) {
            ctx->pc = 0x167DE4u;
            goto label_167de4;
        }
    }
    ctx->pc = 0x167DD8u;
label_167dd8:
    // 0x167dd8: 0x240400a6  addiu       $a0, $zero, 0xA6
    ctx->pc = 0x167dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x167ddc: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167DDCu;
    SET_GPR_U32(ctx, 31, 0x167DE4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167DDCu, 0x167DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167DE4u;
label_167de4:
    // 0x167de4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167de8: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x167de8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x167dec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167df0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x167df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x167df4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x167DF4u;
    {
        const bool branch_taken_0x167df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167df4) {
            ctx->pc = 0x167E58u;
            goto label_167e58;
        }
    }
    ctx->pc = 0x167DFCu;
    // 0x167dfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167e00: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x167e00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x167e04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167e08: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x167e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x167e0c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x167E0Cu;
    {
        const bool branch_taken_0x167e0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167e0c) {
            ctx->pc = 0x167E58u;
            goto label_167e58;
        }
    }
    ctx->pc = 0x167E14u;
    // 0x167e14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167e18: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167e18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167e1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167e20: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x167e20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x167e24: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167E24u;
    {
        const bool branch_taken_0x167e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167e24) {
            ctx->pc = 0x167E58u;
            goto label_167e58;
        }
    }
    ctx->pc = 0x167E2Cu;
    // 0x167e2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167e2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167e30: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167e30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167e34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167e38: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x167e38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x167e3c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x167E3Cu;
    {
        const bool branch_taken_0x167e3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167e3c) {
            ctx->pc = 0x167E58u;
            goto label_167e58;
        }
    }
    ctx->pc = 0x167E44u;
    // 0x167e44: 0x240400a7  addiu       $a0, $zero, 0xA7
    ctx->pc = 0x167e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x167e48: 0xc0525d8  jal         func_149760
    ctx->pc = 0x167E48u;
    SET_GPR_U32(ctx, 31, 0x167E50u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x167E48u, 0x167E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E50u;
label_167e50:
    // 0x167e50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167E50u;
    {
        const bool branch_taken_0x167e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167e50) {
            ctx->pc = 0x167E64u;
            goto label_167e64;
        }
    }
    ctx->pc = 0x167E58u;
label_167e58:
    // 0x167e58: 0x240400a7  addiu       $a0, $zero, 0xA7
    ctx->pc = 0x167e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x167e5c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167E5Cu;
    SET_GPR_U32(ctx, 31, 0x167E64u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167E5Cu, 0x167E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167E64u;
label_167e64:
    // 0x167e64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167e68: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x167e68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x167e6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167e70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x167e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167e74: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x167E74u;
    {
        const bool branch_taken_0x167e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167e74) {
            ctx->pc = 0x167ED8u;
            goto label_167ed8;
        }
    }
    ctx->pc = 0x167E7Cu;
    // 0x167e7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167e80: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x167e80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x167e84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167e88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x167e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167e8c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x167E8Cu;
    {
        const bool branch_taken_0x167e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167e8c) {
            ctx->pc = 0x167ED8u;
            goto label_167ed8;
        }
    }
    ctx->pc = 0x167E94u;
    // 0x167e94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167e98: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167e98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167e9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167ea0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x167ea0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x167ea4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167EA4u;
    {
        const bool branch_taken_0x167ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167ea4) {
            ctx->pc = 0x167ED8u;
            goto label_167ed8;
        }
    }
    ctx->pc = 0x167EACu;
    // 0x167eac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167eacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167eb0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167eb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167eb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167eb8: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x167eb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x167ebc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x167EBCu;
    {
        const bool branch_taken_0x167ebc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167ebc) {
            ctx->pc = 0x167ED8u;
            goto label_167ed8;
        }
    }
    ctx->pc = 0x167EC4u;
    // 0x167ec4: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x167ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x167ec8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x167EC8u;
    SET_GPR_U32(ctx, 31, 0x167ED0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x167EC8u, 0x167ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167ED0u;
label_167ed0:
    // 0x167ed0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167ED0u;
    {
        const bool branch_taken_0x167ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167ed0) {
            ctx->pc = 0x167EE4u;
            goto label_167ee4;
        }
    }
    ctx->pc = 0x167ED8u;
label_167ed8:
    // 0x167ed8: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x167ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x167edc: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167EDCu;
    SET_GPR_U32(ctx, 31, 0x167EE4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167EDCu, 0x167EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167EE4u;
label_167ee4:
    // 0x167ee4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167ee8: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x167ee8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x167eec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167ef0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x167ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167ef4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x167EF4u;
    {
        const bool branch_taken_0x167ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167ef4) {
            ctx->pc = 0x167F58u;
            goto label_167f58;
        }
    }
    ctx->pc = 0x167EFCu;
    // 0x167efc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167f00: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x167f00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x167f04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x167f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167f08: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x167f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x167f0c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x167F0Cu;
    {
        const bool branch_taken_0x167f0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167f0c) {
            ctx->pc = 0x167F58u;
            goto label_167f58;
        }
    }
    ctx->pc = 0x167F14u;
    // 0x167f14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167f18: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167f18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167f1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167f20: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x167f20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x167f24: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167F24u;
    {
        const bool branch_taken_0x167f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167f24) {
            ctx->pc = 0x167F58u;
            goto label_167f58;
        }
    }
    ctx->pc = 0x167F2Cu;
    // 0x167f2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x167f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x167f30: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x167f30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x167f34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167f38: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x167f38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x167f3c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x167F3Cu;
    {
        const bool branch_taken_0x167f3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x167f3c) {
            ctx->pc = 0x167F58u;
            goto label_167f58;
        }
    }
    ctx->pc = 0x167F44u;
    // 0x167f44: 0x240400a9  addiu       $a0, $zero, 0xA9
    ctx->pc = 0x167f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    // 0x167f48: 0xc0525d8  jal         func_149760
    ctx->pc = 0x167F48u;
    SET_GPR_U32(ctx, 31, 0x167F50u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x167F48u, 0x167F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F50u;
label_167f50:
    // 0x167f50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167F50u;
    {
        const bool branch_taken_0x167f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167f50) {
            ctx->pc = 0x167F64u;
            goto label_167f64;
        }
    }
    ctx->pc = 0x167F58u;
label_167f58:
    // 0x167f58: 0x240400a9  addiu       $a0, $zero, 0xA9
    ctx->pc = 0x167f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    // 0x167f5c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167F5Cu;
    SET_GPR_U32(ctx, 31, 0x167F64u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167F5Cu, 0x167F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167F64u;
label_167f64:
    // 0x167f64: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x167f64u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167f68: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x167f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x167f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x167F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167F74u;
    // 0x167f74: 0x0  nop
    ctx->pc = 0x167f74u;
    // NOP
    // 0x167f78: 0x0  nop
    ctx->pc = 0x167f78u;
    // NOP
    // 0x167f7c: 0x0  nop
    ctx->pc = 0x167f7cu;
    // NOP
    ctx->pc = 0x167f80u;
}

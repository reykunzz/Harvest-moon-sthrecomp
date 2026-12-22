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

// Function: sub_00180920
// Address: 0x180920 - 0x180ad0
void sub_00180920_0x180920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180920_0x180920");
#endif

    switch (ctx->pc) {
        case 0x1809fcu: goto label_1809fc;
        case 0x180a18u: goto label_180a18;
        default: break;
    }

    ctx->pc = 0x180920u;

    // 0x180920: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x180920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x180924: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x180924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x180928: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x180928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x18092c: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x18092cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x180930: 0xa3a60028  sb          $a2, 0x28($sp)
    ctx->pc = 0x180930u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x180934: 0xa3a70030  sb          $a3, 0x30($sp)
    ctx->pc = 0x180934u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 7));
    // 0x180938: 0xa3a80038  sb          $t0, 0x38($sp)
    ctx->pc = 0x180938u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 8));
    // 0x18093c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x18093cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180940: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180944: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x180944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x180948: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x180948u;
    {
        const bool branch_taken_0x180948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x180948) {
            ctx->pc = 0x1809A4u;
            goto label_1809a4;
        }
    }
    ctx->pc = 0x180950u;
    // 0x180950: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x180950u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x180954: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180958: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x180958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18095c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x18095Cu;
    {
        const bool branch_taken_0x18095c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18095c) {
            ctx->pc = 0x1809A4u;
            goto label_1809a4;
        }
    }
    ctx->pc = 0x180964u;
    // 0x180964: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x180964u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180968: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18096c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x18096cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x180970: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x180970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x180974: 0x24423c60  addiu       $v0, $v0, 0x3C60
    ctx->pc = 0x180974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15456));
    // 0x180978: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18097c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x18097cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x180980: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x180980u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x180984: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x180984u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180988: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18098c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x18098cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x180990: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x180990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x180994: 0x24423c60  addiu       $v0, $v0, 0x3C60
    ctx->pc = 0x180994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15456));
    // 0x180998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18099c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x18099cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1809a0: 0xa3a20038  sb          $v0, 0x38($sp)
    ctx->pc = 0x1809a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 2));
label_1809a4:
    // 0x1809a4: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x1809a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1809a8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1809a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1809ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1809acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1809b0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1809b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1809b4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1809b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1809b8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1809b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1809bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1809bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1809c0: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x1809c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1809c4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1809c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1809c8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1809c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1809cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1809ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1809d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1809d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1809d4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1809d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1809d8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1809d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1809dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1809dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1809e0: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x1809e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1809e4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1809e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1809e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1809e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1809ec: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1809ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1809f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1809f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1809f4: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1809F4u;
    SET_GPR_U32(ctx, 31, 0x1809FCu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1809F4u, 0x1809FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1809FCu;
label_1809fc:
    // 0x1809fc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1809fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180a00: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x180a00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180a04: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x180a04u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180a08: 0x93a70030  lbu         $a3, 0x30($sp)
    ctx->pc = 0x180a08u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180a0c: 0x93a80038  lbu         $t0, 0x38($sp)
    ctx->pc = 0x180a0cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x180a10: 0xc05f594  jal         func_17D650
    ctx->pc = 0x180A10u;
    SET_GPR_U32(ctx, 31, 0x180A18u);
    ctx->pc = 0x17D650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D650u, 0x180A10u, 0x180A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180A18u;
label_180a18:
    // 0x180a18: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x180a18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180a1c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x180a1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180a20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x180a20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x180a24: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x180a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180a28: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x180a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180a2c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x180a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180a30: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x180a30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x180a34: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x180a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x180a38: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x180a38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x180a3c: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x180a3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180a40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x180a40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180a44: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x180a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x180a48: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x180a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180a4c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x180a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180a50: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x180a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180a54: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x180a54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x180a58: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x180a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x180a5c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x180a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x180a60: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x180a60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x180a64: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x180a64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180a68: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x180A68u;
    {
        const bool branch_taken_0x180a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x180a68) {
            ctx->pc = 0x180A98u;
            goto label_180a98;
        }
    }
    ctx->pc = 0x180A70u;
    // 0x180a70: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x180a70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x180a74: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x180a74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180a78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x180a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180a7c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x180A7Cu;
    {
        const bool branch_taken_0x180a7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x180a7c) {
            ctx->pc = 0x180A98u;
            goto label_180a98;
        }
    }
    ctx->pc = 0x180A84u;
    // 0x180a84: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x180a84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x180a88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x180a88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180a8c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x180a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x180a90: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x180A90u;
    {
        const bool branch_taken_0x180a90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x180a90) {
            ctx->pc = 0x180ABCu;
            goto label_180abc;
        }
    }
    ctx->pc = 0x180A98u;
label_180a98:
    // 0x180a98: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x180a98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180a9c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x180a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180aa0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x180aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x180aa4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x180aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180aa8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x180aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180aac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x180aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180ab0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x180ab0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x180ab4: 0x306300bf  andi        $v1, $v1, 0xBF
    ctx->pc = 0x180ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)191);
    // 0x180ab8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x180ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_180abc:
    // 0x180abc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x180abcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180ac0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x180ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x180ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x180AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180ACCu;
    // 0x180acc: 0x0  nop
    ctx->pc = 0x180accu;
    // NOP
    ctx->pc = 0x180ad0u;
}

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

// Function: sub_00184C30
// Address: 0x184c30 - 0x184e70
void sub_00184C30_0x184c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184C30_0x184c30");
#endif

    switch (ctx->pc) {
        case 0x184ce8u: goto label_184ce8;
        case 0x184cf0u: goto label_184cf0;
        case 0x184d0cu: goto label_184d0c;
        case 0x184d84u: goto label_184d84;
        default: break;
    }

    ctx->pc = 0x184c30u;

    // 0x184c30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x184c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x184c34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x184c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x184c38: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x184c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x184c3c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x184c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x184c40: 0xa3a60020  sb          $a2, 0x20($sp)
    ctx->pc = 0x184c40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 6));
    // 0x184c44: 0xa3a70028  sb          $a3, 0x28($sp)
    ctx->pc = 0x184c44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 7));
    // 0x184c48: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x184c48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184c4c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184c4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184c50: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184c54: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184c58: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x184c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184c5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184c60: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x184c60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x184c64: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184c68: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x184c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x184c6c: 0x1483007c  bne         $a0, $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x184C6Cu;
    {
        const bool branch_taken_0x184c6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x184c6c) {
            ctx->pc = 0x184E60u;
            goto label_184e60;
        }
    }
    ctx->pc = 0x184C74u;
    // 0x184c74: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x184c74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184c78: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184c78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184c7c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184c80: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184c84: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x184c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184c88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184c8c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x184c8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x184c90: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x184c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184c94: 0x10600072  beqz        $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x184C94u;
    {
        const bool branch_taken_0x184c94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x184c94) {
            ctx->pc = 0x184E60u;
            goto label_184e60;
        }
    }
    ctx->pc = 0x184C9Cu;
    // 0x184c9c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x184c9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184ca0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184ca4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x184ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x184ca8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x184ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184cac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x184cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184cb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184cb4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x184cb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x184cb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184cbc: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x184cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x184cc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x184cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184cc4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x184CC4u;
    {
        const bool branch_taken_0x184cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x184cc4) {
            ctx->pc = 0x184CF0u;
            goto label_184cf0;
        }
    }
    ctx->pc = 0x184CCCu;
    // 0x184ccc: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x184cccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184cd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184cd4: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x184cd8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x184cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184cdc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x184cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184ce0: 0xc04e648  jal         func_139920
    ctx->pc = 0x184CE0u;
    SET_GPR_U32(ctx, 31, 0x184CE8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x184CE0u, 0x184CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184CE8u;
label_184ce8:
    // 0x184ce8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x184CE8u;
    {
        const bool branch_taken_0x184ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184ce8) {
            ctx->pc = 0x184D0Cu;
            goto label_184d0c;
        }
    }
    ctx->pc = 0x184CF0u;
label_184cf0:
    // 0x184cf0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x184cf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184cf4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184cf8: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x184cfc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x184cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184d00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x184d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x184d04: 0xc04e648  jal         func_139920
    ctx->pc = 0x184D04u;
    SET_GPR_U32(ctx, 31, 0x184D0Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x184D04u, 0x184D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184D0Cu;
label_184d0c:
    // 0x184d0c: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x184d0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x184d10: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x184d10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184d14: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184d14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184d18: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184d1c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184d20: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x184d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184d24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184d28: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x184d28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x184d2c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x184d2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184d30: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184d30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184d34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184d38: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184d3c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x184d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184d40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184d44: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x184d44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x184d48: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x184d48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x184d4c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184d4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184d50: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x184d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x184d54: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x184D54u;
    {
        const bool branch_taken_0x184d54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x184d54) {
            ctx->pc = 0x184D84u;
            goto label_184d84;
        }
    }
    ctx->pc = 0x184D5Cu;
    // 0x184d5c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x184d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184d60: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x184d60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184d64: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184d64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184d68: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184d68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184d6c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184d70: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x184d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184d74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184d78: 0xa0650003  sb          $a1, 0x3($v1)
    ctx->pc = 0x184d78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x184d7c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x184D7Cu;
    {
        const bool branch_taken_0x184d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184d7c) {
            ctx->pc = 0x184E60u;
            goto label_184e60;
        }
    }
    ctx->pc = 0x184D84u;
label_184d84:
    // 0x184d84: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x184d84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x184d88: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x184d88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x184d8c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184d8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184d90: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x184d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x184d94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184d98: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x184d98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x184d9c: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x184d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x184da0: 0x24633d00  addiu       $v1, $v1, 0x3D00
    ctx->pc = 0x184da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15616));
    // 0x184da4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x184da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184da8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x184da8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x184dac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184dacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184db0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x184db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x184db4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184db8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x184db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x184dbc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x184dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x184dc0: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x184dc0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x184dc4: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x184dc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184dc8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184dc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184dcc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184dd0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184dd4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x184dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184dd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184ddc: 0xa0650003  sb          $a1, 0x3($v1)
    ctx->pc = 0x184ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x184de0: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x184de0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x184de4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x184de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184de8: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x184DE8u;
    {
        const bool branch_taken_0x184de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x184de8) {
            ctx->pc = 0x184E60u;
            goto label_184e60;
        }
    }
    ctx->pc = 0x184DF0u;
    // 0x184df0: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x184df0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x184df4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184df4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184df8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x184df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x184dfc: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x184DFCu;
    {
        const bool branch_taken_0x184dfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x184dfc) {
            ctx->pc = 0x184E60u;
            goto label_184e60;
        }
    }
    ctx->pc = 0x184E04u;
    // 0x184e04: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x184e04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x184e08: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x184e08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184e0c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x184E0Cu;
    {
        const bool branch_taken_0x184e0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x184e0c) {
            ctx->pc = 0x184E3Cu;
            goto label_184e3c;
        }
    }
    ctx->pc = 0x184E14u;
    // 0x184e14: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x184e14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x184e18: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184e18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184e1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x184e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184e20: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x184E20u;
    {
        const bool branch_taken_0x184e20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x184e20) {
            ctx->pc = 0x184E3Cu;
            goto label_184e3c;
        }
    }
    ctx->pc = 0x184E28u;
    // 0x184e28: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x184e28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x184e2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184e2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184e30: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x184e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x184e34: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x184E34u;
    {
        const bool branch_taken_0x184e34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x184e34) {
            ctx->pc = 0x184E60u;
            goto label_184e60;
        }
    }
    ctx->pc = 0x184E3Cu;
label_184e3c:
    // 0x184e3c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x184e3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184e40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x184e40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184e44: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x184e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x184e48: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184e4c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x184e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184e50: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x184e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184e54: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x184e54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x184e58: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x184e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x184e5c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x184e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_184e60:
    // 0x184e60: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x184e60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184e64: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x184e64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x184e68: 0x3e00008  jr          $ra
    ctx->pc = 0x184E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184E70u;
}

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

// Function: sub_00216AA0
// Address: 0x216aa0 - 0x216ce0
void sub_00216AA0_0x216aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216AA0_0x216aa0");
#endif

    switch (ctx->pc) {
        case 0x216abcu: goto label_216abc;
        case 0x216ad8u: goto label_216ad8;
        case 0x216b00u: goto label_216b00;
        case 0x216b1cu: goto label_216b1c;
        case 0x216b44u: goto label_216b44;
        case 0x216b60u: goto label_216b60;
        case 0x216b7cu: goto label_216b7c;
        case 0x216b8cu: goto label_216b8c;
        case 0x216bb0u: goto label_216bb0;
        case 0x216bd8u: goto label_216bd8;
        case 0x216bf4u: goto label_216bf4;
        case 0x216bfcu: goto label_216bfc;
        case 0x216c18u: goto label_216c18;
        case 0x216c40u: goto label_216c40;
        case 0x216c5cu: goto label_216c5c;
        case 0x216c70u: goto label_216c70;
        case 0x216c84u: goto label_216c84;
        case 0x216c9cu: goto label_216c9c;
        case 0x216cb0u: goto label_216cb0;
        case 0x216cc0u: goto label_216cc0;
        case 0x216cc8u: goto label_216cc8;
        default: break;
    }

    ctx->pc = 0x216aa0u;

    // 0x216aa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x216aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x216aa4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x216aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x216aa8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x216aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x216aac: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216aacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216ab0: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x216ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x216ab4: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x216AB4u;
    SET_GPR_U32(ctx, 31, 0x216ABCu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x216AB4u, 0x216ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216ABCu;
label_216abc:
    // 0x216abc: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x216abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x216ac0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216ac0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216ac4: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x216ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x216ac8: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x216ac8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216acc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x216accu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x216ad0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x216AD0u;
    SET_GPR_U32(ctx, 31, 0x216AD8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x216AD0u, 0x216AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216AD8u;
label_216ad8:
    // 0x216ad8: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x216ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x216adc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216adcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216ae0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x216ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x216ae4: 0x240600d5  addiu       $a2, $zero, 0xD5
    ctx->pc = 0x216ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    // 0x216ae8: 0x3c02000d  lui         $v0, 0xD
    ctx->pc = 0x216ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
    // 0x216aec: 0x34476600  ori         $a3, $v0, 0x6600
    ctx->pc = 0x216aecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26112);
    // 0x216af0: 0x3c02000d  lui         $v0, 0xD
    ctx->pc = 0x216af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
    // 0x216af4: 0x34488600  ori         $t0, $v0, 0x8600
    ctx->pc = 0x216af4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34304);
    // 0x216af8: 0xc052388  jal         func_148E20
    ctx->pc = 0x216AF8u;
    SET_GPR_U32(ctx, 31, 0x216B00u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x216AF8u, 0x216B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B00u;
label_216b00:
    // 0x216b00: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x216b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x216b04: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216b04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216b08: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x216b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x216b0c: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x216b0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216b10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x216b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216b14: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x216B14u;
    SET_GPR_U32(ctx, 31, 0x216B1Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x216B14u, 0x216B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B1Cu;
label_216b1c:
    // 0x216b1c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x216b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x216b20: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216b20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216b24: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x216b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x216b28: 0x240600d9  addiu       $a2, $zero, 0xD9
    ctx->pc = 0x216b28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x216b2c: 0x3c02000d  lui         $v0, 0xD
    ctx->pc = 0x216b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
    // 0x216b30: 0x34478a00  ori         $a3, $v0, 0x8A00
    ctx->pc = 0x216b30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35328);
    // 0x216b34: 0x3c02000d  lui         $v0, 0xD
    ctx->pc = 0x216b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
    // 0x216b38: 0x3448aa00  ori         $t0, $v0, 0xAA00
    ctx->pc = 0x216b38u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43520);
    // 0x216b3c: 0xc052388  jal         func_148E20
    ctx->pc = 0x216B3Cu;
    SET_GPR_U32(ctx, 31, 0x216B44u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x216B3Cu, 0x216B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B44u;
label_216b44:
    // 0x216b44: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x216b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x216b48: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216b48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216b4c: 0x3c02010f  lui         $v0, 0x10F
    ctx->pc = 0x216b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)271 << 16));
    // 0x216b50: 0x3446f000  ori         $a2, $v0, 0xF000
    ctx->pc = 0x216b50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x216b54: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x216b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x216b58: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x216B58u;
    SET_GPR_U32(ctx, 31, 0x216B60u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x216B58u, 0x216B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B60u;
label_216b60:
    // 0x216b60: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x216b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x216b64: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216b64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216b68: 0x3c020117  lui         $v0, 0x117
    ctx->pc = 0x216b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)279 << 16));
    // 0x216b6c: 0x3446f000  ori         $a2, $v0, 0xF000
    ctx->pc = 0x216b6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x216b70: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x216b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x216b74: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x216B74u;
    SET_GPR_U32(ctx, 31, 0x216B7Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x216B74u, 0x216B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B7Cu;
label_216b7c:
    // 0x216b7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x216b7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x216b80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x216b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216b84: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x216B84u;
    SET_GPR_U32(ctx, 31, 0x216B8Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x216B84u, 0x216B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B8Cu;
label_216b8c:
    // 0x216b8c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x216B8Cu;
    {
        const bool branch_taken_0x216b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216b8c) {
            ctx->pc = 0x216BFCu;
            goto label_216bfc;
        }
    }
    ctx->pc = 0x216B94u;
    // 0x216b94: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x216b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x216b98: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216b98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216b9c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x216b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x216ba0: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x216ba0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216ba4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x216ba4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x216ba8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x216BA8u;
    SET_GPR_U32(ctx, 31, 0x216BB0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x216BA8u, 0x216BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BB0u;
label_216bb0:
    // 0x216bb0: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x216bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x216bb4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216bb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216bb8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x216bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x216bbc: 0x240600ac  addiu       $a2, $zero, 0xAC
    ctx->pc = 0x216bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x216bc0: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x216bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x216bc4: 0x34478800  ori         $a3, $v0, 0x8800
    ctx->pc = 0x216bc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x216bc8: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x216bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x216bcc: 0x3448bc00  ori         $t0, $v0, 0xBC00
    ctx->pc = 0x216bccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48128);
    // 0x216bd0: 0xc052388  jal         func_148E20
    ctx->pc = 0x216BD0u;
    SET_GPR_U32(ctx, 31, 0x216BD8u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x216BD0u, 0x216BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BD8u;
label_216bd8:
    // 0x216bd8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x216bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x216bdc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216bdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216be0: 0x3c0200c4  lui         $v0, 0xC4
    ctx->pc = 0x216be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)196 << 16));
    // 0x216be4: 0x3446d800  ori         $a2, $v0, 0xD800
    ctx->pc = 0x216be4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
    // 0x216be8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x216be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x216bec: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x216BECu;
    SET_GPR_U32(ctx, 31, 0x216BF4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x216BECu, 0x216BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BF4u;
label_216bf4:
    // 0x216bf4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x216BF4u;
    {
        const bool branch_taken_0x216bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216bf4) {
            ctx->pc = 0x216C5Cu;
            goto label_216c5c;
        }
    }
    ctx->pc = 0x216BFCu;
label_216bfc:
    // 0x216bfc: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x216bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x216c00: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216c00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216c04: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x216c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x216c08: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x216c08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216c0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x216c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216c10: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x216C10u;
    SET_GPR_U32(ctx, 31, 0x216C18u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x216C10u, 0x216C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C18u;
label_216c18:
    // 0x216c18: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x216c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x216c1c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216c1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216c20: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x216c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x216c24: 0x240600ac  addiu       $a2, $zero, 0xAC
    ctx->pc = 0x216c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x216c28: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x216c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x216c2c: 0x34478800  ori         $a3, $v0, 0x8800
    ctx->pc = 0x216c2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x216c30: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x216c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x216c34: 0x3448bc00  ori         $t0, $v0, 0xBC00
    ctx->pc = 0x216c34u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48128);
    // 0x216c38: 0xc052388  jal         func_148E20
    ctx->pc = 0x216C38u;
    SET_GPR_U32(ctx, 31, 0x216C40u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x216C38u, 0x216C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C40u;
label_216c40:
    // 0x216c40: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x216c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x216c44: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x216c44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x216c48: 0x3c0200c4  lui         $v0, 0xC4
    ctx->pc = 0x216c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)196 << 16));
    // 0x216c4c: 0x3446d800  ori         $a2, $v0, 0xD800
    ctx->pc = 0x216c4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
    // 0x216c50: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x216c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x216c54: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x216C54u;
    SET_GPR_U32(ctx, 31, 0x216C5Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x216C54u, 0x216C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C5Cu;
label_216c5c:
    // 0x216c5c: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x216c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x216c60: 0x3445f800  ori         $a1, $v0, 0xF800
    ctx->pc = 0x216c60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x216c64: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x216c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x216c68: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x216C68u;
    SET_GPR_U32(ctx, 31, 0x216C70u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x216C68u, 0x216C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C70u;
label_216c70:
    // 0x216c70: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x216c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x216c74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x216c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216c78: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x216c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x216c7c: 0xc0864e4  jal         func_219390
    ctx->pc = 0x216C7Cu;
    SET_GPR_U32(ctx, 31, 0x216C84u);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x216C7Cu, 0x216C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C84u;
label_216c84:
    // 0x216c84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216c88: 0xa3828b88  sb          $v0, -0x7478($gp)
    ctx->pc = 0x216c88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937480), (uint8_t)GPR_U32(ctx, 2));
    // 0x216c8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x216c8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x216c90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x216c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216c94: 0xc0584cc  jal         func_161330
    ctx->pc = 0x216C94u;
    SET_GPR_U32(ctx, 31, 0x216C9Cu);
    ctx->pc = 0x161330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161330u, 0x216C94u, 0x216C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C9Cu;
label_216c9c:
    // 0x216c9c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x216c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x216ca0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x216ca0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x216ca4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x216ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x216ca8: 0xc0584f0  jal         func_1613C0
    ctx->pc = 0x216CA8u;
    SET_GPR_U32(ctx, 31, 0x216CB0u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x216CA8u, 0x216CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216CB0u;
label_216cb0:
    // 0x216cb0: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x216cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x216cb4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x216cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x216cb8: 0xc05345c  jal         func_14D170
    ctx->pc = 0x216CB8u;
    SET_GPR_U32(ctx, 31, 0x216CC0u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x216CB8u, 0x216CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216CC0u;
label_216cc0:
    // 0x216cc0: 0xc053988  jal         func_14E620
    ctx->pc = 0x216CC0u;
    SET_GPR_U32(ctx, 31, 0x216CC8u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x216CC0u, 0x216CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216CC8u;
label_216cc8:
    // 0x216cc8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x216cc8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216ccc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x216cccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x216cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x216CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216CD8u;
    // 0x216cd8: 0x0  nop
    ctx->pc = 0x216cd8u;
    // NOP
    // 0x216cdc: 0x0  nop
    ctx->pc = 0x216cdcu;
    // NOP
    ctx->pc = 0x216ce0u;
}

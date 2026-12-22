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

// Function: sub_001BEB90
// Address: 0x1beb90 - 0x1beea0
void sub_001BEB90_0x1beb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEB90_0x1beb90");
#endif

    switch (ctx->pc) {
        case 0x1bebacu: goto label_1bebac;
        case 0x1bec54u: goto label_1bec54;
        case 0x1bec78u: goto label_1bec78;
        case 0x1bec98u: goto label_1bec98;
        case 0x1beca0u: goto label_1beca0;
        case 0x1beca8u: goto label_1beca8;
        case 0x1becb4u: goto label_1becb4;
        case 0x1becccu: goto label_1beccc;
        case 0x1bed00u: goto label_1bed00;
        case 0x1bed54u: goto label_1bed54;
        case 0x1bed5cu: goto label_1bed5c;
        case 0x1bed64u: goto label_1bed64;
        case 0x1bed70u: goto label_1bed70;
        case 0x1beda0u: goto label_1beda0;
        case 0x1bedb0u: goto label_1bedb0;
        case 0x1bedc0u: goto label_1bedc0;
        case 0x1bee04u: goto label_1bee04;
        case 0x1bee40u: goto label_1bee40;
        case 0x1bee48u: goto label_1bee48;
        case 0x1bee50u: goto label_1bee50;
        case 0x1bee8cu: goto label_1bee8c;
        default: break;
    }

    ctx->pc = 0x1beb90u;

    // 0x1beb90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1beb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1beb94: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1beb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1beb98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1beb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1beb9c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1beb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1beba0: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1beba0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835058u));
    // 0x1beba4: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1BEBA4u;
    SET_GPR_U32(ctx, 31, 0x1BEBACu);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1BEBA4u, 0x1BEBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEBACu;
label_1bebac:
    // 0x1bebac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1bebacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1bebb0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bebb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bebb4: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1bebb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1bebb8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bebb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bebbc: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x1bebbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1bebc0: 0x10830090  beq         $a0, $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x1BEBC0u;
    {
        const bool branch_taken_0x1bebc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bebc0) {
            ctx->pc = 0x1BEE04u;
            goto label_1bee04;
        }
    }
    ctx->pc = 0x1BEBC8u;
    // 0x1bebc8: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x1bebc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bebcc: 0x10830065  beq         $a0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x1BEBCCu;
    {
        const bool branch_taken_0x1bebcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bebcc) {
            ctx->pc = 0x1BED64u;
            goto label_1bed64;
        }
    }
    ctx->pc = 0x1BEBD4u;
    // 0x1bebd4: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x1bebd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1bebd8: 0x10830049  beq         $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x1BEBD8u;
    {
        const bool branch_taken_0x1bebd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bebd8) {
            ctx->pc = 0x1BED00u;
            goto label_1bed00;
        }
    }
    ctx->pc = 0x1BEBE0u;
    // 0x1bebe0: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x1bebe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1bebe4: 0x10830030  beq         $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1BEBE4u;
    {
        const bool branch_taken_0x1bebe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bebe4) {
            ctx->pc = 0x1BECA8u;
            goto label_1beca8;
        }
    }
    ctx->pc = 0x1BEBECu;
    // 0x1bebec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1bebecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bebf0: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1BEBF0u;
    {
        const bool branch_taken_0x1bebf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bebf0) {
            ctx->pc = 0x1BEC54u;
            goto label_1bec54;
        }
    }
    ctx->pc = 0x1BEBF8u;
    // 0x1bebf8: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1bebf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1bebfc: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BEBFCu;
    {
        const bool branch_taken_0x1bebfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bebfc) {
            ctx->pc = 0x1BEC54u;
            goto label_1bec54;
        }
    }
    ctx->pc = 0x1BEC04u;
    // 0x1bec04: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1bec04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bec08: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BEC08u;
    {
        const bool branch_taken_0x1bec08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bec08) {
            ctx->pc = 0x1BEC54u;
            goto label_1bec54;
        }
    }
    ctx->pc = 0x1BEC10u;
    // 0x1bec10: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1bec10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bec14: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1BEC14u;
    {
        const bool branch_taken_0x1bec14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bec14) {
            ctx->pc = 0x1BEC54u;
            goto label_1bec54;
        }
    }
    ctx->pc = 0x1BEC1Cu;
    // 0x1bec1c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1bec1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bec20: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1BEC20u;
    {
        const bool branch_taken_0x1bec20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bec20) {
            ctx->pc = 0x1BEC54u;
            goto label_1bec54;
        }
    }
    ctx->pc = 0x1BEC28u;
    // 0x1bec28: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x1bec28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1bec2c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BEC2Cu;
    {
        const bool branch_taken_0x1bec2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bec2c) {
            ctx->pc = 0x1BEC54u;
            goto label_1bec54;
        }
    }
    ctx->pc = 0x1BEC34u;
    // 0x1bec34: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1bec34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bec38: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BEC38u;
    {
        const bool branch_taken_0x1bec38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bec38) {
            ctx->pc = 0x1BEC54u;
            goto label_1bec54;
        }
    }
    ctx->pc = 0x1BEC40u;
    // 0x1bec40: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1bec40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bec44: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BEC44u;
    {
        const bool branch_taken_0x1bec44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bec44) {
            ctx->pc = 0x1BEC54u;
            goto label_1bec54;
        }
    }
    ctx->pc = 0x1BEC4Cu;
    // 0x1bec4c: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x1BEC4Cu;
    {
        const bool branch_taken_0x1bec4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bec4c) {
            ctx->pc = 0x1BEE50u;
            goto label_1bee50;
        }
    }
    ctx->pc = 0x1BEC54u;
label_1bec54:
    // 0x1bec54: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bec54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bec58: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1bec58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1bec5c: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1bec5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1bec60: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1bec60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1bec64: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BEC64u;
    {
        const bool branch_taken_0x1bec64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bec64) {
            ctx->pc = 0x1BEC78u;
            goto label_1bec78;
        }
    }
    ctx->pc = 0x1BEC6Cu;
    // 0x1bec6c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bec6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bec70: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BEC70u;
    SET_GPR_U32(ctx, 31, 0x1BEC78u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BEC70u, 0x1BEC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEC78u;
label_1bec78:
    // 0x1bec78: 0x16000084  bnez        $s0, . + 4 + (0x84 << 2)
    ctx->pc = 0x1BEC78u;
    {
        const bool branch_taken_0x1bec78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bec78) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BEC80u;
    // 0x1bec80: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bec80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bec84: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bec84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bec88: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bec88u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bec8c: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bec8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bec90: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BEC90u;
    SET_GPR_U32(ctx, 31, 0x1BEC98u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BEC90u, 0x1BEC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEC98u;
label_1bec98:
    // 0x1bec98: 0xc06f900  jal         func_1BE400
    ctx->pc = 0x1BEC98u;
    SET_GPR_U32(ctx, 31, 0x1BECA0u);
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1BEC98u, 0x1BECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BECA0u;
label_1beca0:
    // 0x1beca0: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x1BECA0u;
    {
        const bool branch_taken_0x1beca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1beca0) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BECA8u;
label_1beca8:
    // 0x1beca8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1beca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1becac: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BECACu;
    SET_GPR_U32(ctx, 31, 0x1BECB4u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BECACu, 0x1BECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BECB4u;
label_1becb4:
    // 0x1becb4: 0x16000075  bnez        $s0, . + 4 + (0x75 << 2)
    ctx->pc = 0x1BECB4u;
    {
        const bool branch_taken_0x1becb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1becb4) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BECBCu;
    // 0x1becbc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1becbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1becc0: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x1becc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1becc4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BECC4u;
    SET_GPR_U32(ctx, 31, 0x1BECCCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BECC4u, 0x1BECCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BECCCu;
label_1beccc:
    // 0x1beccc: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x1becccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1becd0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1becd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1becd4: 0xa4235098  sh          $v1, 0x5098($at)
    ctx->pc = 0x1becd4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835098u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x835098u, _value); } while (0);
    // 0x1becd8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1becd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1becdc: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1becdcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bece0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1bece0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1bece4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1bece4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1bece8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bece8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1becec: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bececu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1becf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1becf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1becf4: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1becf4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
    // 0x1becf8: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x1BECF8u;
    {
        const bool branch_taken_0x1becf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1becf8) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BED00u;
label_1bed00:
    // 0x1bed00: 0x16000062  bnez        $s0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1BED00u;
    {
        const bool branch_taken_0x1bed00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bed00) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BED08u;
    // 0x1bed08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bed08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bed0c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bed0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bed10: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x1bed10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x1bed14: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bed14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bed18: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bed18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bed1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bed1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bed20: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bed20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bed24: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bed24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bed28: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bed28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bed2c: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1bed2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1bed30: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1bed30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1bed34: 0x10830055  beq         $a0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x1BED34u;
    {
        const bool branch_taken_0x1bed34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bed34) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BED3Cu;
    // 0x1bed3c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bed3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bed40: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bed40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bed44: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bed44u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bed48: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bed48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bed4c: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BED4Cu;
    SET_GPR_U32(ctx, 31, 0x1BED54u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BED4Cu, 0x1BED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BED54u;
label_1bed54:
    // 0x1bed54: 0xc06f900  jal         func_1BE400
    ctx->pc = 0x1BED54u;
    SET_GPR_U32(ctx, 31, 0x1BED5Cu);
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1BED54u, 0x1BED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BED5Cu;
label_1bed5c:
    // 0x1bed5c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1BED5Cu;
    {
        const bool branch_taken_0x1bed5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bed5c) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BED64u;
label_1bed64:
    // 0x1bed64: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bed64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bed68: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BED68u;
    SET_GPR_U32(ctx, 31, 0x1BED70u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BED68u, 0x1BED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BED70u;
label_1bed70:
    // 0x1bed70: 0x16000046  bnez        $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1BED70u;
    {
        const bool branch_taken_0x1bed70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bed70) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BED78u;
    // 0x1bed78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bed78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bed7c: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1bed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bed80: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1bed80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1bed84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bed84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bed88: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BED88u;
    {
        const bool branch_taken_0x1bed88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bed88) {
            ctx->pc = 0x1BEDB0u;
            goto label_1bedb0;
        }
    }
    ctx->pc = 0x1BED90u;
    // 0x1bed90: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bed90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bed94: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x1bed94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1bed98: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BED98u;
    SET_GPR_U32(ctx, 31, 0x1BEDA0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BED98u, 0x1BEDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEDA0u;
label_1beda0:
    // 0x1beda0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1beda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1beda4: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1beda4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
    // 0x1beda8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1BEDA8u;
    {
        const bool branch_taken_0x1beda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1beda8) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BEDB0u;
label_1bedb0:
    // 0x1bedb0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bedb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bedb4: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x1bedb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1bedb8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BEDB8u;
    SET_GPR_U32(ctx, 31, 0x1BEDC0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BEDB8u, 0x1BEDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEDC0u;
label_1bedc0:
    // 0x1bedc0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bedc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bedc4: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1bedc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1bedc8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bedc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bedcc: 0x2463005a  addiu       $v1, $v1, 0x5A
    ctx->pc = 0x1bedccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 90));
    // 0x1bedd0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bedd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bedd4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bedd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bedd8: 0xa4235098  sh          $v1, 0x5098($at)
    ctx->pc = 0x1bedd8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835098u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x835098u, _value); } while (0);
    // 0x1beddc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1beddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bede0: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bede0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bede4: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1bede4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1bede8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1bede8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1bedec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bedecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bedf0: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bedf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bedf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bedf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bedf8: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1bedf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bedfc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1BEDFCu;
    {
        const bool branch_taken_0x1bedfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bedfc) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BEE04u;
label_1bee04:
    // 0x1bee04: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1BEE04u;
    {
        const bool branch_taken_0x1bee04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bee04) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BEE0Cu;
    // 0x1bee0c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bee0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bee10: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bee10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bee14: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x1bee14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x1bee18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bee18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bee1c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bee1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bee20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bee20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bee24: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bee24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bee28: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bee28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bee2c: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bee2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bee30: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bee30u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bee34: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bee34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bee38: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BEE38u;
    SET_GPR_U32(ctx, 31, 0x1BEE40u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BEE38u, 0x1BEE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE40u;
label_1bee40:
    // 0x1bee40: 0xc06f900  jal         func_1BE400
    ctx->pc = 0x1BEE40u;
    SET_GPR_U32(ctx, 31, 0x1BEE48u);
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1BEE40u, 0x1BEE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE48u;
label_1bee48:
    // 0x1bee48: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1BEE48u;
    {
        const bool branch_taken_0x1bee48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bee48) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BEE50u;
label_1bee50:
    // 0x1bee50: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bee50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bee54: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1bee54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1bee58: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1bee58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1bee5c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1bee5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bee60: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1BEE60u;
    {
        const bool branch_taken_0x1bee60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bee60) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BEE68u;
    // 0x1bee68: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bee68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bee6c: 0x8c245050  lw          $a0, 0x5050($at)
    ctx->pc = 0x1bee6cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835050u));
    // 0x1bee70: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1bee70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x1bee74: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bee74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bee78: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1bee78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x1bee7c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BEE7Cu;
    {
        const bool branch_taken_0x1bee7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bee7c) {
            ctx->pc = 0x1BEE8Cu;
            goto label_1bee8c;
        }
    }
    ctx->pc = 0x1BEE84u;
    // 0x1bee84: 0xc06f900  jal         func_1BE400
    ctx->pc = 0x1BEE84u;
    SET_GPR_U32(ctx, 31, 0x1BEE8Cu);
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1BEE84u, 0x1BEE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE8Cu;
label_1bee8c:
    // 0x1bee8c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1bee8cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bee90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bee90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bee94: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1bee94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bee98: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEE98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEEA0u;
}

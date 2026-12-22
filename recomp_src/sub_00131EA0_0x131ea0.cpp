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

// Function: sub_00131EA0
// Address: 0x131ea0 - 0x1321d0
void sub_00131EA0_0x131ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131EA0_0x131ea0");
#endif

    switch (ctx->pc) {
        case 0x131f00u: goto label_131f00;
        case 0x131f0cu: goto label_131f0c;
        case 0x131f50u: goto label_131f50;
        case 0x131f60u: goto label_131f60;
        case 0x131f8cu: goto label_131f8c;
        case 0x131fecu: goto label_131fec;
        case 0x13204cu: goto label_13204c;
        case 0x1320b8u: goto label_1320b8;
        case 0x132128u: goto label_132128;
        case 0x132188u: goto label_132188;
        default: break;
    }

    ctx->pc = 0x131ea0u;

    // 0x131ea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x131ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x131ea4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x131ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x131ea8: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x131ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x131eac: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131eb0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131eb4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131eb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131ebc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131ec0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131ec4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131ec8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131ecc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131ed0: 0x90631ce2  lbu         $v1, 0x1CE2($v1)
    ctx->pc = 0x131ed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7394)));
    // 0x131ed4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x131ed4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x131ed8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x131ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x131edc: 0x108300aa  beq         $a0, $v1, . + 4 + (0xAA << 2)
    ctx->pc = 0x131EDCu;
    {
        const bool branch_taken_0x131edc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x131edc) {
            ctx->pc = 0x132188u;
            goto label_132188;
        }
    }
    ctx->pc = 0x131EE4u;
    // 0x131ee4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x131ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131ee8: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x131EE8u;
    {
        const bool branch_taken_0x131ee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x131ee8) {
            ctx->pc = 0x131F50u;
            goto label_131f50;
        }
    }
    ctx->pc = 0x131EF0u;
    // 0x131ef0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x131EF0u;
    {
        const bool branch_taken_0x131ef0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x131ef0) {
            ctx->pc = 0x131F00u;
            goto label_131f00;
        }
    }
    ctx->pc = 0x131EF8u;
    // 0x131ef8: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x131EF8u;
    {
        const bool branch_taken_0x131ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131ef8) {
            ctx->pc = 0x1321B4u;
            goto label_1321b4;
        }
    }
    ctx->pc = 0x131F00u;
label_131f00:
    // 0x131f00: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131f04: 0xc04c47c  jal         func_1311F0
    ctx->pc = 0x131F04u;
    SET_GPR_U32(ctx, 31, 0x131F0Cu);
    ctx->pc = 0x1311F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1311F0u, 0x131F04u, 0x131F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F0Cu;
label_131f0c:
    // 0x131f0c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x131f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x131f10: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x131f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x131f14: 0x146000a7  bnez        $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x131F14u;
    {
        const bool branch_taken_0x131f14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x131f14) {
            ctx->pc = 0x1321B4u;
            goto label_1321b4;
        }
    }
    ctx->pc = 0x131F1Cu;
    // 0x131f1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x131f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131f20: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131f24: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131f28: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131f2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131f30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131f34: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131f34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131f38: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131f3c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131f40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131f44: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x131f44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x131f48: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x131F48u;
    {
        const bool branch_taken_0x131f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131f48) {
            ctx->pc = 0x1321B4u;
            goto label_1321b4;
        }
    }
    ctx->pc = 0x131F50u;
label_131f50:
    // 0x131f50: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x131f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x131f54: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x131f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x131f58: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x131F58u;
    SET_GPR_U32(ctx, 31, 0x131F60u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x131F58u, 0x131F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F60u;
label_131f60:
    // 0x131f60: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x131F60u;
    {
        const bool branch_taken_0x131f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131f60) {
            ctx->pc = 0x1321B4u;
            goto label_1321b4;
        }
    }
    ctx->pc = 0x131F68u;
    // 0x131f68: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x131f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x131f6c: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x131f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x131f70: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x131F70u;
    {
        const bool branch_taken_0x131f70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x131f70) {
            ctx->pc = 0x131FECu;
            goto label_131fec;
        }
    }
    ctx->pc = 0x131F78u;
    // 0x131f78: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x131f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x131f7c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x131F7Cu;
    {
        const bool branch_taken_0x131f7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x131f7c) {
            ctx->pc = 0x131F8Cu;
            goto label_131f8c;
        }
    }
    ctx->pc = 0x131F84u;
    // 0x131f84: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x131F84u;
    {
        const bool branch_taken_0x131f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131f84) {
            ctx->pc = 0x13204Cu;
            goto label_13204c;
        }
    }
    ctx->pc = 0x131F8Cu;
label_131f8c:
    // 0x131f8c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x131f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x131f90: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131f94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131f98: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131f98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131f9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131fa0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131fa4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131fa8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131fac: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131fb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131fb4: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x131fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x131fb8: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x131fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x131fbc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131fc0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131fc4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131fc8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131fcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131fd0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131fd4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131fd8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131fdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131fe0: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x131fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x131fe4: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x131FE4u;
    {
        const bool branch_taken_0x131fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131fe4) {
            ctx->pc = 0x1321B4u;
            goto label_1321b4;
        }
    }
    ctx->pc = 0x131FECu;
label_131fec:
    // 0x131fec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x131fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x131ff0: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131ff4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131ff8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131ffc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132000: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132004: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132004u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132008: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13200c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13200cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132010: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132014: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132014u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132018: 0x240500f7  addiu       $a1, $zero, 0xF7
    ctx->pc = 0x132018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x13201c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x13201cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x132020: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132024: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132024u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132028: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13202c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13202cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132030: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132030u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132034: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132038: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x13203c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13203cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132040: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x132040u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132044: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x132044u;
    {
        const bool branch_taken_0x132044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132044) {
            ctx->pc = 0x1321B4u;
            goto label_1321b4;
        }
    }
    ctx->pc = 0x13204Cu;
label_13204c:
    // 0x13204c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x13204cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x132050: 0x4600019  bltz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x132050u;
    {
        const bool branch_taken_0x132050 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x132050) {
            ctx->pc = 0x1320B8u;
            goto label_1320b8;
        }
    }
    ctx->pc = 0x132058u;
    // 0x132058: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x132058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13205c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x13205cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x132060: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132064: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132064u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132068: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13206c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13206cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132070: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132070u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132074: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132078: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x13207c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13207cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132080: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132080u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132084: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x132084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132088: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x132088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13208c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13208cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132090: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132090u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132094: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132098: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13209c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13209cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1320a0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1320a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1320a4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1320a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1320a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1320a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1320ac: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x1320acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x1320b0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1320B0u;
    {
        const bool branch_taken_0x1320b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1320b0) {
            ctx->pc = 0x1321B4u;
            goto label_1321b4;
        }
    }
    ctx->pc = 0x1320B8u;
label_1320b8:
    // 0x1320b8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1320b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1320bc: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x1320bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x1320c0: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1320C0u;
    {
        const bool branch_taken_0x1320c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1320c0) {
            ctx->pc = 0x132128u;
            goto label_132128;
        }
    }
    ctx->pc = 0x1320C8u;
    // 0x1320c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1320c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1320cc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1320ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1320d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1320d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1320d4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1320d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1320d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1320d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1320dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1320dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1320e0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1320e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1320e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1320e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1320e8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1320e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1320ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1320ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1320f0: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x1320f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x1320f4: 0x240500fe  addiu       $a1, $zero, 0xFE
    ctx->pc = 0x1320f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1320f8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1320f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1320fc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1320fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132100: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132100u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132104: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132108: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13210c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13210cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132110: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132114: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132118: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13211c: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x13211cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132120: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x132120u;
    {
        const bool branch_taken_0x132120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132120) {
            ctx->pc = 0x1321B4u;
            goto label_1321b4;
        }
    }
    ctx->pc = 0x132128u;
label_132128:
    // 0x132128: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x132128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13212c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x13212cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x132130: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132134: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132134u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132138: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13213c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13213cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132140: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x132140u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132144: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132148: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x13214c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13214cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132150: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x132150u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x132154: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x132154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x132158: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x132158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13215c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13215cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132160: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132160u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132164: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x132168: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13216c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13216cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x132170: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x132170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x132174: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x132174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x132178: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13217c: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x13217cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x132180: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x132180u;
    {
        const bool branch_taken_0x132180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132180) {
            ctx->pc = 0x1321B4u;
            goto label_1321b4;
        }
    }
    ctx->pc = 0x132188u;
label_132188:
    // 0x132188: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x132188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x13218c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x13218cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x132190: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x132190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x132194: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132194u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132198: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13219c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13219cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1321a0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1321a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1321a4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1321a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1321a8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1321a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1321ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1321acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1321b0: 0xa0651ce1  sb          $a1, 0x1CE1($v1)
    ctx->pc = 0x1321b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7393), (uint8_t)GPR_U32(ctx, 5));
label_1321b4:
    // 0x1321b4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1321b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1321b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1321b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1321bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1321BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1321BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1321C4u;
    // 0x1321c4: 0x0  nop
    ctx->pc = 0x1321c4u;
    // NOP
    // 0x1321c8: 0x0  nop
    ctx->pc = 0x1321c8u;
    // NOP
    // 0x1321cc: 0x0  nop
    ctx->pc = 0x1321ccu;
    // NOP
    ctx->pc = 0x1321d0u;
}

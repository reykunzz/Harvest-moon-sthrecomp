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

// Function: sub_00130F20
// Address: 0x130f20 - 0x1310c0
void sub_00130F20_0x130f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130F20_0x130f20");
#endif

    switch (ctx->pc) {
        case 0x130f20u: goto label_130f20;
        case 0x130f24u: goto label_130f24;
        case 0x130f28u: goto label_130f28;
        case 0x130f2cu: goto label_130f2c;
        case 0x130f30u: goto label_130f30;
        case 0x130f34u: goto label_130f34;
        case 0x130f38u: goto label_130f38;
        case 0x130f3cu: goto label_130f3c;
        case 0x130f40u: goto label_130f40;
        case 0x130f44u: goto label_130f44;
        case 0x130f48u: goto label_130f48;
        case 0x130f4cu: goto label_130f4c;
        case 0x130f50u: goto label_130f50;
        case 0x130f54u: goto label_130f54;
        case 0x130f58u: goto label_130f58;
        case 0x130f5cu: goto label_130f5c;
        case 0x130f60u: goto label_130f60;
        case 0x130f64u: goto label_130f64;
        case 0x130f68u: goto label_130f68;
        case 0x130f6cu: goto label_130f6c;
        case 0x130f70u: goto label_130f70;
        case 0x130f74u: goto label_130f74;
        case 0x130f78u: goto label_130f78;
        case 0x130f7cu: goto label_130f7c;
        case 0x130f80u: goto label_130f80;
        case 0x130f84u: goto label_130f84;
        case 0x130f88u: goto label_130f88;
        case 0x130f8cu: goto label_130f8c;
        case 0x130f90u: goto label_130f90;
        case 0x130f94u: goto label_130f94;
        case 0x130f98u: goto label_130f98;
        case 0x130f9cu: goto label_130f9c;
        case 0x130fa0u: goto label_130fa0;
        case 0x130fa4u: goto label_130fa4;
        case 0x130fa8u: goto label_130fa8;
        case 0x130facu: goto label_130fac;
        case 0x130fb0u: goto label_130fb0;
        case 0x130fb4u: goto label_130fb4;
        case 0x130fb8u: goto label_130fb8;
        case 0x130fbcu: goto label_130fbc;
        case 0x130fc0u: goto label_130fc0;
        case 0x130fc4u: goto label_130fc4;
        case 0x130fc8u: goto label_130fc8;
        case 0x130fccu: goto label_130fcc;
        case 0x130fd0u: goto label_130fd0;
        case 0x130fd4u: goto label_130fd4;
        case 0x130fd8u: goto label_130fd8;
        case 0x130fdcu: goto label_130fdc;
        case 0x130fe0u: goto label_130fe0;
        case 0x130fe4u: goto label_130fe4;
        case 0x130fe8u: goto label_130fe8;
        case 0x130fecu: goto label_130fec;
        case 0x130ff0u: goto label_130ff0;
        case 0x130ff4u: goto label_130ff4;
        case 0x130ff8u: goto label_130ff8;
        case 0x130ffcu: goto label_130ffc;
        case 0x131000u: goto label_131000;
        case 0x131004u: goto label_131004;
        case 0x131008u: goto label_131008;
        case 0x13100cu: goto label_13100c;
        case 0x131010u: goto label_131010;
        case 0x131014u: goto label_131014;
        case 0x131018u: goto label_131018;
        case 0x13101cu: goto label_13101c;
        case 0x131020u: goto label_131020;
        case 0x131024u: goto label_131024;
        case 0x131028u: goto label_131028;
        case 0x13102cu: goto label_13102c;
        case 0x131030u: goto label_131030;
        case 0x131034u: goto label_131034;
        case 0x131038u: goto label_131038;
        case 0x13103cu: goto label_13103c;
        case 0x131040u: goto label_131040;
        case 0x131044u: goto label_131044;
        case 0x131048u: goto label_131048;
        case 0x13104cu: goto label_13104c;
        case 0x131050u: goto label_131050;
        case 0x131054u: goto label_131054;
        case 0x131058u: goto label_131058;
        case 0x13105cu: goto label_13105c;
        case 0x131060u: goto label_131060;
        case 0x131064u: goto label_131064;
        case 0x131068u: goto label_131068;
        case 0x13106cu: goto label_13106c;
        case 0x131070u: goto label_131070;
        case 0x131074u: goto label_131074;
        case 0x131078u: goto label_131078;
        case 0x13107cu: goto label_13107c;
        case 0x131080u: goto label_131080;
        case 0x131084u: goto label_131084;
        case 0x131088u: goto label_131088;
        case 0x13108cu: goto label_13108c;
        case 0x131090u: goto label_131090;
        case 0x131094u: goto label_131094;
        case 0x131098u: goto label_131098;
        case 0x13109cu: goto label_13109c;
        case 0x1310a0u: goto label_1310a0;
        case 0x1310a4u: goto label_1310a4;
        case 0x1310a8u: goto label_1310a8;
        case 0x1310acu: goto label_1310ac;
        case 0x1310b0u: goto label_1310b0;
        case 0x1310b4u: goto label_1310b4;
        case 0x1310b8u: goto label_1310b8;
        case 0x1310bcu: goto label_1310bc;
        default: break;
    }

    ctx->pc = 0x130f20u;

label_130f20:
    // 0x130f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x130f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_130f24:
    // 0x130f24: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x130f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_130f28:
    // 0x130f28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x130f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_130f2c:
    // 0x130f2c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x130f2cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_130f30:
    // 0x130f30: 0x10000057  b           . + 4 + (0x57 << 2)
label_130f34:
    if (ctx->pc == 0x130F34u) {
        ctx->pc = 0x130F38u;
        goto label_130f38;
    }
    ctx->pc = 0x130F30u;
    {
        const bool branch_taken_0x130f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130f30) {
            ctx->pc = 0x131090u;
            goto label_131090;
        }
    }
    ctx->pc = 0x130F38u;
label_130f38:
    // 0x130f38: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x130f38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_130f3c:
    // 0x130f3c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_130f40:
    // 0x130f40: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_130f44:
    // 0x130f44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130f44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_130f48:
    // 0x130f48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_130f4c:
    // 0x130f4c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_130f50:
    // 0x130f50: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_130f54:
    // 0x130f54: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_130f58:
    // 0x130f58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_130f5c:
    // 0x130f5c: 0x94631ce4  lhu         $v1, 0x1CE4($v1)
    ctx->pc = 0x130f5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 7396)));
label_130f60:
    // 0x130f60: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x130f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_130f64:
    // 0x130f64: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x130f64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_130f68:
    // 0x130f68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x130f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_130f6c:
    // 0x130f6c: 0x14830046  bne         $a0, $v1, . + 4 + (0x46 << 2)
label_130f70:
    if (ctx->pc == 0x130F70u) {
        ctx->pc = 0x130F74u;
        goto label_130f74;
    }
    ctx->pc = 0x130F6Cu;
    {
        const bool branch_taken_0x130f6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x130f6c) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x130F74u;
label_130f74:
    // 0x130f74: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x130f74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_130f78:
    // 0x130f78: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_130f7c:
    // 0x130f7c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_130f80:
    // 0x130f80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_130f84:
    // 0x130f84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_130f88:
    // 0x130f88: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130f88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_130f8c:
    // 0x130f8c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_130f90:
    // 0x130f90: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_130f94:
    // 0x130f94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_130f98:
    // 0x130f98: 0x90631ce1  lbu         $v1, 0x1CE1($v1)
    ctx->pc = 0x130f98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7393)));
label_130f9c:
    // 0x130f9c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x130f9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_130fa0:
    // 0x130fa0: 0x2ca1000b  sltiu       $at, $a1, 0xB
    ctx->pc = 0x130fa0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_130fa4:
    // 0x130fa4: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
label_130fa8:
    if (ctx->pc == 0x130FA8u) {
        ctx->pc = 0x130FACu;
        goto label_130fac;
    }
    ctx->pc = 0x130FA4u;
    {
        const bool branch_taken_0x130fa4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x130fa4) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x130FACu;
label_130fac:
    // 0x130fac: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x130facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_130fb0:
    // 0x130fb0: 0x24644f30  addiu       $a0, $v1, 0x4F30
    ctx->pc = 0x130fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 20272));
label_130fb4:
    // 0x130fb4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x130fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_130fb8:
    // 0x130fb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_130fbc:
    // 0x130fbc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x130fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_130fc0:
    // 0x130fc0: 0x600008  jr          $v1
label_130fc4:
    if (ctx->pc == 0x130FC4u) {
        ctx->pc = 0x130FC8u;
        goto label_130fc8;
    }
    ctx->pc = 0x130FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130FC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x130FC8u;
label_130fc8:
    // 0x130fc8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x130fc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_130fcc:
    // 0x130fcc: 0xc04c604  jal         func_131810
label_130fd0:
    if (ctx->pc == 0x130FD0u) {
        ctx->pc = 0x130FD4u;
        goto label_130fd4;
    }
    ctx->pc = 0x130FCCu;
    SET_GPR_U32(ctx, 31, 0x130FD4u);
    ctx->pc = 0x131810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131810u, 0x130FCCu, 0x130FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130FD4u;
label_130fd4:
    // 0x130fd4: 0x1000002c  b           . + 4 + (0x2C << 2)
label_130fd8:
    if (ctx->pc == 0x130FD8u) {
        ctx->pc = 0x130FDCu;
        goto label_130fdc;
    }
    ctx->pc = 0x130FD4u;
    {
        const bool branch_taken_0x130fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130fd4) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x130FDCu;
label_130fdc:
    // 0x130fdc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x130fdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_130fe0:
    // 0x130fe0: 0xc04c7a8  jal         func_131EA0
label_130fe4:
    if (ctx->pc == 0x130FE4u) {
        ctx->pc = 0x130FE8u;
        goto label_130fe8;
    }
    ctx->pc = 0x130FE0u;
    SET_GPR_U32(ctx, 31, 0x130FE8u);
    ctx->pc = 0x131EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131EA0u, 0x130FE0u, 0x130FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130FE8u;
label_130fe8:
    // 0x130fe8: 0x10000027  b           . + 4 + (0x27 << 2)
label_130fec:
    if (ctx->pc == 0x130FECu) {
        ctx->pc = 0x130FF0u;
        goto label_130ff0;
    }
    ctx->pc = 0x130FE8u;
    {
        const bool branch_taken_0x130fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130fe8) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x130FF0u;
label_130ff0:
    // 0x130ff0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x130ff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_130ff4:
    // 0x130ff4: 0xc04c874  jal         func_1321D0
label_130ff8:
    if (ctx->pc == 0x130FF8u) {
        ctx->pc = 0x130FFCu;
        goto label_130ffc;
    }
    ctx->pc = 0x130FF4u;
    SET_GPR_U32(ctx, 31, 0x130FFCu);
    ctx->pc = 0x1321D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1321D0u, 0x130FF4u, 0x130FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130FFCu;
label_130ffc:
    // 0x130ffc: 0x10000022  b           . + 4 + (0x22 << 2)
label_131000:
    if (ctx->pc == 0x131000u) {
        ctx->pc = 0x131004u;
        goto label_131004;
    }
    ctx->pc = 0x130FFCu;
    {
        const bool branch_taken_0x130ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130ffc) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x131004u;
label_131004:
    // 0x131004: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x131004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_131008:
    // 0x131008: 0xc04c93c  jal         func_1324F0
label_13100c:
    if (ctx->pc == 0x13100Cu) {
        ctx->pc = 0x131010u;
        goto label_131010;
    }
    ctx->pc = 0x131008u;
    SET_GPR_U32(ctx, 31, 0x131010u);
    ctx->pc = 0x1324F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1324F0u, 0x131008u, 0x131010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131010u;
label_131010:
    // 0x131010: 0x1000001d  b           . + 4 + (0x1D << 2)
label_131014:
    if (ctx->pc == 0x131014u) {
        ctx->pc = 0x131018u;
        goto label_131018;
    }
    ctx->pc = 0x131010u;
    {
        const bool branch_taken_0x131010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131010) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x131018u;
label_131018:
    // 0x131018: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x131018u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_13101c:
    // 0x13101c: 0xc04ca20  jal         func_132880
label_131020:
    if (ctx->pc == 0x131020u) {
        ctx->pc = 0x131024u;
        goto label_131024;
    }
    ctx->pc = 0x13101Cu;
    SET_GPR_U32(ctx, 31, 0x131024u);
    ctx->pc = 0x132880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132880u, 0x13101Cu, 0x131024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131024u;
label_131024:
    // 0x131024: 0x10000018  b           . + 4 + (0x18 << 2)
label_131028:
    if (ctx->pc == 0x131028u) {
        ctx->pc = 0x13102Cu;
        goto label_13102c;
    }
    ctx->pc = 0x131024u;
    {
        const bool branch_taken_0x131024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131024) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x13102Cu;
label_13102c:
    // 0x13102c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x13102cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_131030:
    // 0x131030: 0xc04cab4  jal         func_132AD0
label_131034:
    if (ctx->pc == 0x131034u) {
        ctx->pc = 0x131038u;
        goto label_131038;
    }
    ctx->pc = 0x131030u;
    SET_GPR_U32(ctx, 31, 0x131038u);
    ctx->pc = 0x132AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132AD0u, 0x131030u, 0x131038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131038u;
label_131038:
    // 0x131038: 0x10000013  b           . + 4 + (0x13 << 2)
label_13103c:
    if (ctx->pc == 0x13103Cu) {
        ctx->pc = 0x131040u;
        goto label_131040;
    }
    ctx->pc = 0x131038u;
    {
        const bool branch_taken_0x131038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131038) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x131040u;
label_131040:
    // 0x131040: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x131040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_131044:
    // 0x131044: 0xc04cc78  jal         func_1331E0
label_131048:
    if (ctx->pc == 0x131048u) {
        ctx->pc = 0x13104Cu;
        goto label_13104c;
    }
    ctx->pc = 0x131044u;
    SET_GPR_U32(ctx, 31, 0x13104Cu);
    ctx->pc = 0x1331E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1331E0u, 0x131044u, 0x13104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13104Cu;
label_13104c:
    // 0x13104c: 0x1000000e  b           . + 4 + (0xE << 2)
label_131050:
    if (ctx->pc == 0x131050u) {
        ctx->pc = 0x131054u;
        goto label_131054;
    }
    ctx->pc = 0x13104Cu;
    {
        const bool branch_taken_0x13104c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13104c) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x131054u;
label_131054:
    // 0x131054: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x131054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_131058:
    // 0x131058: 0xc04cf24  jal         func_133C90
label_13105c:
    if (ctx->pc == 0x13105Cu) {
        ctx->pc = 0x131060u;
        goto label_131060;
    }
    ctx->pc = 0x131058u;
    SET_GPR_U32(ctx, 31, 0x131060u);
    ctx->pc = 0x133C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133C90u, 0x131058u, 0x131060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131060u;
label_131060:
    // 0x131060: 0x10000009  b           . + 4 + (0x9 << 2)
label_131064:
    if (ctx->pc == 0x131064u) {
        ctx->pc = 0x131068u;
        goto label_131068;
    }
    ctx->pc = 0x131060u;
    {
        const bool branch_taken_0x131060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131060) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x131068u;
label_131068:
    // 0x131068: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x131068u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_13106c:
    // 0x13106c: 0xc04d250  jal         func_134940
label_131070:
    if (ctx->pc == 0x131070u) {
        ctx->pc = 0x131074u;
        goto label_131074;
    }
    ctx->pc = 0x13106Cu;
    SET_GPR_U32(ctx, 31, 0x131074u);
    ctx->pc = 0x134940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134940u, 0x13106Cu, 0x131074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131074u;
label_131074:
    // 0x131074: 0x10000004  b           . + 4 + (0x4 << 2)
label_131078:
    if (ctx->pc == 0x131078u) {
        ctx->pc = 0x13107Cu;
        goto label_13107c;
    }
    ctx->pc = 0x131074u;
    {
        const bool branch_taken_0x131074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131074) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x13107Cu;
label_13107c:
    // 0x13107c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x13107cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_131080:
    // 0x131080: 0xc04d594  jal         func_135650
label_131084:
    if (ctx->pc == 0x131084u) {
        ctx->pc = 0x131088u;
        goto label_131088;
    }
    ctx->pc = 0x131080u;
    SET_GPR_U32(ctx, 31, 0x131088u);
    ctx->pc = 0x135650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135650u, 0x131080u, 0x131088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131088u;
label_131088:
    // 0x131088: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x131088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_13108c:
    // 0x13108c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x13108cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_131090:
    // 0x131090: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x131090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_131094:
    // 0x131094: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x131094u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_131098:
    // 0x131098: 0x1460ffa7  bnez        $v1, . + 4 + (-0x59 << 2)
label_13109c:
    if (ctx->pc == 0x13109Cu) {
        ctx->pc = 0x1310A0u;
        goto label_1310a0;
    }
    ctx->pc = 0x131098u;
    {
        const bool branch_taken_0x131098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x131098) {
            ctx->pc = 0x130F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130f38;
        }
    }
    ctx->pc = 0x1310A0u;
label_1310a0:
    // 0x1310a0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1310a0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1310a4:
    // 0x1310a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1310a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1310a8:
    // 0x1310a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1310a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1310ac:
    // 0x1310ac: 0x3e00008  jr          $ra
label_1310b0:
    if (ctx->pc == 0x1310B0u) {
        ctx->pc = 0x1310B4u;
        goto label_1310b4;
    }
    ctx->pc = 0x1310ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1310ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1310B4u;
label_1310b4:
    // 0x1310b4: 0x0  nop
    ctx->pc = 0x1310b4u;
    // NOP
label_1310b8:
    // 0x1310b8: 0x0  nop
    ctx->pc = 0x1310b8u;
    // NOP
label_1310bc:
    // 0x1310bc: 0x0  nop
    ctx->pc = 0x1310bcu;
    // NOP
    ctx->pc = 0x1310c0u;
}

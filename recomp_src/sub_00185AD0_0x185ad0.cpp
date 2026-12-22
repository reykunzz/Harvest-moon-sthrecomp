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

// Function: sub_00185AD0
// Address: 0x185ad0 - 0x1862b0
void sub_00185AD0_0x185ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185AD0_0x185ad0");
#endif

    switch (ctx->pc) {
        case 0x185ae4u: goto label_185ae4;
        case 0x185aecu: goto label_185aec;
        case 0x185b20u: goto label_185b20;
        case 0x185b28u: goto label_185b28;
        case 0x185b34u: goto label_185b34;
        case 0x185b40u: goto label_185b40;
        case 0x185b68u: goto label_185b68;
        case 0x185b70u: goto label_185b70;
        case 0x185bf0u: goto label_185bf0;
        case 0x185bfcu: goto label_185bfc;
        case 0x185c20u: goto label_185c20;
        case 0x185c64u: goto label_185c64;
        case 0x185c6cu: goto label_185c6c;
        case 0x185c94u: goto label_185c94;
        case 0x185c9cu: goto label_185c9c;
        case 0x185cbcu: goto label_185cbc;
        case 0x185cd0u: goto label_185cd0;
        case 0x185ce4u: goto label_185ce4;
        case 0x185d18u: goto label_185d18;
        case 0x185d88u: goto label_185d88;
        case 0x185da0u: goto label_185da0;
        case 0x185db0u: goto label_185db0;
        case 0x185dc4u: goto label_185dc4;
        case 0x185de8u: goto label_185de8;
        case 0x185e00u: goto label_185e00;
        case 0x185e08u: goto label_185e08;
        case 0x185e1cu: goto label_185e1c;
        case 0x185e30u: goto label_185e30;
        case 0x185e60u: goto label_185e60;
        case 0x185e84u: goto label_185e84;
        case 0x185f50u: goto label_185f50;
        case 0x185f74u: goto label_185f74;
        case 0x186050u: goto label_186050;
        case 0x186060u: goto label_186060;
        case 0x18607cu: goto label_18607c;
        case 0x186094u: goto label_186094;
        case 0x1860a4u: goto label_1860a4;
        case 0x1860ccu: goto label_1860cc;
        case 0x186114u: goto label_186114;
        case 0x186120u: goto label_186120;
        case 0x186144u: goto label_186144;
        case 0x18614cu: goto label_18614c;
        case 0x186164u: goto label_186164;
        case 0x1861dcu: goto label_1861dc;
        case 0x1861e4u: goto label_1861e4;
        case 0x1861ecu: goto label_1861ec;
        case 0x1861f4u: goto label_1861f4;
        case 0x186220u: goto label_186220;
        case 0x186228u: goto label_186228;
        case 0x186254u: goto label_186254;
        case 0x18625cu: goto label_18625c;
        case 0x186264u: goto label_186264;
        case 0x18626cu: goto label_18626c;
        case 0x186288u: goto label_186288;
        case 0x186290u: goto label_186290;
        case 0x186298u: goto label_186298;
        default: break;
    }

    ctx->pc = 0x185ad0u;

    // 0x185ad0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x185ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x185ad4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x185ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x185ad8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x185ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x185adc: 0xc0615b8  jal         func_1856E0
    ctx->pc = 0x185ADCu;
    SET_GPR_U32(ctx, 31, 0x185AE4u);
    ctx->pc = 0x1856E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856E0u, 0x185ADCu, 0x185AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185AE4u;
label_185ae4:
    // 0x185ae4: 0xc0522dc  jal         func_148B70
    ctx->pc = 0x185AE4u;
    SET_GPR_U32(ctx, 31, 0x185AECu);
    ctx->pc = 0x148B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148B70u, 0x185AE4u, 0x185AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185AECu;
label_185aec:
    // 0x185aec: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x185aecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x185af0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185af4: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x185af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x185af8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x185af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x185afc: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x185AFCu;
    {
        const bool branch_taken_0x185afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x185afc) {
            ctx->pc = 0x185B70u;
            goto label_185b70;
        }
    }
    ctx->pc = 0x185B04u;
    // 0x185b04: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x185b04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x185b08: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x185b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185b0c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x185b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x185b10: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x185B10u;
    {
        const bool branch_taken_0x185b10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x185b10) {
            ctx->pc = 0x185B70u;
            goto label_185b70;
        }
    }
    ctx->pc = 0x185B18u;
    // 0x185b18: 0xc0584c4  jal         func_161310
    ctx->pc = 0x185B18u;
    SET_GPR_U32(ctx, 31, 0x185B20u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x185B18u, 0x185B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185B20u;
label_185b20:
    // 0x185b20: 0xc081fb0  jal         func_207EC0
    ctx->pc = 0x185B20u;
    SET_GPR_U32(ctx, 31, 0x185B28u);
    ctx->pc = 0x207EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207EC0u, 0x185B20u, 0x185B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185B28u;
label_185b28:
    // 0x185b28: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x185b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x185b2c: 0xc0623b8  jal         func_188EE0
    ctx->pc = 0x185B2Cu;
    SET_GPR_U32(ctx, 31, 0x185B34u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x185B2Cu, 0x185B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185B34u;
label_185b34:
    // 0x185b34: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x185b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x185b38: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x185B38u;
    SET_GPR_U32(ctx, 31, 0x185B40u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x185B38u, 0x185B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185B40u;
label_185b40:
    // 0x185b40: 0x3c02c483  lui         $v0, 0xC483
    ctx->pc = 0x185b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50307 << 16));
    // 0x185b44: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x185b44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x185b48: 0x3c02c513  lui         $v0, 0xC513
    ctx->pc = 0x185b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50451 << 16));
    // 0x185b4c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x185b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x185b50: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x185b50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x185b54: 0x3c02c280  lui         $v0, 0xC280
    ctx->pc = 0x185b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49792 << 16));
    // 0x185b58: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x185b58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x185b5c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x185b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x185b60: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x185B60u;
    SET_GPR_U32(ctx, 31, 0x185B68u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x185B60u, 0x185B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185B68u;
label_185b68:
    // 0x185b68: 0x100001cb  b           . + 4 + (0x1CB << 2)
    ctx->pc = 0x185B68u;
    {
        const bool branch_taken_0x185b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185b68) {
            ctx->pc = 0x186298u;
            goto label_186298;
        }
    }
    ctx->pc = 0x185B70u;
label_185b70:
    // 0x185b70: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185b74: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x185b74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x185b78: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x185b78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x185b7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185b80: 0x146200eb  bne         $v1, $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x185B80u;
    {
        const bool branch_taken_0x185b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x185b80) {
            ctx->pc = 0x185F30u;
            goto label_185f30;
        }
    }
    ctx->pc = 0x185B88u;
    // 0x185b88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185b8c: 0x9022a004  lbu         $v0, -0x5FFC($at)
    ctx->pc = 0x185b8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A004u));
    // 0x185b90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x185b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185b94: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x185b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x185b98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185b9c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x185B9Cu;
    {
        const bool branch_taken_0x185b9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185b9c) {
            ctx->pc = 0x185BD0u;
            goto label_185bd0;
        }
    }
    ctx->pc = 0x185BA4u;
    // 0x185ba4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185ba8: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x185ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x185bac: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x185bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x185bb0: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x185bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x185bb4: 0x146200de  bne         $v1, $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x185BB4u;
    {
        const bool branch_taken_0x185bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x185bb4) {
            ctx->pc = 0x185F30u;
            goto label_185f30;
        }
    }
    ctx->pc = 0x185BBCu;
    // 0x185bbc: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x185bbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x185bc0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185bc4: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x185bc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x185bc8: 0x102000d9  beqz        $at, . + 4 + (0xD9 << 2)
    ctx->pc = 0x185BC8u;
    {
        const bool branch_taken_0x185bc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x185bc8) {
            ctx->pc = 0x185F30u;
            goto label_185f30;
        }
    }
    ctx->pc = 0x185BD0u;
label_185bd0:
    // 0x185bd0: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x185bd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x185bd4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x185bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185bd8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x185bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185bdc: 0x106200d4  beq         $v1, $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x185BDCu;
    {
        const bool branch_taken_0x185bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185bdc) {
            ctx->pc = 0x185F30u;
            goto label_185f30;
        }
    }
    ctx->pc = 0x185BE4u;
    // 0x185be4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185be8: 0xc0623b8  jal         func_188EE0
    ctx->pc = 0x185BE8u;
    SET_GPR_U32(ctx, 31, 0x185BF0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x185BE8u, 0x185BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185BF0u;
label_185bf0:
    // 0x185bf0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185bf4: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x185BF4u;
    SET_GPR_U32(ctx, 31, 0x185BFCu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x185BF4u, 0x185BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185BFCu;
label_185bfc:
    // 0x185bfc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185c00: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185c04: 0xc42ca010  lwc1        $f12, -0x5FF0($at)
    ctx->pc = 0x185c04u;
    { uint32_t bits = FAST_READ32(0x85A010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x185c08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185c0c: 0xc42da014  lwc1        $f13, -0x5FEC($at)
    ctx->pc = 0x185c0cu;
    { uint32_t bits = FAST_READ32(0x85A014u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x185c10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185c14: 0xc42ea018  lwc1        $f14, -0x5FE8($at)
    ctx->pc = 0x185c14u;
    { uint32_t bits = FAST_READ32(0x85A018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x185c18: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x185C18u;
    SET_GPR_U32(ctx, 31, 0x185C20u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x185C18u, 0x185C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185C20u;
label_185c20:
    // 0x185c20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185c24: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x185c24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x185c28: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x185c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
    // 0x185c2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x185c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x185c30: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x185c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x185c34: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185c38: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x185c38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x185c3c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185c40: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x185c40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x185c44: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x185c44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x185c48: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x185c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x185c4c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x185C4Cu;
    {
        const bool branch_taken_0x185c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x185c4c) {
            ctx->pc = 0x185C6Cu;
            goto label_185c6c;
        }
    }
    ctx->pc = 0x185C54u;
    // 0x185c54: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185c58: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x185c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x185c5c: 0xc04e648  jal         func_139920
    ctx->pc = 0x185C5Cu;
    SET_GPR_U32(ctx, 31, 0x185C64u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x185C5Cu, 0x185C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185C64u;
label_185c64:
    // 0x185c64: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x185C64u;
    {
        const bool branch_taken_0x185c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185c64) {
            ctx->pc = 0x185E84u;
            goto label_185e84;
        }
    }
    ctx->pc = 0x185C6Cu;
label_185c6c:
    // 0x185c6c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185c70: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x185c70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x185c74: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x185c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x185c78: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x185c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x185c7c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x185C7Cu;
    {
        const bool branch_taken_0x185c7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x185c7c) {
            ctx->pc = 0x185C9Cu;
            goto label_185c9c;
        }
    }
    ctx->pc = 0x185C84u;
    // 0x185c84: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185c88: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x185c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x185c8c: 0xc04e648  jal         func_139920
    ctx->pc = 0x185C8Cu;
    SET_GPR_U32(ctx, 31, 0x185C94u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x185C8Cu, 0x185C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185C94u;
label_185c94:
    // 0x185c94: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x185C94u;
    {
        const bool branch_taken_0x185c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185c94) {
            ctx->pc = 0x185E84u;
            goto label_185e84;
        }
    }
    ctx->pc = 0x185C9Cu;
label_185c9c:
    // 0x185c9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185ca0: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x185ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x185ca4: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x185ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x185ca8: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x185ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x185cac: 0x14620045  bne         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x185CACu;
    {
        const bool branch_taken_0x185cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x185cac) {
            ctx->pc = 0x185DC4u;
            goto label_185dc4;
        }
    }
    ctx->pc = 0x185CB4u;
    // 0x185cb4: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x185CB4u;
    SET_GPR_U32(ctx, 31, 0x185CBCu);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x185CB4u, 0x185CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185CBCu;
label_185cbc:
    // 0x185cbc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x185cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x185cc0: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x185cc0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x185cc4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x185cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x185cc8: 0xc049060  jal         func_124180
    ctx->pc = 0x185CC8u;
    SET_GPR_U32(ctx, 31, 0x185CD0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x185CC8u, 0x185CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185CD0u;
label_185cd0:
    // 0x185cd0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x185cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x185cd4: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x185cd4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x185cd8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x185cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x185cdc: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x185CDCu;
    SET_GPR_U32(ctx, 31, 0x185CE4u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x185CDCu, 0x185CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185CE4u;
label_185ce4:
    // 0x185ce4: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x185ce4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x185ce8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185cec: 0x28410012  slti        $at, $v0, 0x12
    ctx->pc = 0x185cecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x185cf0: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x185CF0u;
    {
        const bool branch_taken_0x185cf0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x185cf0) {
            ctx->pc = 0x185D18u;
            goto label_185d18;
        }
    }
    ctx->pc = 0x185CF8u;
    // 0x185cf8: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x185cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x185cfc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x185cfcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x185d00: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x185d00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x185d04: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x185d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x185d08: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x185d08u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x185d0c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x185d0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x185d10: 0xc07058c  jal         func_1C1630
    ctx->pc = 0x185D10u;
    SET_GPR_U32(ctx, 31, 0x185D18u);
    ctx->pc = 0x1C1630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1630u, 0x185D10u, 0x185D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185D18u;
label_185d18:
    // 0x185d18: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x185d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x185d1c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x185d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x185d20: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x185d20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x185d24: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x185d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x185d28: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x185d28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x185d2c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x185d2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x185d30: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x185d30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x185d34: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x185d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x185d38: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x185d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x185d3c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x185d3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x185d40: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x185d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x185d44: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x185d44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x185d48: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x185d48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x185d4c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x185d4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x185d50: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x185d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x185d54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x185d54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x185d58: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x185d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x185d5c: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x185d5cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x185d60: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x185d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x185d64: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x185d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x185d68: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x185d68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x185d6c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x185d6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x185d70: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x185d70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835058u));
    // 0x185d74: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x185d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x185d78: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x185d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x185d7c: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x185d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x185d80: 0xc049330  jal         func_124CC0
    ctx->pc = 0x185D80u;
    SET_GPR_U32(ctx, 31, 0x185D88u);
    ctx->pc = 0x124CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124CC0u, 0x185D80u, 0x185D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185D88u;
label_185d88:
    // 0x185d88: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185d8c: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x185d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x185d90: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x185d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x185d94: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x185d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x185d98: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x185D98u;
    SET_GPR_U32(ctx, 31, 0x185DA0u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x185D98u, 0x185DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185DA0u;
label_185da0:
    // 0x185da0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185da4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x185da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x185da8: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x185DA8u;
    SET_GPR_U32(ctx, 31, 0x185DB0u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x185DA8u, 0x185DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185DB0u;
label_185db0:
    // 0x185db0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x185db0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x185db4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185db4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185db8: 0xa022a004  sb          $v0, -0x5FFC($at)
    ctx->pc = 0x185db8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x185dbc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x185DBCu;
    {
        const bool branch_taken_0x185dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185dbc) {
            ctx->pc = 0x185E84u;
            goto label_185e84;
        }
    }
    ctx->pc = 0x185DC4u;
label_185dc4:
    // 0x185dc4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185dc8: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x185dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x185dcc: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x185dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x185dd0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x185dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x185dd4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x185dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x185dd8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x185DD8u;
    {
        const bool branch_taken_0x185dd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185dd8) {
            ctx->pc = 0x185E08u;
            goto label_185e08;
        }
    }
    ctx->pc = 0x185DE0u;
    // 0x185de0: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x185DE0u;
    SET_GPR_U32(ctx, 31, 0x185DE8u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x185DE0u, 0x185DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185DE8u;
label_185de8:
    // 0x185de8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185dec: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x185decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x185df0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x185df0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x185df4: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x185df4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x185df8: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x185DF8u;
    SET_GPR_U32(ctx, 31, 0x185E00u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x185DF8u, 0x185E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185E00u;
label_185e00:
    // 0x185e00: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x185E00u;
    {
        const bool branch_taken_0x185e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185e00) {
            ctx->pc = 0x185E84u;
            goto label_185e84;
        }
    }
    ctx->pc = 0x185E08u;
label_185e08:
    // 0x185e08: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x185e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x185e0c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x185e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x185e10: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x185e10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x185e14: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x185E14u;
    SET_GPR_U32(ctx, 31, 0x185E1Cu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x185E14u, 0x185E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185E1Cu;
label_185e1c:
    // 0x185e1c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185e20: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x185e20u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x185e24: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x185e24u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x185e28: 0xc04e988  jal         func_13A620
    ctx->pc = 0x185E28u;
    SET_GPR_U32(ctx, 31, 0x185E30u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x185E28u, 0x185E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185E30u;
label_185e30:
    // 0x185e30: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x185e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x185e34: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x185e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x185e38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185e38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185e3c: 0x0  nop
    ctx->pc = 0x185e3cu;
    // NOP
    // 0x185e40: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x185e40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x185e44: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x185e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x185e48: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185e4c: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x185e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x185e50: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x185e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x185e54: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x185e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x185e58: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x185E58u;
    SET_GPR_U32(ctx, 31, 0x185E60u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x185E58u, 0x185E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185E60u;
label_185e60:
    // 0x185e60: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x185e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x185e64: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x185e64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x185e68: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x185e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x185e6c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x185e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x185e70: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x185e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x185e74: 0xac225050  sw          $v0, 0x5050($at)
    ctx->pc = 0x185e74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x185e78: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185e7c: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x185E7Cu;
    SET_GPR_U32(ctx, 31, 0x185E84u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x185E7Cu, 0x185E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185E84u;
label_185e84:
    // 0x185e84: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x185e84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x185e88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x185e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185e90: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x185E90u;
    {
        const bool branch_taken_0x185e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185e90) {
            ctx->pc = 0x185EC0u;
            goto label_185ec0;
        }
    }
    ctx->pc = 0x185E98u;
    // 0x185e98: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x185e98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x185e9c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x185e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185ea0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x185ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x185ea4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x185EA4u;
    {
        const bool branch_taken_0x185ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185ea4) {
            ctx->pc = 0x185EC0u;
            goto label_185ec0;
        }
    }
    ctx->pc = 0x185EACu;
    // 0x185eac: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x185eacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x185eb0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x185eb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185eb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x185eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x185eb8: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x185EB8u;
    {
        const bool branch_taken_0x185eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x185eb8) {
            ctx->pc = 0x185F30u;
            goto label_185f30;
        }
    }
    ctx->pc = 0x185EC0u;
label_185ec0:
    // 0x185ec0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185ec4: 0x9022a004  lbu         $v0, -0x5FFC($at)
    ctx->pc = 0x185ec4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A004u));
    // 0x185ec8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185ecc: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x185eccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x185ed0: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x185ED0u;
    {
        const bool branch_taken_0x185ed0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x185ed0) {
            ctx->pc = 0x185F30u;
            goto label_185f30;
        }
    }
    ctx->pc = 0x185ED8u;
    // 0x185ed8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185edc: 0x9022a004  lbu         $v0, -0x5FFC($at)
    ctx->pc = 0x185edcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A004u));
    // 0x185ee0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185ee4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x185EE4u;
    {
        const bool branch_taken_0x185ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x185ee4) {
            ctx->pc = 0x185F04u;
            goto label_185f04;
        }
    }
    ctx->pc = 0x185EECu;
    // 0x185eec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185eecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185ef0: 0x9022a004  lbu         $v0, -0x5FFC($at)
    ctx->pc = 0x185ef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A004u));
    // 0x185ef4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x185ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185ef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185efc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x185EFCu;
    {
        const bool branch_taken_0x185efc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x185efc) {
            ctx->pc = 0x185F1Cu;
            goto label_185f1c;
        }
    }
    ctx->pc = 0x185F04u;
label_185f04:
    // 0x185f04: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x185f04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x185f08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185f0c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x185f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x185f10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x185f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x185f14: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x185F14u;
    {
        const bool branch_taken_0x185f14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185f14) {
            ctx->pc = 0x185F30u;
            goto label_185f30;
        }
    }
    ctx->pc = 0x185F1Cu;
label_185f1c:
    // 0x185f1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185f20: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x185f20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x185f24: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x185f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x185f28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185f2c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x185f2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_185f30:
    // 0x185f30: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x185f30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x185f34: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x185f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185f38: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x185f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185f3c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x185F3Cu;
    {
        const bool branch_taken_0x185f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x185f3c) {
            ctx->pc = 0x185F74u;
            goto label_185f74;
        }
    }
    ctx->pc = 0x185F44u;
    // 0x185f44: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185f48: 0xc050620  jal         func_141880
    ctx->pc = 0x185F48u;
    SET_GPR_U32(ctx, 31, 0x185F50u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x185F48u, 0x185F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185F50u;
label_185f50:
    // 0x185f50: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x185f50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x185f54: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x185f54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x185f58: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x185f58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x185f5c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185f60: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x185f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x185f64: 0xc7af005c  lwc1        $f15, 0x5C($sp)
    ctx->pc = 0x185f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x185f68: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x185f68u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x185f6c: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x185F6Cu;
    SET_GPR_U32(ctx, 31, 0x185F74u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x185F6Cu, 0x185F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185F74u;
label_185f74:
    // 0x185f74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185f78: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x185f78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x185f7c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x185f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x185f80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185f84: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x185F84u;
    {
        const bool branch_taken_0x185f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185f84) {
            ctx->pc = 0x1860A4u;
            goto label_1860a4;
        }
    }
    ctx->pc = 0x185F8Cu;
    // 0x185f8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185f90: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x185f90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x185f94: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x185f94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x185f98: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x185f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185f9c: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x185F9Cu;
    {
        const bool branch_taken_0x185f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x185f9c) {
            ctx->pc = 0x1860A4u;
            goto label_1860a4;
        }
    }
    ctx->pc = 0x185FA4u;
    // 0x185fa4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185fa8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x185fa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x185fac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185fb0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x185fb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x185fb4: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x185FB4u;
    {
        const bool branch_taken_0x185fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185fb4) {
            ctx->pc = 0x1860A4u;
            goto label_1860a4;
        }
    }
    ctx->pc = 0x185FBCu;
    // 0x185fbc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185fc0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x185fc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x185fc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x185fc8: 0x28410016  slti        $at, $v0, 0x16
    ctx->pc = 0x185fc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x185fcc: 0x10200035  beqz        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x185FCCu;
    {
        const bool branch_taken_0x185fcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x185fcc) {
            ctx->pc = 0x1860A4u;
            goto label_1860a4;
        }
    }
    ctx->pc = 0x185FD4u;
    // 0x185fd4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185fd8: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x185fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x185fdc: 0x3c02fff7  lui         $v0, 0xFFF7
    ctx->pc = 0x185fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65527 << 16));
    // 0x185fe0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x185fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x185fe4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x185fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x185fe8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185fec: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x185fecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x185ff0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x185ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x185ff4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x185ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x185ff8: 0xa022a004  sb          $v0, -0x5FFC($at)
    ctx->pc = 0x185ff8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x185ffc: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x185ffcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x186000: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x186000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186004: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x186004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x186008: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x186008u;
    {
        const bool branch_taken_0x186008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x186008) {
            ctx->pc = 0x186050u;
            goto label_186050;
        }
    }
    ctx->pc = 0x186010u;
    // 0x186010: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x186010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x186014: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x186014u;
    {
        const bool branch_taken_0x186014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x186014) {
            ctx->pc = 0x186050u;
            goto label_186050;
        }
    }
    ctx->pc = 0x18601Cu;
    // 0x18601c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x18601cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x186020: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x186020u;
    {
        const bool branch_taken_0x186020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x186020) {
            ctx->pc = 0x186050u;
            goto label_186050;
        }
    }
    ctx->pc = 0x186028u;
    // 0x186028: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x186028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18602c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18602Cu;
    {
        const bool branch_taken_0x18602c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18602c) {
            ctx->pc = 0x186050u;
            goto label_186050;
        }
    }
    ctx->pc = 0x186034u;
    // 0x186034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x186034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186038: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x186038u;
    {
        const bool branch_taken_0x186038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x186038) {
            ctx->pc = 0x186050u;
            goto label_186050;
        }
    }
    ctx->pc = 0x186040u;
    // 0x186040: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x186040u;
    {
        const bool branch_taken_0x186040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x186040) {
            ctx->pc = 0x186050u;
            goto label_186050;
        }
    }
    ctx->pc = 0x186048u;
    // 0x186048: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x186048u;
    {
        const bool branch_taken_0x186048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186048) {
            ctx->pc = 0x1860A4u;
            goto label_1860a4;
        }
    }
    ctx->pc = 0x186050u;
label_186050:
    // 0x186050: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x186050u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186054: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x186054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x186058: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x186058u;
    SET_GPR_U32(ctx, 31, 0x186060u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x186058u, 0x186060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186060u;
label_186060:
    // 0x186060: 0x2c410019  sltiu       $at, $v0, 0x19
    ctx->pc = 0x186060u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x186064: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x186064u;
    {
        const bool branch_taken_0x186064 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x186064) {
            ctx->pc = 0x1860A4u;
            goto label_1860a4;
        }
    }
    ctx->pc = 0x18606Cu;
    // 0x18606c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18606cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186070: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x186070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x186074: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x186074u;
    SET_GPR_U32(ctx, 31, 0x18607Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x186074u, 0x18607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18607Cu;
label_18607c:
    // 0x18607c: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x18607cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x186080: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x186080u;
    {
        const bool branch_taken_0x186080 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x186080) {
            ctx->pc = 0x186094u;
            goto label_186094;
        }
    }
    ctx->pc = 0x186088u;
    // 0x186088: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x186088u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18608c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18608Cu;
    {
        const bool branch_taken_0x18608c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18608c) {
            ctx->pc = 0x186098u;
            goto label_186098;
        }
    }
    ctx->pc = 0x186094u;
label_186094:
    // 0x186094: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x186094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_186098:
    // 0x186098: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x186098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18609c: 0xc0626f0  jal         func_189BC0
    ctx->pc = 0x18609Cu;
    SET_GPR_U32(ctx, 31, 0x1860A4u);
    ctx->pc = 0x189BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BC0u, 0x18609Cu, 0x1860A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1860A4u;
label_1860a4:
    // 0x1860a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1860a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1860a8: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1860a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1860ac: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1860acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1860b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1860b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1860b4: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1860B4u;
    {
        const bool branch_taken_0x1860b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1860b4) {
            ctx->pc = 0x186164u;
            goto label_186164;
        }
    }
    ctx->pc = 0x1860BCu;
    // 0x1860bc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1860bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1860c0: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x1860c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1860c4: 0xc052598  jal         func_149660
    ctx->pc = 0x1860C4u;
    SET_GPR_U32(ctx, 31, 0x1860CCu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1860C4u, 0x1860CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1860CCu;
label_1860cc:
    // 0x1860cc: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1860CCu;
    {
        const bool branch_taken_0x1860cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1860cc) {
            ctx->pc = 0x186164u;
            goto label_186164;
        }
    }
    ctx->pc = 0x1860D4u;
    // 0x1860d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1860d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1860d8: 0x90229fc9  lbu         $v0, -0x6037($at)
    ctx->pc = 0x1860d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1860dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1860dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1860e0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1860e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1860e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1860e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1860e8: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1860E8u;
    {
        const bool branch_taken_0x1860e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1860e8) {
            ctx->pc = 0x186164u;
            goto label_186164;
        }
    }
    ctx->pc = 0x1860F0u;
    // 0x1860f0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1860f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1860f4: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1860f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1860f8: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x1860f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1860fc: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1860fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x186100: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x186100u;
    {
        const bool branch_taken_0x186100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x186100) {
            ctx->pc = 0x186164u;
            goto label_186164;
        }
    }
    ctx->pc = 0x186108u;
    // 0x186108: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x186108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18610c: 0xc0623b8  jal         func_188EE0
    ctx->pc = 0x18610Cu;
    SET_GPR_U32(ctx, 31, 0x186114u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18610Cu, 0x186114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186114u;
label_186114:
    // 0x186114: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x186114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x186118: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x186118u;
    SET_GPR_U32(ctx, 31, 0x186120u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x186118u, 0x186120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186120u;
label_186120:
    // 0x186120: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x186120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x186124: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x186124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x186128: 0xc42c9fd0  lwc1        $f12, -0x6030($at)
    ctx->pc = 0x186128u;
    { uint32_t bits = FAST_READ32(0x859FD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18612c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18612cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x186130: 0xc42d9fd4  lwc1        $f13, -0x602C($at)
    ctx->pc = 0x186130u;
    { uint32_t bits = FAST_READ32(0x859FD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x186134: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x186134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x186138: 0xc42e9fd8  lwc1        $f14, -0x6028($at)
    ctx->pc = 0x186138u;
    { uint32_t bits = FAST_READ32(0x859FD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x18613c: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18613Cu;
    SET_GPR_U32(ctx, 31, 0x186144u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18613Cu, 0x186144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186144u;
label_186144:
    // 0x186144: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x186144u;
    SET_GPR_U32(ctx, 31, 0x18614Cu);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x186144u, 0x18614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18614Cu;
label_18614c:
    // 0x18614c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18614cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x186150: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x186150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x186154: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x186154u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x186158: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x186158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18615c: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18615Cu;
    SET_GPR_U32(ctx, 31, 0x186164u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18615Cu, 0x186164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186164u;
label_186164:
    // 0x186164: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x186164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x186168: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x186168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18616c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x18616cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x186170: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x186170u;
    {
        const bool branch_taken_0x186170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x186170) {
            ctx->pc = 0x18625Cu;
            goto label_18625c;
        }
    }
    ctx->pc = 0x186178u;
    // 0x186178: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x186178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x18617c: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x18617Cu;
    {
        const bool branch_taken_0x18617c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18617c) {
            ctx->pc = 0x186228u;
            goto label_186228;
        }
    }
    ctx->pc = 0x186184u;
    // 0x186184: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x186184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x186188: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x186188u;
    {
        const bool branch_taken_0x186188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x186188) {
            ctx->pc = 0x1861F4u;
            goto label_1861f4;
        }
    }
    ctx->pc = 0x186190u;
    // 0x186190: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x186190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x186194: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x186194u;
    {
        const bool branch_taken_0x186194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x186194) {
            ctx->pc = 0x1861DCu;
            goto label_1861dc;
        }
    }
    ctx->pc = 0x18619Cu;
    // 0x18619c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x18619cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1861a0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1861A0u;
    {
        const bool branch_taken_0x1861a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1861a0) {
            ctx->pc = 0x1861DCu;
            goto label_1861dc;
        }
    }
    ctx->pc = 0x1861A8u;
    // 0x1861a8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1861a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1861ac: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1861ACu;
    {
        const bool branch_taken_0x1861ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1861ac) {
            ctx->pc = 0x1861DCu;
            goto label_1861dc;
        }
    }
    ctx->pc = 0x1861B4u;
    // 0x1861b4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1861b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1861b8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1861B8u;
    {
        const bool branch_taken_0x1861b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1861b8) {
            ctx->pc = 0x1861DCu;
            goto label_1861dc;
        }
    }
    ctx->pc = 0x1861C0u;
    // 0x1861c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1861c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1861c4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1861C4u;
    {
        const bool branch_taken_0x1861c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1861c4) {
            ctx->pc = 0x1861DCu;
            goto label_1861dc;
        }
    }
    ctx->pc = 0x1861CCu;
    // 0x1861cc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1861CCu;
    {
        const bool branch_taken_0x1861cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1861cc) {
            ctx->pc = 0x1861DCu;
            goto label_1861dc;
        }
    }
    ctx->pc = 0x1861D4u;
    // 0x1861d4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1861D4u;
    {
        const bool branch_taken_0x1861d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1861d4) {
            ctx->pc = 0x186264u;
            goto label_186264;
        }
    }
    ctx->pc = 0x1861DCu;
label_1861dc:
    // 0x1861dc: 0xc061980  jal         func_186600
    ctx->pc = 0x1861DCu;
    SET_GPR_U32(ctx, 31, 0x1861E4u);
    ctx->pc = 0x186600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186600u, 0x1861DCu, 0x1861E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1861E4u;
label_1861e4:
    // 0x1861e4: 0xc061b08  jal         func_186C20
    ctx->pc = 0x1861E4u;
    SET_GPR_U32(ctx, 31, 0x1861ECu);
    ctx->pc = 0x186C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186C20u, 0x1861E4u, 0x1861ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1861ECu;
label_1861ec:
    // 0x1861ec: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1861ECu;
    {
        const bool branch_taken_0x1861ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1861ec) {
            ctx->pc = 0x186264u;
            goto label_186264;
        }
    }
    ctx->pc = 0x1861F4u;
label_1861f4:
    // 0x1861f4: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x1861f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1861f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1861f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1861fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1861FCu;
    {
        const bool branch_taken_0x1861fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1861fc) {
            ctx->pc = 0x186218u;
            goto label_186218;
        }
    }
    ctx->pc = 0x186204u;
    // 0x186204: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x186204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x186208: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x186208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18620c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18620cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x186210: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x186210u;
    {
        const bool branch_taken_0x186210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x186210) {
            ctx->pc = 0x186264u;
            goto label_186264;
        }
    }
    ctx->pc = 0x186218u;
label_186218:
    // 0x186218: 0xc062818  jal         func_18A060
    ctx->pc = 0x186218u;
    SET_GPR_U32(ctx, 31, 0x186220u);
    ctx->pc = 0x18A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A060u, 0x186218u, 0x186220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186220u;
label_186220:
    // 0x186220: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x186220u;
    {
        const bool branch_taken_0x186220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186220) {
            ctx->pc = 0x186264u;
            goto label_186264;
        }
    }
    ctx->pc = 0x186228u;
label_186228:
    // 0x186228: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x186228u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x18622c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18622cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186230: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x186230u;
    {
        const bool branch_taken_0x186230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x186230) {
            ctx->pc = 0x186264u;
            goto label_186264;
        }
    }
    ctx->pc = 0x186238u;
    // 0x186238: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x186238u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x18623c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18623cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186240: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x186240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x186244: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x186244u;
    {
        const bool branch_taken_0x186244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x186244) {
            ctx->pc = 0x186264u;
            goto label_186264;
        }
    }
    ctx->pc = 0x18624Cu;
    // 0x18624c: 0xc062890  jal         func_18A240
    ctx->pc = 0x18624Cu;
    SET_GPR_U32(ctx, 31, 0x186254u);
    ctx->pc = 0x18A240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A240u, 0x18624Cu, 0x186254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186254u;
label_186254:
    // 0x186254: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x186254u;
    {
        const bool branch_taken_0x186254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186254) {
            ctx->pc = 0x186264u;
            goto label_186264;
        }
    }
    ctx->pc = 0x18625Cu;
label_18625c:
    // 0x18625c: 0xc062934  jal         func_18A4D0
    ctx->pc = 0x18625Cu;
    SET_GPR_U32(ctx, 31, 0x186264u);
    ctx->pc = 0x18A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A4D0u, 0x18625Cu, 0x186264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186264u;
label_186264:
    // 0x186264: 0xc071d2c  jal         func_1C74B0
    ctx->pc = 0x186264u;
    SET_GPR_U32(ctx, 31, 0x18626Cu);
    ctx->pc = 0x1C74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C74B0u, 0x186264u, 0x18626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18626Cu;
label_18626c:
    // 0x18626c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18626cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x186270: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x186270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x186274: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x186274u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x186278: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x186278u;
    {
        const bool branch_taken_0x186278 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x186278) {
            ctx->pc = 0x186288u;
            goto label_186288;
        }
    }
    ctx->pc = 0x186280u;
    // 0x186280: 0xc062c5c  jal         func_18B170
    ctx->pc = 0x186280u;
    SET_GPR_U32(ctx, 31, 0x186288u);
    ctx->pc = 0x18B170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B170u, 0x186280u, 0x186288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186288u;
label_186288:
    // 0x186288: 0xc061c24  jal         func_187090
    ctx->pc = 0x186288u;
    SET_GPR_U32(ctx, 31, 0x186290u);
    ctx->pc = 0x187090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187090u, 0x186288u, 0x186290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186290u;
label_186290:
    // 0x186290: 0xc061ce0  jal         func_187380
    ctx->pc = 0x186290u;
    SET_GPR_U32(ctx, 31, 0x186298u);
    ctx->pc = 0x187380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187380u, 0x186290u, 0x186298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186298u;
label_186298:
    // 0x186298: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x186298u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18629c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18629cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1862a0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1862a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1862a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1862A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1862A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1862ACu;
    // 0x1862ac: 0x0  nop
    ctx->pc = 0x1862acu;
    // NOP
    ctx->pc = 0x1862b0u;
}

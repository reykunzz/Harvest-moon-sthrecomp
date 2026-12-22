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

// Function: sub_00170A90
// Address: 0x170a90 - 0x170db0
void sub_00170A90_0x170a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170A90_0x170a90");
#endif

    switch (ctx->pc) {
        case 0x170accu: goto label_170acc;
        case 0x170b54u: goto label_170b54;
        case 0x170bacu: goto label_170bac;
        case 0x170bc8u: goto label_170bc8;
        case 0x170be4u: goto label_170be4;
        case 0x170c3cu: goto label_170c3c;
        case 0x170c78u: goto label_170c78;
        case 0x170cdcu: goto label_170cdc;
        case 0x170d40u: goto label_170d40;
        default: break;
    }

    ctx->pc = 0x170a90u;

    // 0x170a90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x170a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x170a94: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x170a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x170a98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x170a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x170a9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x170a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x170aa0: 0x93828990  lbu         $v0, -0x7670($gp)
    ctx->pc = 0x170aa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x170aa4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x170aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170aa8: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x170aa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x170aac: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x170AACu;
    {
        const bool branch_taken_0x170aac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x170aac) {
            ctx->pc = 0x170ACCu;
            goto label_170acc;
        }
    }
    ctx->pc = 0x170AB4u;
    // 0x170ab4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x170ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x170ab8: 0x93828990  lbu         $v0, -0x7670($gp)
    ctx->pc = 0x170ab8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x170abc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x170abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170ac0: 0x628823  subu        $s1, $v1, $v0
    ctx->pc = 0x170ac0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x170ac4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x170AC4u;
    {
        const bool branch_taken_0x170ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170ac4) {
            ctx->pc = 0x170ADCu;
            goto label_170adc;
        }
    }
    ctx->pc = 0x170ACCu;
label_170acc:
    // 0x170acc: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x170accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x170ad0: 0x93828990  lbu         $v0, -0x7670($gp)
    ctx->pc = 0x170ad0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x170ad4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x170ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170ad8: 0x628823  subu        $s1, $v1, $v0
    ctx->pc = 0x170ad8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_170adc:
    // 0x170adc: 0x93828991  lbu         $v0, -0x766F($gp)
    ctx->pc = 0x170adcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936977)));
    // 0x170ae0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x170ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170ae4: 0x2842001e  slti        $v0, $v0, 0x1E
    ctx->pc = 0x170ae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x170ae8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x170AE8u;
    {
        const bool branch_taken_0x170ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x170ae8) {
            ctx->pc = 0x170AF4u;
            goto label_170af4;
        }
    }
    ctx->pc = 0x170AF0u;
    // 0x170af0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x170af0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_170af4:
    // 0x170af4: 0x93828941  lbu         $v0, -0x76BF($gp)
    ctx->pc = 0x170af4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x170af8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x170af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170afc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x170afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x170b00: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x170b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x170b04: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x170b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x170b08: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x170b08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x170b0c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x170b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x170b10: 0x0  nop
    ctx->pc = 0x170b10u;
    // NOP
    // 0x170b14: 0x1010  mfhi        $v0
    ctx->pc = 0x170b14u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x170b18: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x170b18u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x170b1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x170b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x170b20: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x170b20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x170b24: 0x93828940  lbu         $v0, -0x76C0($gp)
    ctx->pc = 0x170b24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x170b28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x170b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170b2c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x170b2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x170b30: 0x93828941  lbu         $v0, -0x76BF($gp)
    ctx->pc = 0x170b30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x170b34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x170b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170b38: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x170b38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x170b3c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x170B3Cu;
    {
        const bool branch_taken_0x170b3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x170b3c) {
            ctx->pc = 0x170B54u;
            goto label_170b54;
        }
    }
    ctx->pc = 0x170B44u;
    // 0x170b44: 0x93828941  lbu         $v0, -0x76BF($gp)
    ctx->pc = 0x170b44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x170b48: 0xa3828940  sb          $v0, -0x76C0($gp)
    ctx->pc = 0x170b48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 2));
    // 0x170b4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x170B4Cu;
    {
        const bool branch_taken_0x170b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170b4c) {
            ctx->pc = 0x170B5Cu;
            goto label_170b5c;
        }
    }
    ctx->pc = 0x170B54u;
label_170b54:
    // 0x170b54: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x170b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x170b58: 0xa3828940  sb          $v0, -0x76C0($gp)
    ctx->pc = 0x170b58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 2));
label_170b5c:
    // 0x170b5c: 0x93828943  lbu         $v0, -0x76BD($gp)
    ctx->pc = 0x170b5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936899)));
    // 0x170b60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x170b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170b64: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x170b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x170b68: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x170b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x170b6c: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x170b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x170b70: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x170b70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x170b74: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x170b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x170b78: 0x0  nop
    ctx->pc = 0x170b78u;
    // NOP
    // 0x170b7c: 0x1010  mfhi        $v0
    ctx->pc = 0x170b7cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x170b80: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x170b80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x170b84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x170b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x170b88: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x170b88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x170b8c: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x170b8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x170b90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x170b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170b94: 0x438023  subu        $s0, $v0, $v1
    ctx->pc = 0x170b94u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x170b98: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x170B98u;
    {
        const bool branch_taken_0x170b98 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x170b98) {
            ctx->pc = 0x170BACu;
            goto label_170bac;
        }
    }
    ctx->pc = 0x170BA0u;
    // 0x170ba0: 0xa3808942  sb          $zero, -0x76BE($gp)
    ctx->pc = 0x170ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 0));
    // 0x170ba4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x170BA4u;
    {
        const bool branch_taken_0x170ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170ba4) {
            ctx->pc = 0x170BB4u;
            goto label_170bb4;
        }
    }
    ctx->pc = 0x170BACu;
label_170bac:
    // 0x170bac: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x170bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x170bb0: 0xa3828942  sb          $v0, -0x76BE($gp)
    ctx->pc = 0x170bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 2));
label_170bb4:
    // 0x170bb4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x170bb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x170bb8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x170bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x170bbc: 0x3445423f  ori         $a1, $v0, 0x423F
    ctx->pc = 0x170bbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x170bc0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x170BC0u;
    SET_GPR_U32(ctx, 31, 0x170BC8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x170BC0u, 0x170BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170BC8u;
label_170bc8:
    // 0x170bc8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x170BC8u;
    {
        const bool branch_taken_0x170bc8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x170bc8) {
            ctx->pc = 0x170BE4u;
            goto label_170be4;
        }
    }
    ctx->pc = 0x170BD0u;
    // 0x170bd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170bd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170bd4: 0x0  nop
    ctx->pc = 0x170bd4u;
    // NOP
    // 0x170bd8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x170bd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x170bdc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x170BDCu;
    {
        const bool branch_taken_0x170bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170bdc) {
            ctx->pc = 0x170C00u;
            goto label_170c00;
        }
    }
    ctx->pc = 0x170BE4u;
label_170be4:
    // 0x170be4: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x170be4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x170be8: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x170be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x170bec: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x170becu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x170bf0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x170bf0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170bf4: 0x0  nop
    ctx->pc = 0x170bf4u;
    // NOP
    // 0x170bf8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x170bf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x170bfc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x170bfcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_170c00:
    // 0x170c00: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x170c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x170c04: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x170c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x170c08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x170c08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170c0c: 0x0  nop
    ctx->pc = 0x170c0cu;
    // NOP
    // 0x170c10: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x170c10u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x170c14: 0x0  nop
    ctx->pc = 0x170c14u;
    // NOP
    // 0x170c18: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x170c18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x170c1c: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x170c1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x170c20: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x170C20u;
    {
        const bool branch_taken_0x170c20 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x170c20) {
            ctx->pc = 0x170C3Cu;
            goto label_170c3c;
        }
    }
    ctx->pc = 0x170C28u;
    // 0x170c28: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x170c28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170c2c: 0x0  nop
    ctx->pc = 0x170c2cu;
    // NOP
    // 0x170c30: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x170c30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x170c34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x170C34u;
    {
        const bool branch_taken_0x170c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170c34) {
            ctx->pc = 0x170C58u;
            goto label_170c58;
        }
    }
    ctx->pc = 0x170C3Cu;
label_170c3c:
    // 0x170c3c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x170c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x170c40: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x170c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x170c44: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x170c44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x170c48: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x170c48u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170c4c: 0x0  nop
    ctx->pc = 0x170c4cu;
    // NOP
    // 0x170c50: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x170c50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x170c54: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x170c54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_170c58:
    // 0x170c58: 0x93838943  lbu         $v1, -0x76BD($gp)
    ctx->pc = 0x170c58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936899)));
    // 0x170c5c: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x170C5Cu;
    {
        const bool branch_taken_0x170c5c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x170c5c) {
            ctx->pc = 0x170C78u;
            goto label_170c78;
        }
    }
    ctx->pc = 0x170C64u;
    // 0x170c64: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x170c64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170c68: 0x0  nop
    ctx->pc = 0x170c68u;
    // NOP
    // 0x170c6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x170c6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x170c70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x170C70u;
    {
        const bool branch_taken_0x170c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170c70) {
            ctx->pc = 0x170C94u;
            goto label_170c94;
        }
    }
    ctx->pc = 0x170C78u;
label_170c78:
    // 0x170c78: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x170c78u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x170c7c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x170c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x170c80: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x170c80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x170c84: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x170c84u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170c88: 0x0  nop
    ctx->pc = 0x170c88u;
    // NOP
    // 0x170c8c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x170c8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x170c90: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x170c90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_170c94:
    // 0x170c94: 0x0  nop
    ctx->pc = 0x170c94u;
    // NOP
    // 0x170c98: 0x0  nop
    ctx->pc = 0x170c98u;
    // NOP
    // 0x170c9c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x170c9cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x170ca0: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x170ca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x170ca4: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x170ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170ca8: 0x3c033f4c  lui         $v1, 0x3F4C
    ctx->pc = 0x170ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16204 << 16));
    // 0x170cac: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x170cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x170cb0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x170cb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170cb4: 0x0  nop
    ctx->pc = 0x170cb4u;
    // NOP
    // 0x170cb8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x170cb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170cbc: 0x0  nop
    ctx->pc = 0x170cbcu;
    // NOP
    // 0x170cc0: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x170CC0u;
    {
        const bool branch_taken_0x170cc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x170cc0) {
            ctx->pc = 0x170CDCu;
            goto label_170cdc;
        }
    }
    ctx->pc = 0x170CC8u;
    // 0x170cc8: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x170cc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x170ccc: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x170cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x170cd0: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x170cd0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
    // 0x170cd4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x170CD4u;
    {
        const bool branch_taken_0x170cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170cd4) {
            ctx->pc = 0x170D94u;
            goto label_170d94;
        }
    }
    ctx->pc = 0x170CDCu;
label_170cdc:
    // 0x170cdc: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x170cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170ce0: 0x3c033f26  lui         $v1, 0x3F26
    ctx->pc = 0x170ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16166 << 16));
    // 0x170ce4: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x170ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x170ce8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x170ce8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170cec: 0x0  nop
    ctx->pc = 0x170cecu;
    // NOP
    // 0x170cf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x170cf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170cf4: 0x0  nop
    ctx->pc = 0x170cf4u;
    // NOP
    // 0x170cf8: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x170CF8u;
    {
        const bool branch_taken_0x170cf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x170cf8) {
            ctx->pc = 0x170D40u;
            goto label_170d40;
        }
    }
    ctx->pc = 0x170D00u;
    // 0x170d00: 0x3c034205  lui         $v1, 0x4205
    ctx->pc = 0x170d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16901 << 16));
    // 0x170d04: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x170d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x170d08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x170d08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170d0c: 0x0  nop
    ctx->pc = 0x170d0cu;
    // NOP
    // 0x170d10: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x170d10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x170d14: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x170d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170d18: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x170d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x170d1c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x170d1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170d20: 0x0  nop
    ctx->pc = 0x170d20u;
    // NOP
    // 0x170d24: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x170D24u;
    {
        const bool branch_taken_0x170d24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x170d24) {
            ctx->pc = 0x170D94u;
            goto label_170d94;
        }
    }
    ctx->pc = 0x170D2Cu;
    // 0x170d2c: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x170d2cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x170d30: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x170d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x170d34: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x170d34u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
    // 0x170d38: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x170D38u;
    {
        const bool branch_taken_0x170d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170d38) {
            ctx->pc = 0x170D94u;
            goto label_170d94;
        }
    }
    ctx->pc = 0x170D40u;
label_170d40:
    // 0x170d40: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x170d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170d44: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x170d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x170d48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x170d48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170d4c: 0x0  nop
    ctx->pc = 0x170d4cu;
    // NOP
    // 0x170d50: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x170d50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170d54: 0x0  nop
    ctx->pc = 0x170d54u;
    // NOP
    // 0x170d58: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x170D58u;
    {
        const bool branch_taken_0x170d58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x170d58) {
            ctx->pc = 0x170D94u;
            goto label_170d94;
        }
    }
    ctx->pc = 0x170D60u;
    // 0x170d60: 0x3c034148  lui         $v1, 0x4148
    ctx->pc = 0x170d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16712 << 16));
    // 0x170d64: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x170d64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170d68: 0x0  nop
    ctx->pc = 0x170d68u;
    // NOP
    // 0x170d6c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x170d6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x170d70: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x170d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170d74: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x170d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x170d78: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x170d78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170d7c: 0x0  nop
    ctx->pc = 0x170d7cu;
    // NOP
    // 0x170d80: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x170D80u;
    {
        const bool branch_taken_0x170d80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x170d80) {
            ctx->pc = 0x170D94u;
            goto label_170d94;
        }
    }
    ctx->pc = 0x170D88u;
    // 0x170d88: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x170d88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x170d8c: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x170d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x170d90: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x170d90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
label_170d94:
    // 0x170d94: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x170d94u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x170d98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x170d98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170d9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x170d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170da0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x170da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x170da4: 0x3e00008  jr          $ra
    ctx->pc = 0x170DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170DACu;
    // 0x170dac: 0x0  nop
    ctx->pc = 0x170dacu;
    // NOP
    ctx->pc = 0x170db0u;
}

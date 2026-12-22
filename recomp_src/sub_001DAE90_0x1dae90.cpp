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

// Function: sub_001DAE90
// Address: 0x1dae90 - 0x1db200
void sub_001DAE90_0x1dae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAE90_0x1dae90");
#endif

    switch (ctx->pc) {
        case 0x1daf68u: goto label_1daf68;
        case 0x1dafb4u: goto label_1dafb4;
        case 0x1dafccu: goto label_1dafcc;
        case 0x1daff4u: goto label_1daff4;
        case 0x1db0a8u: goto label_1db0a8;
        case 0x1db0bcu: goto label_1db0bc;
        case 0x1db0d0u: goto label_1db0d0;
        case 0x1db150u: goto label_1db150;
        case 0x1db1a4u: goto label_1db1a4;
        case 0x1db1ccu: goto label_1db1cc;
        default: break;
    }

    ctx->pc = 0x1dae90u;

    // 0x1dae90: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1dae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1dae94: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x1dae94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x1dae98: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1dae98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1dae9c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1dae9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1daea0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1daea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1daea4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1daea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1daea8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1daea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1daeac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1daeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1daeb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1daeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1daeb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1daeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1daeb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1daeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1daebc: 0xa3a400b8  sb          $a0, 0xB8($sp)
    ctx->pc = 0x1daebcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 184), (uint8_t)GPR_U32(ctx, 4));
    // 0x1daec0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daec4: 0x8c520024  lw          $s2, 0x24($v0)
    ctx->pc = 0x1daec4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1daec8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daecc: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1daeccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1daed0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1daed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daed4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1daed4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daed8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1daed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1daedc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daee0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1daee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1daee4: 0x8c540014  lw          $s4, 0x14($v0)
    ctx->pc = 0x1daee4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1daee8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daeec: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1daeecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1daef0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1daef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daef4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1daef4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daef8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1daef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1daefc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daf00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1daf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1daf04: 0x8c53001c  lw          $s3, 0x1C($v0)
    ctx->pc = 0x1daf04u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1daf08: 0x83a200b8  lb          $v0, 0xB8($sp)
    ctx->pc = 0x1daf08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1daf0c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1daf0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daf10: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1daf10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daf14: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DAF14u;
    {
        const bool branch_taken_0x1daf14 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1daf14) {
            ctx->pc = 0x1DAF68u;
            goto label_1daf68;
        }
    }
    ctx->pc = 0x1DAF1Cu;
    // 0x1daf1c: 0x26620008  addiu       $v0, $s3, 0x8
    ctx->pc = 0x1daf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1daf20: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x1daf20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x1daf24: 0x26770004  addiu       $s7, $s3, 0x4
    ctx->pc = 0x1daf24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1daf28: 0x7260f628  paddub      $fp, $s3, $zero
    ctx->pc = 0x1daf28u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1daf2c: 0x72608e28  paddub      $s1, $s3, $zero
    ctx->pc = 0x1daf2cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1daf30: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daf34: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1daf34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1daf38: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1daf38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daf3c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1daf3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1daf40: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daf44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1daf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1daf48: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1daf48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1daf4c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1daf4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daf50: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1daf50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daf54: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1daf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1daf58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1daf58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1daf5c: 0x282b021  addu        $s6, $s4, $v0
    ctx->pc = 0x1daf5cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1daf60: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1DAF60u;
    {
        const bool branch_taken_0x1daf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daf60) {
            ctx->pc = 0x1DAFA8u;
            goto label_1dafa8;
        }
    }
    ctx->pc = 0x1DAF68u;
label_1daf68:
    // 0x1daf68: 0xafb300ac  sw          $s3, 0xAC($sp)
    ctx->pc = 0x1daf68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 19));
    // 0x1daf6c: 0x7260be28  paddub      $s7, $s3, $zero
    ctx->pc = 0x1daf6cu;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1daf70: 0x267e0004  addiu       $fp, $s3, 0x4
    ctx->pc = 0x1daf70u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1daf74: 0x26710008  addiu       $s1, $s3, 0x8
    ctx->pc = 0x1daf74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1daf78: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daf78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daf7c: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1daf7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1daf80: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1daf80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daf84: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1daf84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1daf88: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1daf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1daf8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1daf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1daf90: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1daf90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1daf94: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1daf94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1daf98: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1daf98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1daf9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1daf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dafa0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dafa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dafa4: 0x282b021  addu        $s6, $s4, $v0
    ctx->pc = 0x1dafa4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_1dafa8:
    // 0x1dafa8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1dafa8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dafac: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1DAFACu;
    {
        const bool branch_taken_0x1dafac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dafac) {
            ctx->pc = 0x1DB080u;
            goto label_1db080;
        }
    }
    ctx->pc = 0x1DAFB4u;
label_1dafb4:
    // 0x1dafb4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1dafb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dafb8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dafb8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dafbc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1dafbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1dafc0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1dafc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dafc4: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1DAFC4u;
    SET_GPR_U32(ctx, 31, 0x1DAFCCu);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1DAFC4u, 0x1DAFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFCCu;
label_1dafcc:
    // 0x1dafcc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1dafccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dafd0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dafd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dafd4: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x1dafd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1dafd8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1dafd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dafdc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dafdcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dafe0: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x1dafe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x1dafe4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1dafe4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dafe8: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1dafe8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dafec: 0xc076f7c  jal         func_1DBDF0
    ctx->pc = 0x1DAFECu;
    SET_GPR_U32(ctx, 31, 0x1DAFF4u);
    ctx->pc = 0x1DBDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBDF0u, 0x1DAFECu, 0x1DAFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFF4u;
label_1daff4:
    // 0x1daff4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1daff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1daff8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1daff8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1daffc: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x1daffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1db000: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db004: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db004u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db008: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x1db008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1db00c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1db00cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1db010: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x1db010u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1db014: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1db014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db018: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1db018u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db01c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db020: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db020u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db024: 0x2422821  addu        $a1, $s2, $v0
    ctx->pc = 0x1db024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1db028: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db02c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db02cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db030: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x1db030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1db034: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1db034u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1db038: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x1db038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1db03c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1db03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db040: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1db040u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db044: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db048: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db048u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db04c: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x1db04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1db050: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db054: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db054u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db058: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x1db058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1db05c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1db05cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1db060: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x1db060u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1db064: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1db064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db068: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1db068u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db06c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1db06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db070: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x1db070u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db074: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1db074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1db078: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1db078u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1db07c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1db07cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1db080:
    // 0x1db080: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db084: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db084u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db088: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1db088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1db08c: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1DB08Cu;
    {
        const bool branch_taken_0x1db08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db08c) {
            ctx->pc = 0x1DAFB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dafb4;
        }
    }
    ctx->pc = 0x1DB094u;
    // 0x1db094: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x1db094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1db098: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1db098u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1db09c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1db09cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1db0a0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1DB0A0u;
    SET_GPR_U32(ctx, 31, 0x1DB0A8u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1DB0A0u, 0x1DB0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0A8u;
label_1db0a8:
    // 0x1db0a8: 0x73c02628  paddub      $a0, $fp, $zero
    ctx->pc = 0x1db0a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 30), GPR_VEC(ctx, 0)));
    // 0x1db0ac: 0x72e02e28  paddub      $a1, $s7, $zero
    ctx->pc = 0x1db0acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    // 0x1db0b0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1db0b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1db0b4: 0xc045a1c  jal         func_116870
    ctx->pc = 0x1DB0B4u;
    SET_GPR_U32(ctx, 31, 0x1DB0BCu);
    ctx->pc = 0x116870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116870u, 0x1DB0B4u, 0x1DB0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0BCu;
label_1db0bc:
    // 0x1db0bc: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x1db0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1db0c0: 0x27a500a8  addiu       $a1, $sp, 0xA8
    ctx->pc = 0x1db0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1db0c4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1db0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1db0c8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1DB0C8u;
    SET_GPR_U32(ctx, 31, 0x1DB0D0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1DB0C8u, 0x1DB0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0D0u;
label_1db0d0:
    // 0x1db0d0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db0d4: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1db0d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1db0d8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1db0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db0dc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1db0dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1db0e0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db0e4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1db0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db0e8: 0x8083000c  lb          $v1, 0xC($a0)
    ctx->pc = 0x1db0e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1db0ec: 0x83a200b8  lb          $v0, 0xB8($sp)
    ctx->pc = 0x1db0ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1db0f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1db0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1db0f4: 0xa082000c  sb          $v0, 0xC($a0)
    ctx->pc = 0x1db0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db0f8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db0fc: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1db0fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1db100: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1db100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db104: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1db104u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1db108: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1db108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1db10c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db110: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1db110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db114: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db118: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1db118u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1db11c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1db11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db120: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1db120u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1db124: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db128: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1db128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db12c: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1db12cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1db130: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1db130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db134: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1db134u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1db138: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1db138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1db13c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1db13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1db140: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x1db140u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db144: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1db144u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1db148: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1DB148u;
    {
        const bool branch_taken_0x1db148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db148) {
            ctx->pc = 0x1DB1B0u;
            goto label_1db1b0;
        }
    }
    ctx->pc = 0x1DB150u;
label_1db150:
    // 0x1db150: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db154: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db154u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db158: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x1db158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1db15c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db160: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db160u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db164: 0x2822821  addu        $a1, $s4, $v0
    ctx->pc = 0x1db164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1db168: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db16c: 0x8042002a  lb          $v0, 0x2A($v0)
    ctx->pc = 0x1db16cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1db170: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1db170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db174: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1db174u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1db178: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1db178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1db17c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1db17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db180: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1db180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1db184: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db188: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db188u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db18c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1db18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db190: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1db190u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db194: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1db194u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1db198: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1db198u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1db19c: 0xc076fb4  jal         func_1DBED0
    ctx->pc = 0x1DB19Cu;
    SET_GPR_U32(ctx, 31, 0x1DB1A4u);
    ctx->pc = 0x1DBED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBED0u, 0x1DB19Cu, 0x1DB1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1A4u;
label_1db1a4:
    // 0x1db1a4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1db1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1db1a8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1db1a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1db1ac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1db1acu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1db1b0:
    // 0x1db1b0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db1b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db1b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db1b8: 0x2842000c  slti        $v0, $v0, 0xC
    ctx->pc = 0x1db1b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1db1bc: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1DB1BCu;
    {
        const bool branch_taken_0x1db1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db1bc) {
            ctx->pc = 0x1DB150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db150;
        }
    }
    ctx->pc = 0x1DB1C4u;
    // 0x1db1c4: 0xc0773cc  jal         func_1DCF30
    ctx->pc = 0x1DB1C4u;
    SET_GPR_U32(ctx, 31, 0x1DB1CCu);
    ctx->pc = 0x1DCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCF30u, 0x1DB1C4u, 0x1DB1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1CCu;
label_1db1cc:
    // 0x1db1cc: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x1db1ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1db1d0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1db1d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1db1d4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1db1d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1db1d8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1db1d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db1dc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1db1dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db1e0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1db1e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db1e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1db1e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db1e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1db1e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db1ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1db1ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db1f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1db1f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db1f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x1db1f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1db1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB200u;
}

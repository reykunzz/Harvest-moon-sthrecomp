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

// Function: sub_001E11E0
// Address: 0x1e11e0 - 0x1e1300
void sub_001E11E0_0x1e11e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E11E0_0x1e11e0");
#endif

    switch (ctx->pc) {
        case 0x1e11f0u: goto label_1e11f0;
        case 0x1e1204u: goto label_1e1204;
        case 0x1e121cu: goto label_1e121c;
        case 0x1e122cu: goto label_1e122c;
        case 0x1e1240u: goto label_1e1240;
        case 0x1e1248u: goto label_1e1248;
        case 0x1e1250u: goto label_1e1250;
        case 0x1e1260u: goto label_1e1260;
        case 0x1e1274u: goto label_1e1274;
        case 0x1e12a4u: goto label_1e12a4;
        case 0x1e12acu: goto label_1e12ac;
        case 0x1e12bcu: goto label_1e12bc;
        case 0x1e12ccu: goto label_1e12cc;
        case 0x1e12d4u: goto label_1e12d4;
        case 0x1e12e4u: goto label_1e12e4;
        case 0x1e12ecu: goto label_1e12ec;
        default: break;
    }

    ctx->pc = 0x1e11e0u;

    // 0x1e11e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e11e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e11e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e11e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e11e8: 0xc07867c  jal         func_1E19F0
    ctx->pc = 0x1E11E8u;
    SET_GPR_U32(ctx, 31, 0x1E11F0u);
    ctx->pc = 0x1E19F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E19F0u, 0x1E11E8u, 0x1E11F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11F0u;
label_1e11f0:
    // 0x1e11f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e11f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e11f4: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1E11F4u;
    {
        const bool branch_taken_0x1e11f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e11f4) {
            ctx->pc = 0x1E12D4u;
            goto label_1e12d4;
        }
    }
    ctx->pc = 0x1E11FCu;
    // 0x1e11fc: 0xc078de4  jal         func_1E3790
    ctx->pc = 0x1E11FCu;
    SET_GPR_U32(ctx, 31, 0x1E1204u);
    ctx->pc = 0x1E3790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3790u, 0x1E11FCu, 0x1E1204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1204u;
label_1e1204:
    // 0x1e1204: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1208: 0xa062000b  sb          $v0, 0xB($v1)
    ctx->pc = 0x1e1208u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e120c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e120cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1210: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e1210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1214: 0xc078c70  jal         func_1E31C0
    ctx->pc = 0x1E1214u;
    SET_GPR_U32(ctx, 31, 0x1E121Cu);
    ctx->pc = 0x1E31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E31C0u, 0x1E1214u, 0x1E121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E121Cu;
label_1e121c:
    // 0x1e121c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e121cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1220: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1e1220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1e1224: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E1224u;
    SET_GPR_U32(ctx, 31, 0x1E122Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E1224u, 0x1E122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E122Cu;
label_1e122c:
    // 0x1e122c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E122Cu;
    {
        const bool branch_taken_0x1e122c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e122c) {
            ctx->pc = 0x1E1250u;
            goto label_1e1250;
        }
    }
    ctx->pc = 0x1E1234u;
    // 0x1e1234: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e1234u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1238: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E1238u;
    SET_GPR_U32(ctx, 31, 0x1E1240u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E1238u, 0x1E1240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1240u;
label_1e1240:
    // 0x1e1240: 0xc078b5c  jal         func_1E2D70
    ctx->pc = 0x1E1240u;
    SET_GPR_U32(ctx, 31, 0x1E1248u);
    ctx->pc = 0x1E2D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2D70u, 0x1E1240u, 0x1E1248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1248u;
label_1e1248:
    // 0x1e1248: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1E1248u;
    {
        const bool branch_taken_0x1e1248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1248) {
            ctx->pc = 0x1E12E4u;
            goto label_1e12e4;
        }
    }
    ctx->pc = 0x1E1250u;
label_1e1250:
    // 0x1e1250: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e1250u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1254: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1e1254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e1258: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E1258u;
    SET_GPR_U32(ctx, 31, 0x1E1260u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E1258u, 0x1E1260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1260u;
label_1e1260:
    // 0x1e1260: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E1260u;
    {
        const bool branch_taken_0x1e1260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1260) {
            ctx->pc = 0x1E12ACu;
            goto label_1e12ac;
        }
    }
    ctx->pc = 0x1E1268u;
    // 0x1e1268: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e1268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e126c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E126Cu;
    SET_GPR_U32(ctx, 31, 0x1E1274u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E126Cu, 0x1E1274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1274u;
label_1e1274:
    // 0x1e1274: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1e1274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e1278: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e127c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e127cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e1280: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1e1280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e1284: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1288: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1e1288u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e128c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e128cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1290: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x1e1290u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e1294: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e1294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1298: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e1298u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e129c: 0xc078c70  jal         func_1E31C0
    ctx->pc = 0x1E129Cu;
    SET_GPR_U32(ctx, 31, 0x1E12A4u);
    ctx->pc = 0x1E31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E31C0u, 0x1E129Cu, 0x1E12A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12A4u;
label_1e12a4:
    // 0x1e12a4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1E12A4u;
    {
        const bool branch_taken_0x1e12a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e12a4) {
            ctx->pc = 0x1E12E4u;
            goto label_1e12e4;
        }
    }
    ctx->pc = 0x1E12ACu;
label_1e12ac:
    // 0x1e12ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e12acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e12b0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1e12b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e12b4: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E12B4u;
    SET_GPR_U32(ctx, 31, 0x1E12BCu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E12B4u, 0x1E12BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12BCu;
label_1e12bc:
    // 0x1e12bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E12BCu;
    {
        const bool branch_taken_0x1e12bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e12bc) {
            ctx->pc = 0x1E12E4u;
            goto label_1e12e4;
        }
    }
    ctx->pc = 0x1E12C4u;
    // 0x1e12c4: 0xc0789a8  jal         func_1E26A0
    ctx->pc = 0x1E12C4u;
    SET_GPR_U32(ctx, 31, 0x1E12CCu);
    ctx->pc = 0x1E26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26A0u, 0x1E12C4u, 0x1E12CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12CCu;
label_1e12cc:
    // 0x1e12cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E12CCu;
    {
        const bool branch_taken_0x1e12cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e12cc) {
            ctx->pc = 0x1E12E4u;
            goto label_1e12e4;
        }
    }
    ctx->pc = 0x1E12D4u;
label_1e12d4:
    // 0x1e12d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e12d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e12d8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e12d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e12dc: 0xc078c70  jal         func_1E31C0
    ctx->pc = 0x1E12DCu;
    SET_GPR_U32(ctx, 31, 0x1E12E4u);
    ctx->pc = 0x1E31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E31C0u, 0x1E12DCu, 0x1E12E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12E4u;
label_1e12e4:
    // 0x1e12e4: 0xc078848  jal         func_1E2120
    ctx->pc = 0x1E12E4u;
    SET_GPR_U32(ctx, 31, 0x1E12ECu);
    ctx->pc = 0x1E2120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2120u, 0x1E12E4u, 0x1E12ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12ECu;
label_1e12ec:
    // 0x1e12ec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e12ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e12f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e12f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e12f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E12F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E12F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E12FCu;
    // 0x1e12fc: 0x0  nop
    ctx->pc = 0x1e12fcu;
    // NOP
    ctx->pc = 0x1e1300u;
}

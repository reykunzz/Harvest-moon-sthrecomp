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

// Function: sub_001DC230
// Address: 0x1dc230 - 0x1dc400
void sub_001DC230_0x1dc230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC230_0x1dc230");
#endif

    switch (ctx->pc) {
        case 0x1dc2b0u: goto label_1dc2b0;
        case 0x1dc3d4u: goto label_1dc3d4;
        default: break;
    }

    ctx->pc = 0x1dc230u;

    // 0x1dc230: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1dc230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1dc234: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1dc234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1dc238: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dc238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dc23c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc240: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x1dc240u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dc244: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x1dc244u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dc248: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x1dc248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x1dc24c: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x1dc24cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x1dc250: 0x83a20038  lb          $v0, 0x38($sp)
    ctx->pc = 0x1dc250u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dc254: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc258: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc258u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc25c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dc25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc260: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1dc260u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1dc264: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc268: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dc268u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc26c: 0x83a20038  lb          $v0, 0x38($sp)
    ctx->pc = 0x1dc26cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dc270: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc274: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc274u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc278: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dc278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc27c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x1dc27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x1dc280: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC280u;
    {
        const bool branch_taken_0x1dc280 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1dc280) {
            ctx->pc = 0x1DC294u;
            goto label_1dc294;
        }
    }
    ctx->pc = 0x1DC288u;
    // 0x1dc288: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DC288u;
    {
        const bool branch_taken_0x1dc288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc288) {
            ctx->pc = 0x1DC294u;
            goto label_1dc294;
        }
    }
    ctx->pc = 0x1DC290u;
    // 0x1dc290: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1dc290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_1dc294:
    // 0x1dc294: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc298: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1dc298u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc29c: 0x83a20030  lb          $v0, 0x30($sp)
    ctx->pc = 0x1dc29cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc2a0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1dc2a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc2a4: 0x83a50038  lb          $a1, 0x38($sp)
    ctx->pc = 0x1dc2a4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dc2a8: 0xc076f58  jal         func_1DBD60
    ctx->pc = 0x1DC2A8u;
    SET_GPR_U32(ctx, 31, 0x1DC2B0u);
    ctx->pc = 0x1DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBD60u, 0x1DC2A8u, 0x1DC2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC2B0u;
label_1dc2b0:
    // 0x1dc2b0: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1dc2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1dc2b4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1dc2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1dc2b8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1dc2b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc2bc: 0x83a20030  lb          $v0, 0x30($sp)
    ctx->pc = 0x1dc2bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc2c0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc2c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc2c4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc2c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc2c8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc2cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc2d0: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dc2d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dc2d4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dc2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc2d8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dc2d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dc2dc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1dc2dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dc2e0: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1DC2E0u;
    {
        const bool branch_taken_0x1dc2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc2e0) {
            ctx->pc = 0x1DC3D4u;
            goto label_1dc3d4;
        }
    }
    ctx->pc = 0x1DC2E8u;
    // 0x1dc2e8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1dc2e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc2ec: 0x83a20030  lb          $v0, 0x30($sp)
    ctx->pc = 0x1dc2ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc2f0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc2f4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc2f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc2f8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc2fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc300: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dc300u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dc304: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dc304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc308: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dc308u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dc30c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1dc30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1dc310: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1dc310u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dc314: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x1DC314u;
    {
        const bool branch_taken_0x1dc314 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc314) {
            ctx->pc = 0x1DC3D4u;
            goto label_1dc3d4;
        }
    }
    ctx->pc = 0x1DC31Cu;
    // 0x1dc31c: 0x83a20030  lb          $v0, 0x30($sp)
    ctx->pc = 0x1dc31cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc320: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc324: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc324u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc328: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc32c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc330: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dc330u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dc334: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc338: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc338u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc33c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc340: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dc340u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc344: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1dc344u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc348: 0x83a20030  lb          $v0, 0x30($sp)
    ctx->pc = 0x1dc348u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc34c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dc34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc350: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dc350u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dc354: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dc354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc358: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc35c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc360: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1dc360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1dc364: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1dc364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dc368: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1dc368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dc36c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1dc36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dc370: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1dc370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dc374: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1dc374u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1dc378: 0x83a20030  lb          $v0, 0x30($sp)
    ctx->pc = 0x1dc378u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc37c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc380: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc380u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc384: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dc384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dc388: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc38c: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dc38cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dc390: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc394: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc394u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc398: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dc398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dc39c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dc39cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc3a0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dc3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc3a4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1dc3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dc3a8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1dc3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc3ac: 0x83a20030  lb          $v0, 0x30($sp)
    ctx->pc = 0x1dc3acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc3b0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dc3b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc3b4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dc3b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dc3b8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1dc3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1dc3bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc3c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dc3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc3c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1dc3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dc3c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc3c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc3cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC3CCu;
    {
        const bool branch_taken_0x1dc3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc3cc) {
            ctx->pc = 0x1DC3E0u;
            goto label_1dc3e0;
        }
    }
    ctx->pc = 0x1DC3D4u;
label_1dc3d4:
    // 0x1dc3d4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1dc3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dc3d8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1dc3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1dc3dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dc3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1dc3e0:
    // 0x1dc3e0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1dc3e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc3e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dc3e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc3e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc3e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc3ec: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1dc3ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1dc3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC3F8u;
    // 0x1dc3f8: 0x0  nop
    ctx->pc = 0x1dc3f8u;
    // NOP
    // 0x1dc3fc: 0x0  nop
    ctx->pc = 0x1dc3fcu;
    // NOP
    ctx->pc = 0x1dc400u;
}

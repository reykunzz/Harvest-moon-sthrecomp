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

// Function: sub_001DB270
// Address: 0x1db270 - 0x1db4b0
void sub_001DB270_0x1db270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB270_0x1db270");
#endif

    switch (ctx->pc) {
        case 0x1db31cu: goto label_1db31c;
        case 0x1db344u: goto label_1db344;
        case 0x1db3fcu: goto label_1db3fc;
        case 0x1db41cu: goto label_1db41c;
        case 0x1db440u: goto label_1db440;
        default: break;
    }

    ctx->pc = 0x1db270u;

    // 0x1db270: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1db270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1db274: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x1db274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x1db278: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1db278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1db27c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1db27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1db280: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1db280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1db284: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1db284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1db288: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1db288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1db28c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1db28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1db290: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db294: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x1db294u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1db298: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x1db298u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1db29c: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x1db29cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1db2a0: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db2a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1db2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1db2a8: 0x8063000c  lb          $v1, 0xC($v1)
    ctx->pc = 0x1db2a8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1db2ac: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1db2acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1db2b0: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1db2b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1db2b4: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db2b8: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1db2b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1db2bc: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1db2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1db2c0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1db2c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1db2c4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1db2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1db2c8: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1db2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1db2cc: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1db2ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1db2d0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1db2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1db2d4: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db2d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1db2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1db2dc: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x1db2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1db2e0: 0x658821  addu        $s1, $v1, $a1
    ctx->pc = 0x1db2e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1db2e4: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1db2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1db2e8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1db2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1db2ec: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db2f0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1db2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1db2f4: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db2f8: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1db2f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1db2fc: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1db2fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1db300: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1db300u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1db304: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1db304u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1db308: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x1db308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1db30c: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x1db30cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1db310: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1db310u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1db314: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1DB314u;
    {
        const bool branch_taken_0x1db314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db314) {
            ctx->pc = 0x1DB350u;
            goto label_1db350;
        }
    }
    ctx->pc = 0x1DB31Cu;
label_1db31c:
    // 0x1db31c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db320: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db320u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db324: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x1db324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1db328: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db32c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db32cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db330: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1db330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1db334: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1db334u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1db338: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1db338u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db33c: 0xc076f7c  jal         func_1DBDF0
    ctx->pc = 0x1DB33Cu;
    SET_GPR_U32(ctx, 31, 0x1DB344u);
    ctx->pc = 0x1DBDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBDF0u, 0x1DB33Cu, 0x1DB344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB344u;
label_1db344:
    // 0x1db344: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1db344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1db348: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1db348u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1db34c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1db34cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1db350:
    // 0x1db350: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1db350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db354: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1db354u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1db358: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x1db358u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1db35c: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1DB35Cu;
    {
        const bool branch_taken_0x1db35c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db35c) {
            ctx->pc = 0x1DB31Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db31c;
        }
    }
    ctx->pc = 0x1DB364u;
    // 0x1db364: 0x8f848afc  lw          $a0, -0x7504($gp)
    ctx->pc = 0x1db364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db368: 0x80830007  lb          $v1, 0x7($a0)
    ctx->pc = 0x1db368u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x1db36c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1db36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1db370: 0xa0830007  sb          $v1, 0x7($a0)
    ctx->pc = 0x1db370u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db374: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db378: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1db378u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1db37c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1db37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1db380: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1db380u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1db384: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1db384u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1db388: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1DB388u;
    {
        const bool branch_taken_0x1db388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db388) {
            ctx->pc = 0x1DB47Cu;
            goto label_1db47c;
        }
    }
    ctx->pc = 0x1DB390u;
    // 0x1db390: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x1db390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1db394: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1db394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1db398: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1db398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1db39c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1db39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1db3a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1db3a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1db3a4: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x1db3a4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1db3a8: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1db3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1db3ac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1db3acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1db3b0: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db3b4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1db3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1db3b8: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x1db3b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1db3bc: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db3c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1db3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1db3c4: 0x8063000c  lb          $v1, 0xC($v1)
    ctx->pc = 0x1db3c4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1db3c8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1db3c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1db3cc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1db3ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1db3d0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1db3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1db3d4: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x1db3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1db3d8: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x1db3d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1db3dc: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1db3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1db3e0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1db3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1db3e4: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db3e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1db3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1db3ec: 0x8c72001c  lw          $s2, 0x1C($v1)
    ctx->pc = 0x1db3ecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1db3f0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1db3f0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1db3f4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1DB3F4u;
    {
        const bool branch_taken_0x1db3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db3f4) {
            ctx->pc = 0x1DB458u;
            goto label_1db458;
        }
    }
    ctx->pc = 0x1DB3FCu;
label_1db3fc:
    // 0x1db3fc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db400: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1db400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db404: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1db404u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1db408: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1db408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1db40c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1db40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1db410: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1db410u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db414: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1DB414u;
    SET_GPR_U32(ctx, 31, 0x1DB41Cu);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1DB414u, 0x1DB41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB41Cu;
label_1db41c:
    // 0x1db41c: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x1db41cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1db420: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1db420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db424: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1db424u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1db428: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1db428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1db42c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1db42cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db430: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x1db430u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1db434: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1db434u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1db438: 0xc076fb4  jal         func_1DBED0
    ctx->pc = 0x1DB438u;
    SET_GPR_U32(ctx, 31, 0x1DB440u);
    ctx->pc = 0x1DBED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBED0u, 0x1DB438u, 0x1DB440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB440u;
label_1db440:
    // 0x1db440: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1db440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1db444: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1db444u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1db448: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1db448u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1db44c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1db44cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1db450: 0x72409e28  paddub      $s3, $s2, $zero
    ctx->pc = 0x1db450u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1db454: 0x26720001  addiu       $s2, $s3, 0x1
    ctx->pc = 0x1db454u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1db458:
    // 0x1db458: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1db458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1db45c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1db45cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1db460: 0x2863000c  slti        $v1, $v1, 0xC
    ctx->pc = 0x1db460u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1db464: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1DB464u;
    {
        const bool branch_taken_0x1db464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db464) {
            ctx->pc = 0x1DB3FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db3fc;
        }
    }
    ctx->pc = 0x1DB46Cu;
    // 0x1db46c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db470: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x1db470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1db474: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db478: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1db478u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1db47c:
    // 0x1db47c: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x1db47cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db480: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1db480u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db484: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1db484u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db488: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1db488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db48c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1db48cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db490: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1db490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db494: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1db494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db498: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1db498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1db49c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB4A4u;
    // 0x1db4a4: 0x0  nop
    ctx->pc = 0x1db4a4u;
    // NOP
    // 0x1db4a8: 0x0  nop
    ctx->pc = 0x1db4a8u;
    // NOP
    // 0x1db4ac: 0x0  nop
    ctx->pc = 0x1db4acu;
    // NOP
    ctx->pc = 0x1db4b0u;
}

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

// Function: sub_001EE140
// Address: 0x1ee140 - 0x1ee300
void sub_001EE140_0x1ee140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE140_0x1ee140");
#endif

    switch (ctx->pc) {
        case 0x1ee184u: goto label_1ee184;
        case 0x1ee19cu: goto label_1ee19c;
        case 0x1ee1d8u: goto label_1ee1d8;
        case 0x1ee1f0u: goto label_1ee1f0;
        case 0x1ee22cu: goto label_1ee22c;
        case 0x1ee28cu: goto label_1ee28c;
        case 0x1ee2ccu: goto label_1ee2cc;
        case 0x1ee2e4u: goto label_1ee2e4;
        default: break;
    }

    ctx->pc = 0x1ee140u;

    // 0x1ee140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ee140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ee144: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ee144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ee148: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee14c: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1ee14cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ee150: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ee150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ee154: 0x30420011  andi        $v0, $v0, 0x11
    ctx->pc = 0x1ee154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)17);
    // 0x1ee158: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE158u;
    {
        const bool branch_taken_0x1ee158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee158) {
            ctx->pc = 0x1EE19Cu;
            goto label_1ee19c;
        }
    }
    ctx->pc = 0x1EE160u;
    // 0x1ee160: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee164: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1ee164u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ee168: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ee168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee16c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ee16cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ee170: 0x1840005a  blez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1EE170u;
    {
        const bool branch_taken_0x1ee170 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1ee170) {
            ctx->pc = 0x1EE2DCu;
            goto label_1ee2dc;
        }
    }
    ctx->pc = 0x1EE178u;
    // 0x1ee178: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee17c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE17Cu;
    SET_GPR_U32(ctx, 31, 0x1EE184u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE17Cu, 0x1EE184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE184u;
label_1ee184:
    // 0x1ee184: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee188: 0x80620008  lb          $v0, 0x8($v1)
    ctx->pc = 0x1ee188u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1ee18c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ee18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ee190: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x1ee190u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ee194: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1EE194u;
    {
        const bool branch_taken_0x1ee194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee194) {
            ctx->pc = 0x1EE2DCu;
            goto label_1ee2dc;
        }
    }
    ctx->pc = 0x1EE19Cu;
label_1ee19c:
    // 0x1ee19c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee1a0: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1ee1a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ee1a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ee1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ee1a8: 0x30420022  andi        $v0, $v0, 0x22
    ctx->pc = 0x1ee1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)34);
    // 0x1ee1ac: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE1ACu;
    {
        const bool branch_taken_0x1ee1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee1ac) {
            ctx->pc = 0x1EE1F0u;
            goto label_1ee1f0;
        }
    }
    ctx->pc = 0x1EE1B4u;
    // 0x1ee1b4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee1b8: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1ee1b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ee1bc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ee1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee1c0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ee1c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ee1c4: 0x1c400045  bgtz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1EE1C4u;
    {
        const bool branch_taken_0x1ee1c4 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1ee1c4) {
            ctx->pc = 0x1EE2DCu;
            goto label_1ee2dc;
        }
    }
    ctx->pc = 0x1EE1CCu;
    // 0x1ee1cc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee1d0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE1D0u;
    SET_GPR_U32(ctx, 31, 0x1EE1D8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE1D0u, 0x1EE1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE1D8u;
label_1ee1d8:
    // 0x1ee1d8: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee1dc: 0x80620008  lb          $v0, 0x8($v1)
    ctx->pc = 0x1ee1dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1ee1e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ee1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ee1e4: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x1ee1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ee1e8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1EE1E8u;
    {
        const bool branch_taken_0x1ee1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee1e8) {
            ctx->pc = 0x1EE2DCu;
            goto label_1ee2dc;
        }
    }
    ctx->pc = 0x1EE1F0u;
label_1ee1f0:
    // 0x1ee1f0: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee1f4: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1ee1f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ee1f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ee1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ee1fc: 0x30420044  andi        $v0, $v0, 0x44
    ctx->pc = 0x1ee1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)68);
    // 0x1ee200: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1EE200u;
    {
        const bool branch_taken_0x1ee200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee200) {
            ctx->pc = 0x1EE28Cu;
            goto label_1ee28c;
        }
    }
    ctx->pc = 0x1EE208u;
    // 0x1ee208: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee20c: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1ee20cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1ee210: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ee210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee214: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ee214u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ee218: 0x18400030  blez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1EE218u;
    {
        const bool branch_taken_0x1ee218 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1ee218) {
            ctx->pc = 0x1EE2DCu;
            goto label_1ee2dc;
        }
    }
    ctx->pc = 0x1EE220u;
    // 0x1ee220: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee224: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE224u;
    SET_GPR_U32(ctx, 31, 0x1EE22Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE224u, 0x1EE22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE22Cu;
label_1ee22c:
    // 0x1ee22c: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee230: 0x80620009  lb          $v0, 0x9($v1)
    ctx->pc = 0x1ee230u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1ee234: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ee234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ee238: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x1ee238u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ee23c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee240: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1ee240u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ee244: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ee244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee248: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ee248u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ee24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ee24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee250: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1EE250u;
    {
        const bool branch_taken_0x1ee250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ee250) {
            ctx->pc = 0x1EE2DCu;
            goto label_1ee2dc;
        }
    }
    ctx->pc = 0x1EE258u;
    // 0x1ee258: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee25c: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1ee25cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1ee260: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ee260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee264: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ee264u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ee268: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ee268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee26c: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1EE26Cu;
    {
        const bool branch_taken_0x1ee26c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ee26c) {
            ctx->pc = 0x1EE2DCu;
            goto label_1ee2dc;
        }
    }
    ctx->pc = 0x1EE274u;
    // 0x1ee274: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee278: 0x80620009  lb          $v0, 0x9($v1)
    ctx->pc = 0x1ee278u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1ee27c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ee27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ee280: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x1ee280u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ee284: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1EE284u;
    {
        const bool branch_taken_0x1ee284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee284) {
            ctx->pc = 0x1EE2DCu;
            goto label_1ee2dc;
        }
    }
    ctx->pc = 0x1EE28Cu;
label_1ee28c:
    // 0x1ee28c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee290: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1ee290u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ee294: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ee294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ee298: 0x30420088  andi        $v0, $v0, 0x88
    ctx->pc = 0x1ee298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)136);
    // 0x1ee29c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EE29Cu;
    {
        const bool branch_taken_0x1ee29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee29c) {
            ctx->pc = 0x1EE2DCu;
            goto label_1ee2dc;
        }
    }
    ctx->pc = 0x1EE2A4u;
    // 0x1ee2a4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee2a8: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1ee2a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1ee2ac: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ee2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee2b0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ee2b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ee2b4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1ee2b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ee2b8: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE2B8u;
    {
        const bool branch_taken_0x1ee2b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee2b8) {
            ctx->pc = 0x1EE2DCu;
            goto label_1ee2dc;
        }
    }
    ctx->pc = 0x1EE2C0u;
    // 0x1ee2c0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee2c4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE2C4u;
    SET_GPR_U32(ctx, 31, 0x1EE2CCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE2C4u, 0x1EE2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE2CCu;
label_1ee2cc:
    // 0x1ee2cc: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee2d0: 0x80620009  lb          $v0, 0x9($v1)
    ctx->pc = 0x1ee2d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1ee2d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ee2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ee2d8: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x1ee2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
label_1ee2dc:
    // 0x1ee2dc: 0xc07baa8  jal         func_1EEAA0
    ctx->pc = 0x1EE2DCu;
    SET_GPR_U32(ctx, 31, 0x1EE2E4u);
    ctx->pc = 0x1EEAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEAA0u, 0x1EE2DCu, 0x1EE2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE2E4u;
label_1ee2e4:
    // 0x1ee2e4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ee2e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee2e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ee2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE2F4u;
    // 0x1ee2f4: 0x0  nop
    ctx->pc = 0x1ee2f4u;
    // NOP
    // 0x1ee2f8: 0x0  nop
    ctx->pc = 0x1ee2f8u;
    // NOP
    // 0x1ee2fc: 0x0  nop
    ctx->pc = 0x1ee2fcu;
    // NOP
    ctx->pc = 0x1ee300u;
}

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

// Function: sub_00217220
// Address: 0x217220 - 0x217480
void sub_00217220_0x217220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217220_0x217220");
#endif

    switch (ctx->pc) {
        case 0x217238u: goto label_217238;
        case 0x217250u: goto label_217250;
        case 0x217264u: goto label_217264;
        case 0x21726cu: goto label_21726c;
        case 0x217274u: goto label_217274;
        case 0x21727cu: goto label_21727c;
        case 0x217294u: goto label_217294;
        case 0x2172acu: goto label_2172ac;
        case 0x2172c4u: goto label_2172c4;
        case 0x2172dcu: goto label_2172dc;
        case 0x2172f4u: goto label_2172f4;
        case 0x21730cu: goto label_21730c;
        case 0x217324u: goto label_217324;
        case 0x21733cu: goto label_21733c;
        case 0x217354u: goto label_217354;
        case 0x2173a0u: goto label_2173a0;
        case 0x2173b8u: goto label_2173b8;
        case 0x2173f8u: goto label_2173f8;
        case 0x217410u: goto label_217410;
        case 0x217450u: goto label_217450;
        case 0x217468u: goto label_217468;
        case 0x217470u: goto label_217470;
        default: break;
    }

    ctx->pc = 0x217220u;

    // 0x217220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x217220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x217224: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217228: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x217228u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21722c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x21722cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x217230: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x217230u;
    SET_GPR_U32(ctx, 31, 0x217238u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x217230u, 0x217238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217238u;
label_217238:
    // 0x217238: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217238u;
    {
        const bool branch_taken_0x217238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217238) {
            ctx->pc = 0x217258u;
            goto label_217258;
        }
    }
    ctx->pc = 0x217240u;
    // 0x217240: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x217240u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x217244: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x217244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x217248: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x217248u;
    SET_GPR_U32(ctx, 31, 0x217250u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x217248u, 0x217250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217250u;
label_217250:
    // 0x217250: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x217250u;
    {
        const bool branch_taken_0x217250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x217250) {
            ctx->pc = 0x217274u;
            goto label_217274;
        }
    }
    ctx->pc = 0x217258u;
label_217258:
    // 0x217258: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x217258u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21725c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x21725Cu;
    SET_GPR_U32(ctx, 31, 0x217264u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x21725Cu, 0x217264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217264u;
label_217264:
    // 0x217264: 0xc085ea8  jal         func_217AA0
    ctx->pc = 0x217264u;
    SET_GPR_U32(ctx, 31, 0x21726Cu);
    ctx->pc = 0x217AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217AA0u, 0x217264u, 0x21726Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21726Cu;
label_21726c:
    // 0x21726c: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x21726Cu;
    {
        const bool branch_taken_0x21726c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21726c) {
            ctx->pc = 0x217450u;
            goto label_217450;
        }
    }
    ctx->pc = 0x217274u;
label_217274:
    // 0x217274: 0xc077cc8  jal         func_1DF320
    ctx->pc = 0x217274u;
    SET_GPR_U32(ctx, 31, 0x21727Cu);
    ctx->pc = 0x1DF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF320u, 0x217274u, 0x21727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21727Cu;
label_21727c:
    // 0x21727c: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x21727Cu;
    {
        const bool branch_taken_0x21727c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21727c) {
            ctx->pc = 0x21735Cu;
            goto label_21735c;
        }
    }
    ctx->pc = 0x217284u;
    // 0x217284: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x217284u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x217288: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x217288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21728c: 0xc04b848  jal         func_12E120
    ctx->pc = 0x21728Cu;
    SET_GPR_U32(ctx, 31, 0x217294u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x21728Cu, 0x217294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217294u;
label_217294:
    // 0x217294: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x217294u;
    {
        const bool branch_taken_0x217294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217294) {
            ctx->pc = 0x21735Cu;
            goto label_21735c;
        }
    }
    ctx->pc = 0x21729Cu;
    // 0x21729c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21729cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2172a0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2172a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2172a4: 0xc04b848  jal         func_12E120
    ctx->pc = 0x2172A4u;
    SET_GPR_U32(ctx, 31, 0x2172ACu);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x2172A4u, 0x2172ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2172ACu;
label_2172ac:
    // 0x2172ac: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2172ACu;
    {
        const bool branch_taken_0x2172ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2172ac) {
            ctx->pc = 0x21735Cu;
            goto label_21735c;
        }
    }
    ctx->pc = 0x2172B4u;
    // 0x2172b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2172b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2172b8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x2172b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2172bc: 0xc04b848  jal         func_12E120
    ctx->pc = 0x2172BCu;
    SET_GPR_U32(ctx, 31, 0x2172C4u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x2172BCu, 0x2172C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2172C4u;
label_2172c4:
    // 0x2172c4: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2172C4u;
    {
        const bool branch_taken_0x2172c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2172c4) {
            ctx->pc = 0x21735Cu;
            goto label_21735c;
        }
    }
    ctx->pc = 0x2172CCu;
    // 0x2172cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2172ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2172d0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2172d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2172d4: 0xc04b848  jal         func_12E120
    ctx->pc = 0x2172D4u;
    SET_GPR_U32(ctx, 31, 0x2172DCu);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x2172D4u, 0x2172DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2172DCu;
label_2172dc:
    // 0x2172dc: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2172DCu;
    {
        const bool branch_taken_0x2172dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2172dc) {
            ctx->pc = 0x21735Cu;
            goto label_21735c;
        }
    }
    ctx->pc = 0x2172E4u;
    // 0x2172e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2172e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2172e8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2172e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2172ec: 0xc04b848  jal         func_12E120
    ctx->pc = 0x2172ECu;
    SET_GPR_U32(ctx, 31, 0x2172F4u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x2172ECu, 0x2172F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2172F4u;
label_2172f4:
    // 0x2172f4: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2172F4u;
    {
        const bool branch_taken_0x2172f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2172f4) {
            ctx->pc = 0x21735Cu;
            goto label_21735c;
        }
    }
    ctx->pc = 0x2172FCu;
    // 0x2172fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2172fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x217300: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x217300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217304: 0xc04b848  jal         func_12E120
    ctx->pc = 0x217304u;
    SET_GPR_U32(ctx, 31, 0x21730Cu);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x217304u, 0x21730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21730Cu;
label_21730c:
    // 0x21730c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21730Cu;
    {
        const bool branch_taken_0x21730c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21730c) {
            ctx->pc = 0x21735Cu;
            goto label_21735c;
        }
    }
    ctx->pc = 0x217314u;
    // 0x217314: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x217314u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x217318: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x217318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21731c: 0xc04b848  jal         func_12E120
    ctx->pc = 0x21731Cu;
    SET_GPR_U32(ctx, 31, 0x217324u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x21731Cu, 0x217324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217324u;
label_217324:
    // 0x217324: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x217324u;
    {
        const bool branch_taken_0x217324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217324) {
            ctx->pc = 0x21735Cu;
            goto label_21735c;
        }
    }
    ctx->pc = 0x21732Cu;
    // 0x21732c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21732cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x217330: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x217330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x217334: 0xc04b848  jal         func_12E120
    ctx->pc = 0x217334u;
    SET_GPR_U32(ctx, 31, 0x21733Cu);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x217334u, 0x21733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21733Cu;
label_21733c:
    // 0x21733c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21733Cu;
    {
        const bool branch_taken_0x21733c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21733c) {
            ctx->pc = 0x21735Cu;
            goto label_21735c;
        }
    }
    ctx->pc = 0x217344u;
    // 0x217344: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x217344u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x217348: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x217348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x21734c: 0xc04b848  jal         func_12E120
    ctx->pc = 0x21734Cu;
    SET_GPR_U32(ctx, 31, 0x217354u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x21734Cu, 0x217354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217354u;
label_217354:
    // 0x217354: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x217354u;
    {
        const bool branch_taken_0x217354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x217354) {
            ctx->pc = 0x217410u;
            goto label_217410;
        }
    }
    ctx->pc = 0x21735Cu;
label_21735c:
    // 0x21735c: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x21735cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217360: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x217360u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x217364: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217368: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x217368u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21736c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21736cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x217370: 0x30420044  andi        $v0, $v0, 0x44
    ctx->pc = 0x217370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)68);
    // 0x217374: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x217374u;
    {
        const bool branch_taken_0x217374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x217374) {
            ctx->pc = 0x2173B8u;
            goto label_2173b8;
        }
    }
    ctx->pc = 0x21737Cu;
    // 0x21737c: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x21737cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217380: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x217380u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x217384: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x217384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x217388: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x217388u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x21738c: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21738Cu;
    {
        const bool branch_taken_0x21738c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x21738c) {
            ctx->pc = 0x2173B8u;
            goto label_2173b8;
        }
    }
    ctx->pc = 0x217394u;
    // 0x217394: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x217394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217398: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x217398u;
    SET_GPR_U32(ctx, 31, 0x2173A0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x217398u, 0x2173A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2173A0u;
label_2173a0:
    // 0x2173a0: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x2173a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x2173a4: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x2173a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2173a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2173a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2173ac: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x2173acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2173b0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2173B0u;
    {
        const bool branch_taken_0x2173b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2173b0) {
            ctx->pc = 0x217450u;
            goto label_217450;
        }
    }
    ctx->pc = 0x2173B8u;
label_2173b8:
    // 0x2173b8: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x2173b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x2173bc: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x2173bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x2173c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2173c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2173c4: 0x30420088  andi        $v0, $v0, 0x88
    ctx->pc = 0x2173c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)136);
    // 0x2173c8: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2173C8u;
    {
        const bool branch_taken_0x2173c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2173c8) {
            ctx->pc = 0x217450u;
            goto label_217450;
        }
    }
    ctx->pc = 0x2173D0u;
    // 0x2173d0: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x2173d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x2173d4: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x2173d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2173d8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2173d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2173dc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2173dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2173e0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x2173e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2173e4: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x2173E4u;
    {
        const bool branch_taken_0x2173e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2173e4) {
            ctx->pc = 0x217450u;
            goto label_217450;
        }
    }
    ctx->pc = 0x2173ECu;
    // 0x2173ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2173ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2173f0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x2173F0u;
    SET_GPR_U32(ctx, 31, 0x2173F8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x2173F0u, 0x2173F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2173F8u;
label_2173f8:
    // 0x2173f8: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x2173f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x2173fc: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x2173fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x217400: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x217400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x217404: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x217404u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x217408: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x217408u;
    {
        const bool branch_taken_0x217408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217408) {
            ctx->pc = 0x217450u;
            goto label_217450;
        }
    }
    ctx->pc = 0x217410u;
label_217410:
    // 0x217410: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217414: 0x84620006  lh          $v0, 0x6($v1)
    ctx->pc = 0x217414u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x217418: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x217418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21741c: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x21741cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x217420: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217424: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x217424u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217428: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x217428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21742c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21742cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x217430: 0x28410961  slti        $at, $v0, 0x961
    ctx->pc = 0x217430u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2401) ? 1 : 0);
    // 0x217434: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x217434u;
    {
        const bool branch_taken_0x217434 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217434) {
            ctx->pc = 0x217450u;
            goto label_217450;
        }
    }
    ctx->pc = 0x21743Cu;
    // 0x21743c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21743cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x217440: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217444: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x217444u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x217448: 0xc085ea8  jal         func_217AA0
    ctx->pc = 0x217448u;
    SET_GPR_U32(ctx, 31, 0x217450u);
    ctx->pc = 0x217AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217AA0u, 0x217448u, 0x217450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217450u;
label_217450:
    // 0x217450: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217454: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x217454u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x217458: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x217458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21745c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x21745cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x217460: 0xc085e10  jal         func_217840
    ctx->pc = 0x217460u;
    SET_GPR_U32(ctx, 31, 0x217468u);
    ctx->pc = 0x217840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217840u, 0x217460u, 0x217468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217468u;
label_217468:
    // 0x217468: 0xc085f64  jal         func_217D90
    ctx->pc = 0x217468u;
    SET_GPR_U32(ctx, 31, 0x217470u);
    ctx->pc = 0x217D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217D90u, 0x217468u, 0x217470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217470u;
label_217470:
    // 0x217470: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217470u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217474: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x217474u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x217478: 0x3e00008  jr          $ra
    ctx->pc = 0x217478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217480u;
}

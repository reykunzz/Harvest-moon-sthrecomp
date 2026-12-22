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

// Function: sub_001302E0
// Address: 0x1302e0 - 0x130430
void sub_001302E0_0x1302e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001302E0_0x1302e0");
#endif

    switch (ctx->pc) {
        case 0x130390u: goto label_130390;
        default: break;
    }

    ctx->pc = 0x1302e0u;

    // 0x1302e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1302e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1302e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1302e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1302e8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1302e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1302ec: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1302ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x1302f0: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1302f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1302f4: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1302f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1302f8: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1302f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1302fc: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x1302fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x130300: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x130300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x130304: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x130304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130308: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x130308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13030c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13030cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130310: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130318: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x130318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13031c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x13031cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130320: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130324: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130328: 0xa0441ce1  sb          $a0, 0x1CE1($v0)
    ctx->pc = 0x130328u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7393), (uint8_t)GPR_U32(ctx, 4));
    // 0x13032c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x13032cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130330: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x130330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x130334: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x130334u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130338: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13033c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13033cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130340: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x130340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x130344: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x130344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130348: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x13034c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13034cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130350: 0xa0401ce2  sb          $zero, 0x1CE2($v0)
    ctx->pc = 0x130350u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7394), (uint8_t)GPR_U32(ctx, 0));
    // 0x130354: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x130354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130358: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x130358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13035c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13035cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130360: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130364: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130368: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x130368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13036c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x13036cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x130370: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x130370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x130374: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x130374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130378: 0xa0401ce0  sb          $zero, 0x1CE0($v0)
    ctx->pc = 0x130378u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7392), (uint8_t)GPR_U32(ctx, 0));
    // 0x13037c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x13037cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130380: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x130380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x130384: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x130384u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x130388: 0xc04d840  jal         func_136100
    ctx->pc = 0x130388u;
    SET_GPR_U32(ctx, 31, 0x130390u);
    ctx->pc = 0x136100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136100u, 0x130388u, 0x130390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130390u;
label_130390:
    // 0x130390: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x130390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x130394: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130398: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13039c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13039cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1303a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1303a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1303a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1303a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1303a8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1303a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1303ac: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1303acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1303b0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1303b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1303b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1303b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1303b8: 0xac651c94  sw          $a1, 0x1C94($v1)
    ctx->pc = 0x1303b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7316), GPR_U32(ctx, 5));
    // 0x1303bc: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x1303bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1303c0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1303c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1303c4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1303c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1303c8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1303c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1303cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1303ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1303d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1303d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1303d4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1303d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1303d8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1303d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1303dc: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1303dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1303e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1303e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1303e4: 0xac651c98  sw          $a1, 0x1C98($v1)
    ctx->pc = 0x1303e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7320), GPR_U32(ctx, 5));
    // 0x1303e8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x1303e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1303ec: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1303ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1303f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1303f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1303f4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1303f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1303f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1303f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1303fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1303fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130400: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130400u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130404: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130408: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x13040c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13040cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130410: 0xac651c9c  sw          $a1, 0x1C9C($v1)
    ctx->pc = 0x130410u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7324), GPR_U32(ctx, 5));
    // 0x130414: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x130414u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130418: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x130418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13041c: 0x3e00008  jr          $ra
    ctx->pc = 0x13041Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13041Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130424u;
    // 0x130424: 0x0  nop
    ctx->pc = 0x130424u;
    // NOP
    // 0x130428: 0x0  nop
    ctx->pc = 0x130428u;
    // NOP
    // 0x13042c: 0x0  nop
    ctx->pc = 0x13042cu;
    // NOP
    ctx->pc = 0x130430u;
}

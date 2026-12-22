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

// Function: sub_001598C0
// Address: 0x1598c0 - 0x159be0
void sub_001598C0_0x1598c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001598C0_0x1598c0");
#endif

    switch (ctx->pc) {
        case 0x159914u: goto label_159914;
        case 0x159940u: goto label_159940;
        case 0x159964u: goto label_159964;
        case 0x159a5cu: goto label_159a5c;
        case 0x159a84u: goto label_159a84;
        case 0x159b60u: goto label_159b60;
        case 0x159b8cu: goto label_159b8c;
        default: break;
    }

    ctx->pc = 0x1598c0u;

    // 0x1598c0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1598c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1598c4: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x1598c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x1598c8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1598c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1598cc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1598ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1598d0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1598d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1598d4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1598d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1598d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1598d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1598dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1598dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1598e0: 0xa7a400c0  sh          $a0, 0xC0($sp)
    ctx->pc = 0x1598e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 4));
    // 0x1598e4: 0xa3a500c8  sb          $a1, 0xC8($sp)
    ctx->pc = 0x1598e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 200), (uint8_t)GPR_U32(ctx, 5));
    // 0x1598e8: 0xa3a600d0  sb          $a2, 0xD0($sp)
    ctx->pc = 0x1598e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 6));
    // 0x1598ec: 0xafa700d8  sw          $a3, 0xD8($sp)
    ctx->pc = 0x1598ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 7));
    // 0x1598f0: 0xafa800e0  sw          $t0, 0xE0($sp)
    ctx->pc = 0x1598f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 8));
    // 0x1598f4: 0xafa900e8  sw          $t1, 0xE8($sp)
    ctx->pc = 0x1598f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 9));
    // 0x1598f8: 0xafaa00f0  sw          $t2, 0xF0($sp)
    ctx->pc = 0x1598f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 10));
    // 0x1598fc: 0xafab00f8  sw          $t3, 0xF8($sp)
    ctx->pc = 0x1598fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 11));
    // 0x159900: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x159900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x159904: 0x3075ffff  andi        $s5, $v1, 0xFFFF
    ctx->pc = 0x159904u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x159908: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x159908u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15990c: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x15990Cu;
    {
        const bool branch_taken_0x15990c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15990c) {
            ctx->pc = 0x159B98u;
            goto label_159b98;
        }
    }
    ctx->pc = 0x159914u;
label_159914:
    // 0x159914: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x159914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x159918: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x159918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x15991c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15991cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x159920: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x159920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159924: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x159924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x159928: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x159928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15992c: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x15992cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159930: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x159930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x159934: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x159934u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x159938: 0xc0562ac  jal         func_158AB0
    ctx->pc = 0x159938u;
    SET_GPR_U32(ctx, 31, 0x159940u);
    ctx->pc = 0x158AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158AB0u, 0x159938u, 0x159940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159940u;
label_159940:
    // 0x159940: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x159940u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x159944: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x159944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159948: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x159948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x15994c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159950: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x159950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159954: 0x93a500d0  lbu         $a1, 0xD0($sp)
    ctx->pc = 0x159954u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x159958: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x159958u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15995c: 0xc047d78  jal         func_11F5E0
    ctx->pc = 0x15995Cu;
    SET_GPR_U32(ctx, 31, 0x159964u);
    ctx->pc = 0x11F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E0u, 0x15995Cu, 0x159964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159964u;
label_159964:
    // 0x159964: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x159964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x159968: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x159968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x15996c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x15996cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x159970: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x159970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x159974: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x159974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x159978: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x159978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x15997c: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x15997cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x159980: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x159980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x159984: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x159984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x159988: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x159988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x15998c: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x15998cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x159990: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x159990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x159994: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x159994u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x159998: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x159998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15999c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x15999cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1599a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1599a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1599a4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1599a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1599a8: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x1599a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1599ac: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1599acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1599b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1599b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1599b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1599b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1599b8: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x1599b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1599bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1599bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1599c0: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x1599c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1599c4: 0x8fa30118  lw          $v1, 0x118($sp)
    ctx->pc = 0x1599c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1599c8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1599c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1599cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1599ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1599d0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1599d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1599d4: 0x8fa30118  lw          $v1, 0x118($sp)
    ctx->pc = 0x1599d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1599d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1599d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1599dc: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1599dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1599e0: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x1599e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1599e4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1599e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1599e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1599e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1599ec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1599ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1599f0: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x1599f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1599f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1599f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1599f8: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x1599f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1599fc: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x1599fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x159a00: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x159a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x159a04: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x159a04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x159a08: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x159a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159a0c: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x159a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x159a10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x159a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x159a14: 0x624021  addu        $t0, $v1, $v0
    ctx->pc = 0x159a14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159a18: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x159a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x159a1c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x159a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x159a20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x159a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x159a24: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x159a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159a28: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x159a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x159a2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x159a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x159a30: 0x624821  addu        $t1, $v1, $v0
    ctx->pc = 0x159a30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159a34: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x159a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x159a38: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x159a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x159a3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x159a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x159a40: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x159a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159a44: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x159a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x159a48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x159a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x159a4c: 0x625021  addu        $t2, $v1, $v0
    ctx->pc = 0x159a4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159a50: 0x8fab00e0  lw          $t3, 0xE0($sp)
    ctx->pc = 0x159a50u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x159a54: 0xc047d90  jal         func_11F640
    ctx->pc = 0x159A54u;
    SET_GPR_U32(ctx, 31, 0x159A5Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x159A54u, 0x159A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A5Cu;
label_159a5c:
    // 0x159a5c: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x159a5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x159a60: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x159a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159a64: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x159a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x159a68: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x159a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159a6c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x159a6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159a70: 0xc7ac00a0  lwc1        $f12, 0xA0($sp)
    ctx->pc = 0x159a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x159a74: 0xc7ad00a4  lwc1        $f13, 0xA4($sp)
    ctx->pc = 0x159a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x159a78: 0xc7ae00a8  lwc1        $f14, 0xA8($sp)
    ctx->pc = 0x159a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x159a7c: 0xc0485c8  jal         func_121720
    ctx->pc = 0x159A7Cu;
    SET_GPR_U32(ctx, 31, 0x159A84u);
    ctx->pc = 0x121720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121720u, 0x159A7Cu, 0x159A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A84u;
label_159a84:
    // 0x159a84: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x159a84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x159a88: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x159a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159a8c: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x159a8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x159a90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x159a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159a94: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x159a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159a98: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x159a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159a9c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x159a9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159aa0: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x159aa0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x159aa4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x159aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159aa8: 0x93a200b1  lbu         $v0, 0xB1($sp)
    ctx->pc = 0x159aa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 177)));
    // 0x159aac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x159aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159ab0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x159ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159ab4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x159ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159ab8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x159ab8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159abc: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x159abcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x159ac0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x159ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159ac4: 0x93a200b2  lbu         $v0, 0xB2($sp)
    ctx->pc = 0x159ac4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x159ac8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x159ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159acc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x159accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159ad0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x159ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159ad4: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x159ad4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159ad8: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x159ad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x159adc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159ae0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x159ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x159ae4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x159AE4u;
    {
        const bool branch_taken_0x159ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x159ae4) {
            ctx->pc = 0x159AF8u;
            goto label_159af8;
        }
    }
    ctx->pc = 0x159AECu;
    // 0x159aec: 0x3402fffe  ori         $v0, $zero, 0xFFFE
    ctx->pc = 0x159aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x159af0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x159af0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159af4: 0x0  nop
    ctx->pc = 0x159af4u;
    // NOP
label_159af8:
    // 0x159af8: 0x93a200b1  lbu         $v0, 0xB1($sp)
    ctx->pc = 0x159af8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 177)));
    // 0x159afc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159afcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159b00: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x159b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x159b04: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x159B04u;
    {
        const bool branch_taken_0x159b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x159b04) {
            ctx->pc = 0x159B18u;
            goto label_159b18;
        }
    }
    ctx->pc = 0x159B0Cu;
    // 0x159b0c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x159b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x159b10: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x159b10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159b14: 0x0  nop
    ctx->pc = 0x159b14u;
    // NOP
label_159b18:
    // 0x159b18: 0x93a200b2  lbu         $v0, 0xB2($sp)
    ctx->pc = 0x159b18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x159b1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x159b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159b20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x159b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x159b24: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x159B24u;
    {
        const bool branch_taken_0x159b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x159b24) {
            ctx->pc = 0x159B38u;
            goto label_159b38;
        }
    }
    ctx->pc = 0x159B2Cu;
    // 0x159b2c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x159b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x159b30: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x159b30u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159b34: 0x0  nop
    ctx->pc = 0x159b34u;
    // NOP
label_159b38:
    // 0x159b38: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x159b38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x159b3c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x159b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159b40: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x159b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x159b44: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x159b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159b48: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x159b48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159b4c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x159b4cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x159b50: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x159b50u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x159b54: 0x72603e28  paddub      $a3, $s3, $zero
    ctx->pc = 0x159b54u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x159b58: 0xc048654  jal         func_121950
    ctx->pc = 0x159B58u;
    SET_GPR_U32(ctx, 31, 0x159B60u);
    ctx->pc = 0x121950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121950u, 0x159B58u, 0x159B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B60u;
label_159b60:
    // 0x159b60: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x159b60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x159b64: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x159b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159b68: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x159b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x159b6c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x159b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x159b70: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x159b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x159b74: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x159b74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159b78: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x159b78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159b7c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x159b7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x159b80: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x159b80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x159b84: 0xc04834c  jal         func_120D30
    ctx->pc = 0x159B84u;
    SET_GPR_U32(ctx, 31, 0x159B8Cu);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x159B84u, 0x159B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B8Cu;
label_159b8c:
    // 0x159b8c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x159b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x159b90: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x159b90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x159b94: 0x0  nop
    ctx->pc = 0x159b94u;
    // NOP
label_159b98:
    // 0x159b98: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x159b98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x159b9c: 0x93a300c8  lbu         $v1, 0xC8($sp)
    ctx->pc = 0x159b9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x159ba0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x159ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x159ba4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x159ba4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x159ba8: 0x1460ff5a  bnez        $v1, . + 4 + (-0xA6 << 2)
    ctx->pc = 0x159BA8u;
    {
        const bool branch_taken_0x159ba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x159ba8) {
            ctx->pc = 0x159914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159914;
        }
    }
    ctx->pc = 0x159BB0u;
    // 0x159bb0: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x159bb0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x159bb4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x159bb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x159bb8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x159bb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x159bbc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x159bbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x159bc0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x159bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x159bc4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x159bc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x159bc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x159bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159bcc: 0x27bd0100  addiu       $sp, $sp, 0x100
    ctx->pc = 0x159bccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x159bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x159BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159BD8u;
    // 0x159bd8: 0x0  nop
    ctx->pc = 0x159bd8u;
    // NOP
    // 0x159bdc: 0x0  nop
    ctx->pc = 0x159bdcu;
    // NOP
    ctx->pc = 0x159be0u;
}

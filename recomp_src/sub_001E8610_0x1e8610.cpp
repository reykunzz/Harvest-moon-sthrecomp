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

// Function: sub_001E8610
// Address: 0x1e8610 - 0x1e8820
void sub_001E8610_0x1e8610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8610_0x1e8610");
#endif

    switch (ctx->pc) {
        case 0x1e864cu: goto label_1e864c;
        case 0x1e86b4u: goto label_1e86b4;
        case 0x1e86c8u: goto label_1e86c8;
        case 0x1e8740u: goto label_1e8740;
        case 0x1e8754u: goto label_1e8754;
        case 0x1e8770u: goto label_1e8770;
        case 0x1e8784u: goto label_1e8784;
        case 0x1e87f8u: goto label_1e87f8;
        case 0x1e8808u: goto label_1e8808;
        default: break;
    }

    ctx->pc = 0x1e8610u;

    // 0x1e8610: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e8610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e8614: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1e8614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1e8618: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e861c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e861cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e8620: 0xa3a40040  sb          $a0, 0x40($sp)
    ctx->pc = 0x1e8620u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e8624: 0xa3a50048  sb          $a1, 0x48($sp)
    ctx->pc = 0x1e8624u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e8628: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e8628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e862c: 0x24424b00  addiu       $v0, $v0, 0x4B00
    ctx->pc = 0x1e862cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19200));
    // 0x1e8630: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1e8630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e8634: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1e8634u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x244B00u));
    // 0x1e8638: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1e8638u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1e863c: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1e863cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e8640: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e8640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e8644: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1E8644u;
    SET_GPR_U32(ctx, 31, 0x1E864Cu);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1E8644u, 0x1E864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E864Cu;
label_1e864c:
    // 0x1e864c: 0x83a30040  lb          $v1, 0x40($sp)
    ctx->pc = 0x1e864cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e8650: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1e8650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e8654: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e8654u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e8658: 0x28610000  slti        $at, $v1, 0x0
    ctx->pc = 0x1e8658u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1e865c: 0x1420006a  bnez        $at, . + 4 + (0x6A << 2)
    ctx->pc = 0x1E865Cu;
    {
        const bool branch_taken_0x1e865c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e865c) {
            ctx->pc = 0x1E8808u;
            goto label_1e8808;
        }
    }
    ctx->pc = 0x1E8664u;
    // 0x1e8664: 0x83a20040  lb          $v0, 0x40($sp)
    ctx->pc = 0x1e8664u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e8668: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e8668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e866c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e866cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e8670: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1e8670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e8674: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e8674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e8678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e867c: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x1e867cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1e8680: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e8680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e8684: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1e8684u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e8688: 0x83a20040  lb          $v0, 0x40($sp)
    ctx->pc = 0x1e8688u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e868c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e868cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e8690: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e8690u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e8694: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e8694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e8698: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e8698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e869c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e869cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e86a0: 0x8c510034  lw          $s1, 0x34($v0)
    ctx->pc = 0x1e86a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1e86a4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1e86a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1e86a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e86a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e86ac: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1E86ACu;
    SET_GPR_U32(ctx, 31, 0x1E86B4u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1E86ACu, 0x1E86B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E86B4u;
label_1e86b4:
    // 0x1e86b4: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1e86b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1e86b8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1e86b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1e86bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e86bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e86c0: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1E86C0u;
    SET_GPR_U32(ctx, 31, 0x1E86C8u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1E86C0u, 0x1E86C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E86C8u;
label_1e86c8:
    // 0x1e86c8: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1e86c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1e86cc: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1e86ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e86d0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e86d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e86d4: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1e86d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e86d8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e86d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e86dc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e86dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e86e0: 0x2443003d  addiu       $v1, $v0, 0x3D
    ctx->pc = 0x1e86e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 61));
    // 0x1e86e4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e86e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e86e8: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1e86e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e86ec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e86ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e86f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e86f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e86f4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1e86f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e86f8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e86f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e86fc: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1e86fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e8700: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e8700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e8704: 0x2446003d  addiu       $a2, $v0, 0x3D
    ctx->pc = 0x1e8704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 61));
    // 0x1e8708: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1e8708u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e870c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e870cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e8710: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e8710u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e8714: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e8714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e8718: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e8718u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e871c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e871cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e8720: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e8720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e8724: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1e8724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1e8728: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1e8728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e872c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1e872cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e8730: 0x72003e28  paddub      $a3, $s0, $zero
    ctx->pc = 0x1e8730u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e8734: 0x72204628  paddub      $t0, $s1, $zero
    ctx->pc = 0x1e8734u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1e8738: 0xc056760  jal         func_159D80
    ctx->pc = 0x1E8738u;
    SET_GPR_U32(ctx, 31, 0x1E8740u);
    ctx->pc = 0x159D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159D80u, 0x1E8738u, 0x1E8740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8740u;
label_1e8740:
    // 0x1e8740: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1e8740u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e8744: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e8744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e8748: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e8748u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e874c: 0xc056b40  jal         func_15AD00
    ctx->pc = 0x1E874Cu;
    SET_GPR_U32(ctx, 31, 0x1E8754u);
    ctx->pc = 0x15AD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD00u, 0x1E874Cu, 0x1E8754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8754u;
label_1e8754:
    // 0x1e8754: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1e8754u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e8758: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e8758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e875c: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x1e875cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x1e8760: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1e8760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1e8764: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e8764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e8768: 0xc056aec  jal         func_15ABB0
    ctx->pc = 0x1E8768u;
    SET_GPR_U32(ctx, 31, 0x1E8770u);
    ctx->pc = 0x15ABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ABB0u, 0x1E8768u, 0x1E8770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8770u;
label_1e8770:
    // 0x1e8770: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1e8770u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e8774: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e8774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e8778: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1e8778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e877c: 0xc056b10  jal         func_15AC40
    ctx->pc = 0x1E877Cu;
    SET_GPR_U32(ctx, 31, 0x1E8784u);
    ctx->pc = 0x15AC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AC40u, 0x1E877Cu, 0x1E8784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8784u;
label_1e8784:
    // 0x1e8784: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e8784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e8788: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x1e8788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x1e878c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e878cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e8790: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1e8790u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e8794: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e8794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e8798: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1e8798u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e879c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e879cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e87a0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e87a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e87a4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e87a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e87a8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e87a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e87ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e87acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e87b0: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1e87b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e87b4: 0x3c024358  lui         $v0, 0x4358
    ctx->pc = 0x1e87b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17240 << 16));
    // 0x1e87b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e87b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e87bc: 0x0  nop
    ctx->pc = 0x1e87bcu;
    // NOP
    // 0x1e87c0: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1e87c0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e87c4: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1e87c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e87c8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e87c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e87cc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e87ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e87d0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e87d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e87d4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e87d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e87d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e87d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e87dc: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x1e87dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e87e0: 0x3c02c2b4  lui         $v0, 0xC2B4
    ctx->pc = 0x1e87e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49844 << 16));
    // 0x1e87e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e87e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e87e8: 0x0  nop
    ctx->pc = 0x1e87e8u;
    // NOP
    // 0x1e87ec: 0x46010340  add.s       $f13, $f0, $f1
    ctx->pc = 0x1e87ecu;
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e87f0: 0xc056838  jal         func_15A0E0
    ctx->pc = 0x1E87F0u;
    SET_GPR_U32(ctx, 31, 0x1E87F8u);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1E87F0u, 0x1E87F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E87F8u;
label_1e87f8:
    // 0x1e87f8: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1e87f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e87fc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e87fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e8800: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x1E8800u;
    SET_GPR_U32(ctx, 31, 0x1E8808u);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x1E8800u, 0x1E8808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8808u;
label_1e8808:
    // 0x1e8808: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1e8808u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e880c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e880cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8810: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8814: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1e8814u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e8818: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8820u;
}

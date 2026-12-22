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

// Function: sub_00130580
// Address: 0x130580 - 0x130e50
void sub_00130580_0x130580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130580_0x130580");
#endif

    switch (ctx->pc) {
        case 0x13065cu: goto label_13065c;
        case 0x1306b8u: goto label_1306b8;
        case 0x13071cu: goto label_13071c;
        case 0x130754u: goto label_130754;
        case 0x13078cu: goto label_13078c;
        case 0x1307c4u: goto label_1307c4;
        case 0x1307fcu: goto label_1307fc;
        default: break;
    }

    ctx->pc = 0x130580u;

    // 0x130580: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x130580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x130584: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x130584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x130588: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x130588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x13058c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x13058cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x130590: 0xa3a60020  sb          $a2, 0x20($sp)
    ctx->pc = 0x130590u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 6));
    // 0x130594: 0xa3a70028  sb          $a3, 0x28($sp)
    ctx->pc = 0x130594u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 7));
    // 0x130598: 0xa3a80030  sb          $t0, 0x30($sp)
    ctx->pc = 0x130598u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 8));
    // 0x13059c: 0xa3a90038  sb          $t1, 0x38($sp)
    ctx->pc = 0x13059cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 9));
    // 0x1305a0: 0xa3aa0040  sb          $t2, 0x40($sp)
    ctx->pc = 0x1305a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 10));
    // 0x1305a4: 0xa3ab0048  sb          $t3, 0x48($sp)
    ctx->pc = 0x1305a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 11));
    // 0x1305a8: 0xe7ac0050  swc1        $f12, 0x50($sp)
    ctx->pc = 0x1305a8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1305ac: 0xe7ad0058  swc1        $f13, 0x58($sp)
    ctx->pc = 0x1305acu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1305b0: 0xe7ae0060  swc1        $f14, 0x60($sp)
    ctx->pc = 0x1305b0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1305b4: 0xe7af0068  swc1        $f15, 0x68($sp)
    ctx->pc = 0x1305b4u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1305b8: 0xe7b00070  swc1        $f16, 0x70($sp)
    ctx->pc = 0x1305b8u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1305bc: 0xe7b10078  swc1        $f17, 0x78($sp)
    ctx->pc = 0x1305bcu;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1305c0: 0xe7b20080  swc1        $f18, 0x80($sp)
    ctx->pc = 0x1305c0u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1305c4: 0xe7b30088  swc1        $f19, 0x88($sp)
    ctx->pc = 0x1305c4u;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1305c8: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x1305c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1305cc: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x1305ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1305d0: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x1305d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1305d4: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x1305d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1305d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1305d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1305dc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1305dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1305e0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1305e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1305e4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1305e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1305e8: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x1305e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x1305ec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1305ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1305f0: 0xa0671ce1  sb          $a3, 0x1CE1($v1)
    ctx->pc = 0x1305f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7393), (uint8_t)GPR_U32(ctx, 7));
    // 0x1305f4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1305f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1305f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1305f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1305fc: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x1305fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130600: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x130600u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x130604: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x130604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x130608: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130608u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13060c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13060cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130610: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130614: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x130614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130618: 0xa0a01ce2  sb          $zero, 0x1CE2($a1)
    ctx->pc = 0x130618u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7394), (uint8_t)GPR_U32(ctx, 0));
    // 0x13061c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x13061cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130620: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130624: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130624u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130628: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13062c: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x13062cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130630: 0x72200  sll         $a0, $a3, 8
    ctx->pc = 0x130630u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x130634: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130638: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x13063c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13063cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130640: 0xa0601ce0  sb          $zero, 0x1CE0($v1)
    ctx->pc = 0x130640u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 0));
    // 0x130644: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130648: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x130648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13064c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x13064cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x130650: 0x24664f10  addiu       $a2, $v1, 0x4F10
    ctx->pc = 0x130650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 20240));
    // 0x130654: 0xc04d840  jal         func_136100
    ctx->pc = 0x130654u;
    SET_GPR_U32(ctx, 31, 0x13065Cu);
    ctx->pc = 0x136100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136100u, 0x130654u, 0x13065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13065Cu;
label_13065c:
    // 0x13065c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x13065cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x130660: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130664: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x130664u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130668: 0xe52023  subu        $a0, $a3, $a1
    ctx->pc = 0x130668u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x13066c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x13066cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x130670: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130674: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x130674u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130678: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13067c: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x13067cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130680: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x130680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x130684: 0x246618c0  addiu       $a2, $v1, 0x18C0
    ctx->pc = 0x130684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 6336));
    // 0x130688: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13068c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x13068cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130690: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x130690u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x130694: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130698: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13069c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13069cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1306a0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1306a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1306a4: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x1306a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x1306a8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1306a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1306ac: 0xac661c94  sw          $a2, 0x1C94($v1)
    ctx->pc = 0x1306acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7316), GPR_U32(ctx, 6));
    // 0x1306b0: 0xc04c3c4  jal         func_130F10
    ctx->pc = 0x1306B0u;
    SET_GPR_U32(ctx, 31, 0x1306B8u);
    ctx->pc = 0x130F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130F10u, 0x1306B0u, 0x1306B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1306B8u;
label_1306b8:
    // 0x1306b8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1306b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1306bc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1306bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1306c0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1306c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1306c4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1306c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1306c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1306c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1306cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1306ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1306d0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1306d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1306d4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1306d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1306d8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1306d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1306dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1306dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1306e0: 0xac651c98  sw          $a1, 0x1C98($v1)
    ctx->pc = 0x1306e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7320), GPR_U32(ctx, 5));
    // 0x1306e4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1306e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1306e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1306e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1306ec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1306ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1306f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1306f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1306f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1306f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1306f8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1306f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1306fc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1306fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130700: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130704: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130708: 0x246418c0  addiu       $a0, $v1, 0x18C0
    ctx->pc = 0x130708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 6336));
    // 0x13070c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x13070cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x130710: 0x24654f20  addiu       $a1, $v1, 0x4F20
    ctx->pc = 0x130710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 20256));
    // 0x130714: 0xc045fac  jal         func_117EB0
    ctx->pc = 0x130714u;
    SET_GPR_U32(ctx, 31, 0x13071Cu);
    ctx->pc = 0x117EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117EB0u, 0x130714u, 0x13071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13071Cu;
label_13071c:
    // 0x13071c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x13071cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x130720: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130724: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x130724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130728: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x130728u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13072c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13072cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130730: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130734: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130734u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130738: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x13073c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13073cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130740: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130744: 0x24641980  addiu       $a0, $v1, 0x1980
    ctx->pc = 0x130744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 6528));
    // 0x130748: 0x8fa50138  lw          $a1, 0x138($sp)
    ctx->pc = 0x130748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x13074c: 0xc045fac  jal         func_117EB0
    ctx->pc = 0x13074Cu;
    SET_GPR_U32(ctx, 31, 0x130754u);
    ctx->pc = 0x117EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117EB0u, 0x13074Cu, 0x130754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130754u;
label_130754:
    // 0x130754: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x130754u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x130758: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13075c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13075cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130760: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x130760u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130764: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x130764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x130768: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13076c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13076cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130770: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130774: 0x24650080  addiu       $a1, $v1, 0x80
    ctx->pc = 0x130774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130778: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x130778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x13077c: 0x246419c4  addiu       $a0, $v1, 0x19C4
    ctx->pc = 0x13077cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 6596));
    // 0x130780: 0x8fa50140  lw          $a1, 0x140($sp)
    ctx->pc = 0x130780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x130784: 0xc045fac  jal         func_117EB0
    ctx->pc = 0x130784u;
    SET_GPR_U32(ctx, 31, 0x13078Cu);
    ctx->pc = 0x117EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117EB0u, 0x130784u, 0x13078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13078Cu;
label_13078c:
    // 0x13078c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x13078cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x130790: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130794: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130798: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130798u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13079c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13079cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1307a0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1307a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1307a4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1307a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1307a8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1307a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1307ac: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1307acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1307b0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1307b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1307b4: 0x24c41a04  addiu       $a0, $a2, 0x1A04
    ctx->pc = 0x1307b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 6660));
    // 0x1307b8: 0x8fa50148  lw          $a1, 0x148($sp)
    ctx->pc = 0x1307b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1307bc: 0xc045fac  jal         func_117EB0
    ctx->pc = 0x1307BCu;
    SET_GPR_U32(ctx, 31, 0x1307C4u);
    ctx->pc = 0x117EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117EB0u, 0x1307BCu, 0x1307C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307C4u;
label_1307c4:
    // 0x1307c4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1307c4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1307c8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1307c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1307cc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1307ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1307d0: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x1307d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1307d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1307d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1307d8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1307d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1307dc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1307dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1307e0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1307e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1307e4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1307e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1307e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1307e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1307ec: 0x24641a44  addiu       $a0, $v1, 0x1A44
    ctx->pc = 0x1307ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 6724));
    // 0x1307f0: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x1307f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1307f4: 0xc045fac  jal         func_117EB0
    ctx->pc = 0x1307F4u;
    SET_GPR_U32(ctx, 31, 0x1307FCu);
    ctx->pc = 0x117EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117EB0u, 0x1307F4u, 0x1307FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307FCu;
label_1307fc:
    // 0x1307fc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1307fcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x130800: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x130800u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x130804: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x130804u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x130808: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13080c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13080cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130810: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130810u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130814: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130818: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13081c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13081cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130820: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130824: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130828: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13082c: 0xa46518c6  sh          $a1, 0x18C6($v1)
    ctx->pc = 0x13082cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6342), (uint16_t)GPR_U32(ctx, 5));
    // 0x130830: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x130830u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x130834: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x130834u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x130838: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13083c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x13083cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130840: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x130840u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130844: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x130844u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130848: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x130848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13084c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13084cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130850: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130854: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x130854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130858: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x130858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13085c: 0xac6618cc  sw          $a2, 0x18CC($v1)
    ctx->pc = 0x13085cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6348), GPR_U32(ctx, 6));
    // 0x130860: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x130860u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x130864: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x130864u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x130868: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13086c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x13086cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130870: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x130870u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x130874: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130874u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130878: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13087c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13087cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130880: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130884: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130888: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13088c: 0xac6618d0  sw          $a2, 0x18D0($v1)
    ctx->pc = 0x13088cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6352), GPR_U32(ctx, 6));
    // 0x130890: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x130890u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x130894: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x130894u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x130898: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13089c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13089cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1308a0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1308a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1308a4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1308a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1308a8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1308a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1308ac: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1308acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1308b0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1308b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1308b4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1308b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1308b8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1308b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1308bc: 0xac8618d4  sw          $a2, 0x18D4($a0)
    ctx->pc = 0x1308bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6356), GPR_U32(ctx, 6));
    // 0x1308c0: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1308c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1308c4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1308c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1308c8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1308c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1308cc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1308ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1308d0: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x1308d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1308d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1308d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1308d8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1308d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1308dc: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1308dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1308e0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1308e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1308e4: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x1308e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x1308e8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1308e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1308ec: 0xac6618d8  sw          $a2, 0x18D8($v1)
    ctx->pc = 0x1308ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6360), GPR_U32(ctx, 6));
    // 0x1308f0: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1308f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1308f4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1308f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1308f8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1308f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1308fc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1308fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130900: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130900u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130904: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130904u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130908: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x130908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13090c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x13090cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x130910: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130914: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130918: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x130918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13091c: 0xac8618e0  sw          $a2, 0x18E0($a0)
    ctx->pc = 0x13091cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6368), GPR_U32(ctx, 6));
    // 0x130920: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x130920u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x130924: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x130924u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x130928: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13092c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x13092cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130930: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x130930u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130934: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x130934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x130938: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13093c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13093cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130940: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x130940u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x130944: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x130944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x130948: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13094c: 0xac6618e4  sw          $a2, 0x18E4($v1)
    ctx->pc = 0x13094cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6372), GPR_U32(ctx, 6));
    // 0x130950: 0x93a30098  lbu         $v1, 0x98($sp)
    ctx->pc = 0x130950u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x130954: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x130954u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x130958: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13095c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13095cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130960: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130960u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130964: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130968: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x130968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13096c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x13096cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x130970: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130974: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130978: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13097c: 0xac6618e8  sw          $a2, 0x18E8($v1)
    ctx->pc = 0x13097cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6376), GPR_U32(ctx, 6));
    // 0x130980: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x130980u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x130984: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x130984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x130988: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13098c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x13098cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130990: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x130990u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130994: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x130994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x130998: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13099c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13099cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1309a0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1309a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1309a4: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x1309a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1309a8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1309a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1309ac: 0xac6618f0  sw          $a2, 0x18F0($v1)
    ctx->pc = 0x1309acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6384), GPR_U32(ctx, 6));
    // 0x1309b0: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x1309b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1309b4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1309b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1309b8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1309b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1309bc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1309bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1309c0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1309c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1309c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1309c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1309c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1309c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1309cc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1309ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1309d0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1309d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1309d4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1309d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1309d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1309d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1309dc: 0xac6518f4  sw          $a1, 0x18F4($v1)
    ctx->pc = 0x1309dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6388), GPR_U32(ctx, 5));
    // 0x1309e0: 0x93a700b0  lbu         $a3, 0xB0($sp)
    ctx->pc = 0x1309e0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1309e4: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x1309e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1309e8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1309e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1309ec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1309ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1309f0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1309f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1309f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1309f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1309f8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1309f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1309fc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1309fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x130a00: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130a04: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130a08: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x130a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130a0c: 0xac8618f8  sw          $a2, 0x18F8($a0)
    ctx->pc = 0x130a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6392), GPR_U32(ctx, 6));
    // 0x130a10: 0x93a300b8  lbu         $v1, 0xB8($sp)
    ctx->pc = 0x130a10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x130a14: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x130a14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x130a18: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130a1c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x130a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130a20: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x130a20u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130a24: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x130a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x130a28: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130a2c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x130a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130a30: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x130a30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x130a34: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x130a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x130a38: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130a3c: 0xac661900  sw          $a2, 0x1900($v1)
    ctx->pc = 0x130a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6400), GPR_U32(ctx, 6));
    // 0x130a40: 0x93a300c0  lbu         $v1, 0xC0($sp)
    ctx->pc = 0x130a40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x130a44: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x130a44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x130a48: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130a4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130a50: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130a50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130a54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130a58: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x130a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130a5c: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x130a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x130a60: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130a64: 0x24660080  addiu       $a2, $v1, 0x80
    ctx->pc = 0x130a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130a68: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x130a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x130a6c: 0xac671904  sw          $a3, 0x1904($v1)
    ctx->pc = 0x130a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6404), GPR_U32(ctx, 7));
    // 0x130a70: 0x93a500c8  lbu         $a1, 0xC8($sp)
    ctx->pc = 0x130a70u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x130a74: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x130a74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x130a78: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130a7c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130a80: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130a84: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x130a84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130a88: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x130a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x130a8c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130a90: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130a94: 0x24660080  addiu       $a2, $v1, 0x80
    ctx->pc = 0x130a94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130a98: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x130a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x130a9c: 0xaca71908  sw          $a3, 0x1908($a1)
    ctx->pc = 0x130a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6408), GPR_U32(ctx, 7));
    // 0x130aa0: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x130aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130aa4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130aa8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130aac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130aacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130ab0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130ab4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x130ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130ab8: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x130ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x130abc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130ac0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130ac4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x130ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130ac8: 0xe4a01910  swc1        $f0, 0x1910($a1)
    ctx->pc = 0x130ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6416), bits); }
    // 0x130acc: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x130accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130ad0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130ad4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130ad8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130adc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130ae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130ae4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130ae8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130aec: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130af0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130af4: 0xe4601914  swc1        $f0, 0x1914($v1)
    ctx->pc = 0x130af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6420), bits); }
    // 0x130af8: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x130af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130afc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130b00: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130b04: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130b04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130b08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130b08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130b0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130b10: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130b10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130b14: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130b18: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130b1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130b20: 0xe4601918  swc1        $f0, 0x1918($v1)
    ctx->pc = 0x130b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6424), bits); }
    // 0x130b24: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x130b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130b28: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130b2c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130b30: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x130b30u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130b34: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x130b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x130b38: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x130b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130b3c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x130b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x130b40: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130b44: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130b48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130b4c: 0xe4601920  swc1        $f0, 0x1920($v1)
    ctx->pc = 0x130b4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6432), bits); }
    // 0x130b50: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x130b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130b54: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130b58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130b5c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130b60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130b64: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x130b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130b68: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x130b68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x130b6c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130b70: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x130b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130b74: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x130b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x130b78: 0xe4601924  swc1        $f0, 0x1924($v1)
    ctx->pc = 0x130b78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6436), bits); }
    // 0x130b7c: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x130b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130b80: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130b84: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x130b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130b88: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x130b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130b8c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x130b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130b90: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x130b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x130b94: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x130b94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130b98: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130b9c: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x130b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130ba0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x130ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x130ba4: 0xe4a01928  swc1        $f0, 0x1928($a1)
    ctx->pc = 0x130ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6440), bits); }
    // 0x130ba8: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x130ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130bac: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130bb0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x130bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130bb4: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x130bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x130bb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130bbc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130bc0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x130bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130bc4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x130bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x130bc8: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x130bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x130bcc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130bd0: 0xe4601930  swc1        $f0, 0x1930($v1)
    ctx->pc = 0x130bd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6448), bits); }
    // 0x130bd4: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x130bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130bd8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x130bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130bdc: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x130bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x130be0: 0x862823  subu        $a1, $a0, $a2
    ctx->pc = 0x130be0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x130be4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x130be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x130be8: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x130be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x130bec: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x130becu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x130bf0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130bf4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130bf8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130bfc: 0xe4601934  swc1        $f0, 0x1934($v1)
    ctx->pc = 0x130bfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6452), bits); }
    // 0x130c00: 0xc7a000d0  lwc1        $f0, 0xD0($sp)
    ctx->pc = 0x130c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130c04: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130c08: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130c0c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130c10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130c14: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x130c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130c18: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x130c18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x130c1c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130c20: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130c24: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x130c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130c28: 0xe4a01938  swc1        $f0, 0x1938($a1)
    ctx->pc = 0x130c28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6456), bits); }
    // 0x130c2c: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x130c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130c30: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130c34: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130c38: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130c3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130c40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130c44: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130c44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130c48: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130c4c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130c50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130c54: 0xe4601940  swc1        $f0, 0x1940($v1)
    ctx->pc = 0x130c54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6464), bits); }
    // 0x130c58: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x130c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130c5c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130c60: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x130c60u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130c64: 0xc42823  subu        $a1, $a2, $a0
    ctx->pc = 0x130c64u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x130c68: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x130c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x130c6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130c70: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130c70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130c74: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130c78: 0x24650080  addiu       $a1, $v1, 0x80
    ctx->pc = 0x130c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130c7c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x130c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x130c80: 0xe4601944  swc1        $f0, 0x1944($v1)
    ctx->pc = 0x130c80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6468), bits); }
    // 0x130c84: 0xc7a000e8  lwc1        $f0, 0xE8($sp)
    ctx->pc = 0x130c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130c88: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130c8c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130c90: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130c94: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x130c94u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130c98: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x130c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x130c9c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x130c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x130ca0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130ca4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130ca8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130cac: 0xe4601948  swc1        $f0, 0x1948($v1)
    ctx->pc = 0x130cacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6472), bits); }
    // 0x130cb0: 0xc7a000f0  lwc1        $f0, 0xF0($sp)
    ctx->pc = 0x130cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130cb4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130cb8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130cbc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130cc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130cc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130cc8: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x130cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130ccc: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x130cccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x130cd0: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x130cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x130cd4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x130cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x130cd8: 0xe4601950  swc1        $f0, 0x1950($v1)
    ctx->pc = 0x130cd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6480), bits); }
    // 0x130cdc: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x130cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130ce0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130ce4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x130ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130ce8: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x130ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130cec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x130cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x130cf0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130cf4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130cf8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130cfc: 0x24660080  addiu       $a2, $v1, 0x80
    ctx->pc = 0x130cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130d00: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x130d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x130d04: 0xe4a01954  swc1        $f0, 0x1954($a1)
    ctx->pc = 0x130d04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6484), bits); }
    // 0x130d08: 0xc7a00100  lwc1        $f0, 0x100($sp)
    ctx->pc = 0x130d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130d0c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130d10: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130d14: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130d18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130d1c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x130d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130d20: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x130d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x130d24: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130d28: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130d2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130d30: 0xe4601958  swc1        $f0, 0x1958($v1)
    ctx->pc = 0x130d30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6488), bits); }
    // 0x130d34: 0xc7a00108  lwc1        $f0, 0x108($sp)
    ctx->pc = 0x130d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130d38: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x130d38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130d3c: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x130d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x130d40: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x130d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x130d44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130d48: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x130d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x130d4c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x130d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130d50: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x130d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x130d54: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x130d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x130d58: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130d5c: 0xe4601960  swc1        $f0, 0x1960($v1)
    ctx->pc = 0x130d5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6496), bits); }
    // 0x130d60: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x130d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130d64: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130d68: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130d68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130d6c: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x130d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130d70: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x130d70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x130d74: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x130d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x130d78: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130d78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130d7c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130d80: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130d84: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x130d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130d88: 0xe4a01964  swc1        $f0, 0x1964($a1)
    ctx->pc = 0x130d88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6500), bits); }
    // 0x130d8c: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x130d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130d90: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130d94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130d98: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130d9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130da0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x130da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130da4: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x130da4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x130da8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130dac: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130db0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130db4: 0xe4601968  swc1        $f0, 0x1968($v1)
    ctx->pc = 0x130db4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6504), bits); }
    // 0x130db8: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x130db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130dbc: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x130dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130dc0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x130dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x130dc4: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x130dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x130dc8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130dcc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x130dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x130dd0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x130dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130dd4: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x130dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x130dd8: 0x24c50080  addiu       $a1, $a2, 0x80
    ctx->pc = 0x130dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x130ddc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x130ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x130de0: 0xe4601970  swc1        $f0, 0x1970($v1)
    ctx->pc = 0x130de0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6512), bits); }
    // 0x130de4: 0xc7a00128  lwc1        $f0, 0x128($sp)
    ctx->pc = 0x130de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130de8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130dec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130df0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130df0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130df4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x130df4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130df8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x130df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x130dfc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130e00: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130e04: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130e08: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x130e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130e0c: 0xe4a01974  swc1        $f0, 0x1974($a1)
    ctx->pc = 0x130e0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6516), bits); }
    // 0x130e10: 0xc7a00130  lwc1        $f0, 0x130($sp)
    ctx->pc = 0x130e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x130e14: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x130e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130e18: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130e1c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130e20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x130e24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130e28: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130e28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130e2c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130e30: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x130e34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x130e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130e38: 0xe4601978  swc1        $f0, 0x1978($v1)
    ctx->pc = 0x130e38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6520), bits); }
    // 0x130e3c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x130e3cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130e40: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x130e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x130e44: 0x3e00008  jr          $ra
    ctx->pc = 0x130E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130E4Cu;
    // 0x130e4c: 0x0  nop
    ctx->pc = 0x130e4cu;
    // NOP
    ctx->pc = 0x130e50u;
}

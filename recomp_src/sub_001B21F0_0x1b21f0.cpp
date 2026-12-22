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

// Function: sub_001B21F0
// Address: 0x1b21f0 - 0x1b2330
void sub_001B21F0_0x1b21f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B21F0_0x1b21f0");
#endif

    switch (ctx->pc) {
        case 0x1b2238u: goto label_1b2238;
        case 0x1b2254u: goto label_1b2254;
        default: break;
    }

    ctx->pc = 0x1b21f0u;

    // 0x1b21f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b21f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b21f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b21f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b21f8: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1b21f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b21fc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1b21fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b2200: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2204: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2204u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2208: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b220c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b220cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2210: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2214: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b2214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b2218: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b221c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b221cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2220: 0x1483003f  bne         $a0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1B2220u;
    {
        const bool branch_taken_0x1b2220 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2220) {
            ctx->pc = 0x1B2320u;
            goto label_1b2320;
        }
    }
    ctx->pc = 0x1B2228u;
    // 0x1b2228: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b2228u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b222c: 0x240500e0  addiu       $a1, $zero, 0xE0
    ctx->pc = 0x1b222cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x1b2230: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B2230u;
    SET_GPR_U32(ctx, 31, 0x1B2238u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B2230u, 0x1B2238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2238u;
label_1b2238:
    // 0x1b2238: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B2238u;
    {
        const bool branch_taken_0x1b2238 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1b2238) {
            ctx->pc = 0x1B2254u;
            goto label_1b2254;
        }
    }
    ctx->pc = 0x1B2240u;
    // 0x1b2240: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2240u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2244: 0x0  nop
    ctx->pc = 0x1b2244u;
    // NOP
    // 0x1b2248: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1b2248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b224c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B224Cu;
    {
        const bool branch_taken_0x1b224c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b224c) {
            ctx->pc = 0x1B2270u;
            goto label_1b2270;
        }
    }
    ctx->pc = 0x1B2254u;
label_1b2254:
    // 0x1b2254: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1b2254u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1b2258: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1b2258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b225c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1b225cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b2260: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b2260u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2264: 0x0  nop
    ctx->pc = 0x1b2264u;
    // NOP
    // 0x1b2268: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1b2268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b226c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1b226cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1b2270:
    // 0x1b2270: 0x3c0342e0  lui         $v1, 0x42E0
    ctx->pc = 0x1b2270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17120 << 16));
    // 0x1b2274: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2274u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2278: 0x0  nop
    ctx->pc = 0x1b2278u;
    // NOP
    // 0x1b227c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b227cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b2280: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1b2280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1b2284: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1b2284u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b2288: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b228c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1b228cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b2290: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1b2290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1b2294: 0x24634270  addiu       $v1, $v1, 0x4270
    ctx->pc = 0x1b2294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17008));
    // 0x1b2298: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b2298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b229c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1b229cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b22a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b22a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b22a4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b22a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b22a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b22a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b22ac: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b22acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b22b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b22b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b22b4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1b22b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1b22b8: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1b22b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b22bc: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1b22bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b22c0: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1b22c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b22c4: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1b22c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b22c8: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1b22c8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1b22cc: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1b22ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1b22d0: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1b22d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1b22d4: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1b22d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1b22d8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1b22d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b22dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b22dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b22e0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b22e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b22e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b22e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b22e8: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b22e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b22ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b22ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b22f0: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x1b22f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b22f4: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x1b22f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b22f8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b22f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b22fc: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x1b22fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x1b2300: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1b2300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1b2304: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1b2304u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b2308: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b230c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b230cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2310: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2314: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2318: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b231c: 0xa0650009  sb          $a1, 0x9($v1)
    ctx->pc = 0x1b231cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 5));
label_1b2320:
    // 0x1b2320: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b2320u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2324: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1b2324u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b2328: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2330u;
}

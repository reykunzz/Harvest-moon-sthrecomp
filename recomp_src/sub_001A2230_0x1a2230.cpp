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

// Function: sub_001A2230
// Address: 0x1a2230 - 0x1a2500
void sub_001A2230_0x1a2230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2230_0x1a2230");
#endif

    switch (ctx->pc) {
        case 0x1a2270u: goto label_1a2270;
        case 0x1a228cu: goto label_1a228c;
        case 0x1a22f4u: goto label_1a22f4;
        case 0x1a231cu: goto label_1a231c;
        case 0x1a2354u: goto label_1a2354;
        case 0x1a2418u: goto label_1a2418;
        case 0x1a2434u: goto label_1a2434;
        case 0x1a244cu: goto label_1a244c;
        case 0x1a24ccu: goto label_1a24cc;
        case 0x1a24d8u: goto label_1a24d8;
        default: break;
    }

    ctx->pc = 0x1a2230u;

    // 0x1a2230: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a2230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a2234: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1a2234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1a2238: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a2238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1a223c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a223cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a2240: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a2240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a2244: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a2244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a2248: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1a2248u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a224c: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x1a224cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a2250: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x1a2250u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a2254: 0x3c020122  lui         $v0, 0x122
    ctx->pc = 0x1a2254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)290 << 16));
    // 0x1a2258: 0x34456000  ori         $a1, $v0, 0x6000
    ctx->pc = 0x1a2258u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1a225c: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1a225cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1a2260: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1a2260u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1a2264: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a2264u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a2268: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2268u;
    SET_GPR_U32(ctx, 31, 0x1A2270u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2268u, 0x1A2270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2270u;
label_1a2270:
    // 0x1a2270: 0x3c020122  lui         $v0, 0x122
    ctx->pc = 0x1a2270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)290 << 16));
    // 0x1a2274: 0x34456000  ori         $a1, $v0, 0x6000
    ctx->pc = 0x1a2274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1a2278: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1a2278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1a227c: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1a227cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1a2280: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a2280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2284: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1A2284u;
    SET_GPR_U32(ctx, 31, 0x1A228Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1A2284u, 0x1A228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A228Cu;
label_1a228c:
    // 0x1a228c: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a228cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a2290: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a2290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a2294: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1a2294u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2298: 0x0  nop
    ctx->pc = 0x1a2298u;
    // NOP
    // 0x1a229c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a229cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a22a0: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x1a22a0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a22a4: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a22a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a22a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a22a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a22ac: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1a22acu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a22b0: 0x0  nop
    ctx->pc = 0x1a22b0u;
    // NOP
    // 0x1a22b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a22b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a22b8: 0x46000b42  mul.s       $f13, $f1, $f0
    ctx->pc = 0x1a22b8u;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a22bc: 0x3c023f48  lui         $v0, 0x3F48
    ctx->pc = 0x1a22bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16200 << 16));
    // 0x1a22c0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a22c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a22c4: 0x3c023ec8  lui         $v0, 0x3EC8
    ctx->pc = 0x1a22c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16072 << 16));
    // 0x1a22c8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1a22c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1a22cc: 0x3c023e00  lui         $v0, 0x3E00
    ctx->pc = 0x1a22ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15872 << 16));
    // 0x1a22d0: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x1a22d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x1a22d4: 0x3c023dc0  lui         $v0, 0x3DC0
    ctx->pc = 0x1a22d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15808 << 16));
    // 0x1a22d8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1a22d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1a22dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a22dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a22e0: 0x240501e0  addiu       $a1, $zero, 0x1E0
    ctx->pc = 0x1a22e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x1a22e4: 0x24060752  addiu       $a2, $zero, 0x752
    ctx->pc = 0x1a22e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1874));
    // 0x1a22e8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a22e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a22ec: 0xc05477c  jal         func_151DF0
    ctx->pc = 0x1A22ECu;
    SET_GPR_U32(ctx, 31, 0x1A22F4u);
    ctx->pc = 0x151DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151DF0u, 0x1A22ECu, 0x1A22F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A22F4u;
label_1a22f4:
    // 0x1a22f4: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1a22f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1a22f8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a22f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a22fc: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1a22fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1a2300: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a2300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a2304: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a2304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a2308: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1a2308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1a230c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a230cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a2310: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a2310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2314: 0xc0547b0  jal         func_151EC0
    ctx->pc = 0x1A2314u;
    SET_GPR_U32(ctx, 31, 0x1A231Cu);
    ctx->pc = 0x151EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151EC0u, 0x1A2314u, 0x1A231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A231Cu;
label_1a231c:
    // 0x1a231c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1a231cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1a2320: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x1a2320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x1a2324: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x1a2324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1a2328: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1a2328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1a232c: 0x320900ff  andi        $t1, $s0, 0xFF
    ctx->pc = 0x1a232cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a2330: 0x322a00ff  andi        $t2, $s1, 0xFF
    ctx->pc = 0x1a2330u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a2334: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a2334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2338: 0x24050229  addiu       $a1, $zero, 0x229
    ctx->pc = 0x1a2338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 553));
    // 0x1a233c: 0x24060799  addiu       $a2, $zero, 0x799
    ctx->pc = 0x1a233cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1945));
    // 0x1a2340: 0x24070046  addiu       $a3, $zero, 0x46
    ctx->pc = 0x1a2340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x1a2344: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1a2344u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2348: 0x70005e28  paddub      $t3, $zero, $zero
    ctx->pc = 0x1a2348u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a234c: 0xc054810  jal         func_152040
    ctx->pc = 0x1A234Cu;
    SET_GPR_U32(ctx, 31, 0x1A2354u);
    ctx->pc = 0x152040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152040u, 0x1A234Cu, 0x1A2354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2354u;
label_1a2354:
    // 0x1a2354: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a2354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a2358: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a2358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a235c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1a235cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2360: 0x0  nop
    ctx->pc = 0x1a2360u;
    // NOP
    // 0x1a2364: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a2364u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a2368: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a2368u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a236c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a236cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a2370: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a2370u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2374: 0x0  nop
    ctx->pc = 0x1a2374u;
    // NOP
    // 0x1a2378: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1a2378u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a237c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a237cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a2380: 0xc4203f84  lwc1        $f0, 0x3F84($at)
    ctx->pc = 0x1a2380u;
    { uint32_t bits = FAST_READ32(0x833F84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2384: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1a2384u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a2388: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1a2388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1a238c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a238cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2390: 0x0  nop
    ctx->pc = 0x1a2390u;
    // NOP
    // 0x1a2394: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1a2394u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a2398: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a2398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a239c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a239cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a23a0: 0x0  nop
    ctx->pc = 0x1a23a0u;
    // NOP
    // 0x1a23a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a23a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a23a8: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1a23a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1a23ac: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a23acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a23b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a23b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a23b4: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1a23b4u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a23b8: 0x0  nop
    ctx->pc = 0x1a23b8u;
    // NOP
    // 0x1a23bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a23bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a23c0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a23c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a23c4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a23c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a23c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a23c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a23cc: 0x0  nop
    ctx->pc = 0x1a23ccu;
    // NOP
    // 0x1a23d0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1a23d0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a23d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a23d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a23d8: 0xc4203f88  lwc1        $f0, 0x3F88($at)
    ctx->pc = 0x1a23d8u;
    { uint32_t bits = FAST_READ32(0x833F88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a23dc: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1a23dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a23e0: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1a23e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1a23e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a23e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a23e8: 0x0  nop
    ctx->pc = 0x1a23e8u;
    // NOP
    // 0x1a23ec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a23ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a23f0: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1a23f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1a23f4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a23f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a23f8: 0xc4203f8c  lwc1        $f0, 0x3F8C($at)
    ctx->pc = 0x1a23f8u;
    { uint32_t bits = FAST_READ32(0x833F8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a23fc: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1a23fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1a2400: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a2400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2404: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x1a2404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a2408: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x1a2408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1a240c: 0xc7ae005c  lwc1        $f14, 0x5C($sp)
    ctx->pc = 0x1a240cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1a2410: 0xc054a88  jal         func_152A20
    ctx->pc = 0x1A2410u;
    SET_GPR_U32(ctx, 31, 0x1A2418u);
    ctx->pc = 0x152A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152A20u, 0x1A2410u, 0x1A2418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2418u;
label_1a2418:
    // 0x1a2418: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1a2418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1a241c: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1a241cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1a2420: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1a2420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1a2424: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1a2424u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1a2428: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a2428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a242c: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1A242Cu;
    SET_GPR_U32(ctx, 31, 0x1A2434u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1A242Cu, 0x1A2434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2434u;
label_1a2434:
    // 0x1a2434: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a2434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2438: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x1a2438u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1a243c: 0x24060420  addiu       $a2, $zero, 0x420
    ctx->pc = 0x1a243cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x1a2440: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1a2440u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a2444: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A2444u;
    SET_GPR_U32(ctx, 31, 0x1A244Cu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A2444u, 0x1A244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A244Cu;
label_1a244c:
    // 0x1a244c: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x1a244cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2450: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a2450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a2454: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a2454u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2458: 0x0  nop
    ctx->pc = 0x1a2458u;
    // NOP
    // 0x1a245c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1a245cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a2460: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a2460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a2464: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a2464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2468: 0x0  nop
    ctx->pc = 0x1a2468u;
    // NOP
    // 0x1a246c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a246cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a2470: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1a2470u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1a2474: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x1a2474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2478: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1a2478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1a247c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a247cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2480: 0x0  nop
    ctx->pc = 0x1a2480u;
    // NOP
    // 0x1a2484: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x1a2484u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a2488: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a2488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a248c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a248cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a2490: 0x8f8289f8  lw          $v0, -0x7608($gp)
    ctx->pc = 0x1a2490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937080)));
    // 0x1a2494: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a2494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2498: 0x0  nop
    ctx->pc = 0x1a2498u;
    // NOP
    // 0x1a249c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a249cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a24a0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1a24a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a24a4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1a24a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1a24a8: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1a24a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1a24ac: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x1a24acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a24b0: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1a24b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1a24b4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a24b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a24b8: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x1a24b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a24bc: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x1a24bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1a24c0: 0xc7ae005c  lwc1        $f14, 0x5C($sp)
    ctx->pc = 0x1a24c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1a24c4: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1A24C4u;
    SET_GPR_U32(ctx, 31, 0x1A24CCu);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A24C4u, 0x1A24CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A24CCu;
label_1a24cc:
    // 0x1a24cc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a24ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a24d0: 0xc057154  jal         func_15C550
    ctx->pc = 0x1A24D0u;
    SET_GPR_U32(ctx, 31, 0x1A24D8u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A24D0u, 0x1A24D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A24D8u;
label_1a24d8:
    // 0x1a24d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a24d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a24dc: 0xaf8389f4  sw          $v1, -0x760C($gp)
    ctx->pc = 0x1a24dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 3));
    // 0x1a24e0: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1a24e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a24e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a24e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a24e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a24e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a24ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a24ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a24f0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1a24f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a24f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A24F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A24F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A24FCu;
    // 0x1a24fc: 0x0  nop
    ctx->pc = 0x1a24fcu;
    // NOP
    ctx->pc = 0x1a2500u;
}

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

// Function: sub_001B3220
// Address: 0x1b3220 - 0x1b5740
void sub_001B3220_0x1b3220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3220_0x1b3220");
#endif

    switch (ctx->pc) {
        case 0x1b32a0u: goto label_1b32a0;
        case 0x1b34d8u: goto label_1b34d8;
        case 0x1b3520u: goto label_1b3520;
        case 0x1b352cu: goto label_1b352c;
        case 0x1b3554u: goto label_1b3554;
        case 0x1b356cu: goto label_1b356c;
        case 0x1b35b4u: goto label_1b35b4;
        case 0x1b3640u: goto label_1b3640;
        case 0x1b36bcu: goto label_1b36bc;
        case 0x1b3764u: goto label_1b3764;
        case 0x1b3784u: goto label_1b3784;
        case 0x1b3790u: goto label_1b3790;
        case 0x1b37b0u: goto label_1b37b0;
        case 0x1b3804u: goto label_1b3804;
        case 0x1b3854u: goto label_1b3854;
        case 0x1b3868u: goto label_1b3868;
        case 0x1b38b4u: goto label_1b38b4;
        case 0x1b38dcu: goto label_1b38dc;
        case 0x1b38f8u: goto label_1b38f8;
        case 0x1b3968u: goto label_1b3968;
        case 0x1b39c8u: goto label_1b39c8;
        case 0x1b39d4u: goto label_1b39d4;
        case 0x1b3a14u: goto label_1b3a14;
        case 0x1b3a70u: goto label_1b3a70;
        case 0x1b3b84u: goto label_1b3b84;
        case 0x1b3ba4u: goto label_1b3ba4;
        case 0x1b3c08u: goto label_1b3c08;
        case 0x1b3c6cu: goto label_1b3c6c;
        case 0x1b3c80u: goto label_1b3c80;
        case 0x1b3cb8u: goto label_1b3cb8;
        case 0x1b3cf8u: goto label_1b3cf8;
        case 0x1b3d40u: goto label_1b3d40;
        case 0x1b3d84u: goto label_1b3d84;
        case 0x1b3de8u: goto label_1b3de8;
        case 0x1b3ebcu: goto label_1b3ebc;
        case 0x1b3f08u: goto label_1b3f08;
        case 0x1b3f68u: goto label_1b3f68;
        case 0x1b3f7cu: goto label_1b3f7c;
        case 0x1b3fa4u: goto label_1b3fa4;
        case 0x1b3fb8u: goto label_1b3fb8;
        case 0x1b3ff8u: goto label_1b3ff8;
        case 0x1b401cu: goto label_1b401c;
        case 0x1b40dcu: goto label_1b40dc;
        case 0x1b418cu: goto label_1b418c;
        case 0x1b4304u: goto label_1b4304;
        case 0x1b4310u: goto label_1b4310;
        case 0x1b4338u: goto label_1b4338;
        case 0x1b4368u: goto label_1b4368;
        case 0x1b437cu: goto label_1b437c;
        case 0x1b4390u: goto label_1b4390;
        case 0x1b43dcu: goto label_1b43dc;
        case 0x1b4408u: goto label_1b4408;
        case 0x1b4448u: goto label_1b4448;
        case 0x1b44bcu: goto label_1b44bc;
        case 0x1b4538u: goto label_1b4538;
        case 0x1b46acu: goto label_1b46ac;
        case 0x1b46b8u: goto label_1b46b8;
        case 0x1b4880u: goto label_1b4880;
        case 0x1b4984u: goto label_1b4984;
        case 0x1b49a4u: goto label_1b49a4;
        case 0x1b4a48u: goto label_1b4a48;
        case 0x1b4abcu: goto label_1b4abc;
        case 0x1b4ac8u: goto label_1b4ac8;
        case 0x1b4b60u: goto label_1b4b60;
        case 0x1b4b7cu: goto label_1b4b7c;
        case 0x1b4be8u: goto label_1b4be8;
        case 0x1b4c88u: goto label_1b4c88;
        case 0x1b4cd4u: goto label_1b4cd4;
        case 0x1b4cfcu: goto label_1b4cfc;
        case 0x1b4d78u: goto label_1b4d78;
        case 0x1b4dd8u: goto label_1b4dd8;
        case 0x1b4e54u: goto label_1b4e54;
        case 0x1b4f64u: goto label_1b4f64;
        case 0x1b4ff8u: goto label_1b4ff8;
        case 0x1b5090u: goto label_1b5090;
        case 0x1b51a0u: goto label_1b51a0;
        case 0x1b5290u: goto label_1b5290;
        case 0x1b5458u: goto label_1b5458;
        case 0x1b54c0u: goto label_1b54c0;
        case 0x1b5534u: goto label_1b5534;
        case 0x1b5574u: goto label_1b5574;
        case 0x1b5614u: goto label_1b5614;
        case 0x1b569cu: goto label_1b569c;
        default: break;
    }

    ctx->pc = 0x1b3220u;

    // 0x1b3220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b3220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b3224: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1b3224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1b3228: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b3228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b322c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b322cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b3230: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3234: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b3234u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3238: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x1b3238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1b323c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b323cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3240: 0x1465035d  bne         $v1, $a1, . + 4 + (0x35D << 2)
    ctx->pc = 0x1B3240u;
    {
        const bool branch_taken_0x1b3240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b3240) {
            ctx->pc = 0x1B3FB8u;
            goto label_1b3fb8;
        }
    }
    ctx->pc = 0x1B3248u;
    // 0x1b3248: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b324c: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x1b324cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3250: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x1b3250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b3254: 0xc41824  and         $v1, $a2, $a0
    ctx->pc = 0x1b3254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1b3258: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b325c: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b325cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3260: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3264: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b3264u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3268: 0x2404fff7  addiu       $a0, $zero, -0x9
    ctx->pc = 0x1b3268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b326c: 0xa41824  and         $v1, $a1, $a0
    ctx->pc = 0x1b326cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1b3270: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3274: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b3274u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3278: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b327c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b327cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3280: 0x30660002  andi        $a2, $v1, 0x2
    ctx->pc = 0x1b3280u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b3284: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b3284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b3288: 0x14c40005  bne         $a2, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3288u;
    {
        const bool branch_taken_0x1b3288 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b3288) {
            ctx->pc = 0x1B32A0u;
            goto label_1b32a0;
        }
    }
    ctx->pc = 0x1B3290u;
    // 0x1b3290: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b3290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b3294: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1b3294u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b3298: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B3298u;
    {
        const bool branch_taken_0x1b3298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3298) {
            ctx->pc = 0x1B32A4u;
            goto label_1b32a4;
        }
    }
    ctx->pc = 0x1B32A0u;
label_1b32a0:
    // 0x1b32a0: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1b32a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1b32a4:
    // 0x1b32a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b32a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b32a8: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b32a8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b32ac: 0x2403feff  addiu       $v1, $zero, -0x101
    ctx->pc = 0x1b32acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x1b32b0: 0xa32024  and         $a0, $a1, $v1
    ctx->pc = 0x1b32b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b32b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b32b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b32b8: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x1b32b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b32bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b32bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b32c0: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b32c0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b32c4: 0x3c06fffe  lui         $a2, 0xFFFE
    ctx->pc = 0x1b32c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65534 << 16));
    // 0x1b32c8: 0x34c3ffff  ori         $v1, $a2, 0xFFFF
    ctx->pc = 0x1b32c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1b32cc: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b32ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b32d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b32d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b32d4: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b32d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b32d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b32d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b32dc: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b32dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b32e0: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x1b32e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
    // 0x1b32e4: 0x3465ffff  ori         $a1, $v1, 0xFFFF
    ctx->pc = 0x1b32e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b32e8: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x1b32e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x1b32ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b32ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b32f0: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x1b32f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b32f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b32f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b32f8: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b32f8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b32fc: 0x3c06fffb  lui         $a2, 0xFFFB
    ctx->pc = 0x1b32fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65531 << 16));
    // 0x1b3300: 0x34c7ffff  ori         $a3, $a2, 0xFFFF
    ctx->pc = 0x1b3300u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1b3304: 0xa71824  and         $v1, $a1, $a3
    ctx->pc = 0x1b3304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x1b3308: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b330c: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b330cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3310: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3314: 0x8c279fe0  lw          $a3, -0x6020($at)
    ctx->pc = 0x1b3314u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3318: 0x3c04dfff  lui         $a0, 0xDFFF
    ctx->pc = 0x1b3318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57343 << 16));
    // 0x1b331c: 0x3485ffff  ori         $a1, $a0, 0xFFFF
    ctx->pc = 0x1b331cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1b3320: 0xe51824  and         $v1, $a3, $a1
    ctx->pc = 0x1b3320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x1b3324: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3328: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b3328u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b332c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b332cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3330: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x1b3330u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3334: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x1b3334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x1b3338: 0xc32824  and         $a1, $a2, $v1
    ctx->pc = 0x1b3338u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1b333c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b333cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3340: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b3340u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3344: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1b3344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b3348: 0xa3848118  sb          $a0, -0x7EE8($gp)
    ctx->pc = 0x1b3348u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934808), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b334c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b334cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3350: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3350u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3354: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x1b3354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x1b3358: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1b3358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b335c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x1b335cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x1b3360: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B3360u;
    {
        const bool branch_taken_0x1b3360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b3360) {
            ctx->pc = 0x1B3380u;
            goto label_1b3380;
        }
    }
    ctx->pc = 0x1B3368u;
    // 0x1b3368: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b336c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b336cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3370: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x1b3370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x1b3374: 0x652025  or          $a0, $v1, $a1
    ctx->pc = 0x1b3374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1b3378: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b337c: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x1b337cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1b3380:
    // 0x1b3380: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3384: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3384u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3388: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x1b3388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x1b338c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1b338cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b3390: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x1b3390u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x1b3394: 0x14660007  bne         $v1, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B3394u;
    {
        const bool branch_taken_0x1b3394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x1b3394) {
            ctx->pc = 0x1B33B4u;
            goto label_1b33b4;
        }
    }
    ctx->pc = 0x1B339Cu;
    // 0x1b339c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b339cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b33a0: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b33a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b33a4: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x1b33a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x1b33a8: 0x832825  or          $a1, $a0, $v1
    ctx->pc = 0x1b33a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b33ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b33acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b33b0: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b33b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1b33b4:
    // 0x1b33b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b33b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b33b8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b33b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b33bc: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x1b33bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x1b33c0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b33c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b33c4: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x1b33c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x1b33c8: 0x14650007  bne         $v1, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B33C8u;
    {
        const bool branch_taken_0x1b33c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b33c8) {
            ctx->pc = 0x1B33E8u;
            goto label_1b33e8;
        }
    }
    ctx->pc = 0x1B33D0u;
    // 0x1b33d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b33d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b33d4: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b33d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b33d8: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x1b33d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x1b33dc: 0x833025  or          $a2, $a0, $v1
    ctx->pc = 0x1b33dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b33e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b33e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b33e4: 0xac269fe0  sw          $a2, -0x6020($at)
    ctx->pc = 0x1b33e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1b33e8:
    // 0x1b33e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b33e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b33ec: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b33ecu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b33f0: 0x3c030400  lui         $v1, 0x400
    ctx->pc = 0x1b33f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
    // 0x1b33f4: 0xa32024  and         $a0, $a1, $v1
    ctx->pc = 0x1b33f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b33f8: 0x3c030400  lui         $v1, 0x400
    ctx->pc = 0x1b33f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
    // 0x1b33fc: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B33FCu;
    {
        const bool branch_taken_0x1b33fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b33fc) {
            ctx->pc = 0x1B341Cu;
            goto label_1b341c;
        }
    }
    ctx->pc = 0x1B3404u;
    // 0x1b3404: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3408: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b3408u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b340c: 0x3c040800  lui         $a0, 0x800
    ctx->pc = 0x1b340cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2048 << 16));
    // 0x1b3410: 0xa41825  or          $v1, $a1, $a0
    ctx->pc = 0x1b3410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x1b3414: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3414u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3418: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b3418u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1b341c:
    // 0x1b341c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b341cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3420: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b3420u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3424: 0x30a70002  andi        $a3, $a1, 0x2
    ctx->pc = 0x1b3424u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x1b3428: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1b3428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b342c: 0x10e60062  beq         $a3, $a2, . + 4 + (0x62 << 2)
    ctx->pc = 0x1B342Cu;
    {
        const bool branch_taken_0x1b342c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x1b342c) {
            ctx->pc = 0x1B35B8u;
            goto label_1b35b8;
        }
    }
    ctx->pc = 0x1B3434u;
    // 0x1b3434: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3438: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b3438u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b343c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x1b343cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x1b3440: 0x833024  and         $a2, $a0, $v1
    ctx->pc = 0x1b3440u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b3444: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x1b3444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x1b3448: 0x10c4005b  beq         $a2, $a0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1B3448u;
    {
        const bool branch_taken_0x1b3448 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b3448) {
            ctx->pc = 0x1B35B8u;
            goto label_1b35b8;
        }
    }
    ctx->pc = 0x1B3450u;
    // 0x1b3450: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3454: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3454u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3458: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x1b3458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x1b345c: 0x652024  and         $a0, $v1, $a1
    ctx->pc = 0x1b345cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b3460: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1b3460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x1b3464: 0x10830054  beq         $a0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x1B3464u;
    {
        const bool branch_taken_0x1b3464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3464) {
            ctx->pc = 0x1B35B8u;
            goto label_1b35b8;
        }
    }
    ctx->pc = 0x1B346Cu;
    // 0x1b346c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b346cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3470: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3470u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3474: 0x3c060400  lui         $a2, 0x400
    ctx->pc = 0x1b3474u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1024 << 16));
    // 0x1b3478: 0x662024  and         $a0, $v1, $a2
    ctx->pc = 0x1b3478u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x1b347c: 0x3c050400  lui         $a1, 0x400
    ctx->pc = 0x1b347cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1024 << 16));
    // 0x1b3480: 0x1085004d  beq         $a0, $a1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1B3480u;
    {
        const bool branch_taken_0x1b3480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b3480) {
            ctx->pc = 0x1B35B8u;
            goto label_1b35b8;
        }
    }
    ctx->pc = 0x1B3488u;
    // 0x1b3488: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b348c: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b348cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3490: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1b3490u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b3494: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1b3494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b3498: 0x10c30047  beq         $a2, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x1B3498u;
    {
        const bool branch_taken_0x1b3498 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3498) {
            ctx->pc = 0x1B35B8u;
            goto label_1b35b8;
        }
    }
    ctx->pc = 0x1B34A0u;
    // 0x1b34a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b34a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b34a4: 0x9025a004  lbu         $a1, -0x5FFC($at)
    ctx->pc = 0x1b34a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b34a8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b34a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b34ac: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1b34acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b34b0: 0x10830041  beq         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1B34B0u;
    {
        const bool branch_taken_0x1b34b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b34b0) {
            ctx->pc = 0x1B35B8u;
            goto label_1b35b8;
        }
    }
    ctx->pc = 0x1B34B8u;
    // 0x1b34b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b34b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b34bc: 0x9024a000  lbu         $a0, -0x6000($at)
    ctx->pc = 0x1b34bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A000u));
    // 0x1b34c0: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x1b34c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b34c4: 0x28c3003d  slti        $v1, $a2, 0x3D
    ctx->pc = 0x1b34c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1b34c8: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B34C8u;
    {
        const bool branch_taken_0x1b34c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b34c8) {
            ctx->pc = 0x1B352Cu;
            goto label_1b352c;
        }
    }
    ctx->pc = 0x1B34D0u;
    // 0x1b34d0: 0xc06c858  jal         func_1B2160
    ctx->pc = 0x1B34D0u;
    SET_GPR_U32(ctx, 31, 0x1B34D8u);
    ctx->pc = 0x1B2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2160u, 0x1B34D0u, 0x1B34D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34D8u;
label_1b34d8:
    // 0x1b34d8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1b34d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b34dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b34dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b34e0: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b34e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b34e4: 0x3c06feff  lui         $a2, 0xFEFF
    ctx->pc = 0x1b34e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65279 << 16));
    // 0x1b34e8: 0x34c3ffff  ori         $v1, $a2, 0xFFFF
    ctx->pc = 0x1b34e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1b34ec: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b34ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b34f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b34f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b34f4: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b34f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b34f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b34f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b34fc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b34fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3500: 0x3c05fdff  lui         $a1, 0xFDFF
    ctx->pc = 0x1b3500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65023 << 16));
    // 0x1b3504: 0x34a4ffff  ori         $a0, $a1, 0xFFFF
    ctx->pc = 0x1b3504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1b3508: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1b3508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b350c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b350cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3510: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b3510u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3514: 0x240400b6  addiu       $a0, $zero, 0xB6
    ctx->pc = 0x1b3514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x1b3518: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1B3518u;
    SET_GPR_U32(ctx, 31, 0x1B3520u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1B3518u, 0x1B3520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3520u;
label_1b3520:
    // 0x1b3520: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b3520u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3524: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1B3524u;
    {
        const bool branch_taken_0x1b3524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3524) {
            ctx->pc = 0x1B35B8u;
            goto label_1b35b8;
        }
    }
    ctx->pc = 0x1B352Cu;
label_1b352c:
    // 0x1b352c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b352cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3530: 0x9025a000  lbu         $a1, -0x6000($at)
    ctx->pc = 0x1b3530u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A000u));
    // 0x1b3534: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b3534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b3538: 0x28830015  slti        $v1, $a0, 0x15
    ctx->pc = 0x1b3538u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1b353c: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B353Cu;
    {
        const bool branch_taken_0x1b353c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b353c) {
            ctx->pc = 0x1B35B8u;
            goto label_1b35b8;
        }
    }
    ctx->pc = 0x1B3544u;
    // 0x1b3544: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b3544u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b3548: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1b3548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1b354c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B354Cu;
    SET_GPR_U32(ctx, 31, 0x1B3554u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B354Cu, 0x1B3554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3554u;
label_1b3554:
    // 0x1b3554: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1b3554u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3558: 0x2cc10032  sltiu       $at, $a2, 0x32
    ctx->pc = 0x1b3558u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1b355c: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B355Cu;
    {
        const bool branch_taken_0x1b355c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b355c) {
            ctx->pc = 0x1B35B8u;
            goto label_1b35b8;
        }
    }
    ctx->pc = 0x1B3564u;
    // 0x1b3564: 0xc06c858  jal         func_1B2160
    ctx->pc = 0x1B3564u;
    SET_GPR_U32(ctx, 31, 0x1B356Cu);
    ctx->pc = 0x1B2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2160u, 0x1B3564u, 0x1B356Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B356Cu;
label_1b356c:
    // 0x1b356c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1b356cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3570: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3574: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3574u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3578: 0x3c04feff  lui         $a0, 0xFEFF
    ctx->pc = 0x1b3578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65279 << 16));
    // 0x1b357c: 0x3486ffff  ori         $a2, $a0, 0xFFFF
    ctx->pc = 0x1b357cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1b3580: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x1b3580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x1b3584: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3588: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b3588u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b358c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b358cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3590: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b3590u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3594: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x1b3594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
    // 0x1b3598: 0x3464ffff  ori         $a0, $v1, 0xFFFF
    ctx->pc = 0x1b3598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b359c: 0xa41824  and         $v1, $a1, $a0
    ctx->pc = 0x1b359cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1b35a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b35a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b35a4: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b35a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b35a8: 0x240400b6  addiu       $a0, $zero, 0xB6
    ctx->pc = 0x1b35a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x1b35ac: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1B35ACu;
    SET_GPR_U32(ctx, 31, 0x1B35B4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1B35ACu, 0x1B35B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35B4u;
label_1b35b4:
    // 0x1b35b4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1b35b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b35b8:
    // 0x1b35b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b35b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b35bc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b35bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b35c0: 0x30650400  andi        $a1, $v1, 0x400
    ctx->pc = 0x1b35c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x1b35c4: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x1b35c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1b35c8: 0x14a4003d  bne         $a1, $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1B35C8u;
    {
        const bool branch_taken_0x1b35c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b35c8) {
            ctx->pc = 0x1B36C0u;
            goto label_1b36c0;
        }
    }
    ctx->pc = 0x1B35D0u;
    // 0x1b35d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b35d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b35d4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b35d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b35d8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b35d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b35dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b35dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b35e0: 0x10850037  beq         $a0, $a1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B35E0u;
    {
        const bool branch_taken_0x1b35e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b35e0) {
            ctx->pc = 0x1B36C0u;
            goto label_1b36c0;
        }
    }
    ctx->pc = 0x1B35E8u;
    // 0x1b35e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b35e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b35ec: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b35ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b35f0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b35f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b35f4: 0x2881000b  slti        $at, $a0, 0xB
    ctx->pc = 0x1b35f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1b35f8: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x1B35F8u;
    {
        const bool branch_taken_0x1b35f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b35f8) {
            ctx->pc = 0x1B36C0u;
            goto label_1b36c0;
        }
    }
    ctx->pc = 0x1B3600u;
    // 0x1b3600: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3604: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1b3604u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b3608: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b3608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b360c: 0x28640032  slti        $a0, $v1, 0x32
    ctx->pc = 0x1b360cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1b3610: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B3610u;
    {
        const bool branch_taken_0x1b3610 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3610) {
            ctx->pc = 0x1B3650u;
            goto label_1b3650;
        }
    }
    ctx->pc = 0x1B3618u;
    // 0x1b3618: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b361c: 0x90259ffa  lbu         $a1, -0x6006($at)
    ctx->pc = 0x1b361cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b3620: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1b3620u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b3624: 0x28c30032  slti        $v1, $a2, 0x32
    ctx->pc = 0x1b3624u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1b3628: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B3628u;
    {
        const bool branch_taken_0x1b3628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3628) {
            ctx->pc = 0x1B36C0u;
            goto label_1b36c0;
        }
    }
    ctx->pc = 0x1B3630u;
    // 0x1b3630: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b3630u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b3634: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1b3634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1b3638: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B3638u;
    SET_GPR_U32(ctx, 31, 0x1B3640u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B3638u, 0x1B3640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3640u;
label_1b3640:
    // 0x1b3640: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1b3640u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3644: 0x2c810032  sltiu       $at, $a0, 0x32
    ctx->pc = 0x1b3644u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1b3648: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B3648u;
    {
        const bool branch_taken_0x1b3648 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3648) {
            ctx->pc = 0x1B36C0u;
            goto label_1b36c0;
        }
    }
    ctx->pc = 0x1B3650u;
label_1b3650:
    // 0x1b3650: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3654: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b3654u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3658: 0x34a30002  ori         $v1, $a1, 0x2
    ctx->pc = 0x1b3658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x1b365c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b365cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3660: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b3660u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3664: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3668: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3668u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b366c: 0x2406fffb  addiu       $a2, $zero, -0x5
    ctx->pc = 0x1b366cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b3670: 0x662824  and         $a1, $v1, $a2
    ctx->pc = 0x1b3670u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x1b3674: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3678: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b3678u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b367c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b367cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3680: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b3680u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3684: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x1b3684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b3688: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b3688u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b368c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b368cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3690: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b3690u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3694: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3698: 0xa0209fe5  sb          $zero, -0x601B($at)
    ctx->pc = 0x1b3698u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE5u, _value); } while (0);
    // 0x1b369c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x1b369cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b36a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b36a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b36a4: 0xa0269fe6  sb          $a2, -0x601A($at)
    ctx->pc = 0x1b36a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x859FE6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE6u, _value); } while (0);
    // 0x1b36a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b36a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b36ac: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1b36acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b36b0: 0x24040097  addiu       $a0, $zero, 0x97
    ctx->pc = 0x1b36b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x1b36b4: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1B36B4u;
    SET_GPR_U32(ctx, 31, 0x1B36BCu);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1B36B4u, 0x1B36BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B36BCu;
label_1b36bc:
    // 0x1b36bc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1b36bcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b36c0:
    // 0x1b36c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b36c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b36c4: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b36c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b36c8: 0x2403fbff  addiu       $v1, $zero, -0x401
    ctx->pc = 0x1b36c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x1b36cc: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b36ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b36d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b36d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b36d4: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b36d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b36d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b36d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b36dc: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x1b36dcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b36e0: 0x30c40002  andi        $a0, $a2, 0x2
    ctx->pc = 0x1b36e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x1b36e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b36e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b36e8: 0x14830029  bne         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B36E8u;
    {
        const bool branch_taken_0x1b36e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b36e8) {
            ctx->pc = 0x1B3790u;
            goto label_1b3790;
        }
    }
    ctx->pc = 0x1B36F0u;
    // 0x1b36f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b36f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b36f4: 0x90259fe6  lbu         $a1, -0x601A($at)
    ctx->pc = 0x1b36f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859FE6u));
    // 0x1b36f8: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x1b36f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1b36fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b36fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3700: 0xa0249fe6  sb          $a0, -0x601A($at)
    ctx->pc = 0x1b3700u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FE6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE6u, _value); } while (0);
    // 0x1b3704: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b3704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b3708: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b3708u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b370c: 0x14a0021c  bnez        $a1, . + 4 + (0x21C << 2)
    ctx->pc = 0x1B370Cu;
    {
        const bool branch_taken_0x1b370c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b370c) {
            ctx->pc = 0x1B3F80u;
            goto label_1b3f80;
        }
    }
    ctx->pc = 0x1B3714u;
    // 0x1b3714: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3718: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b3718u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b371c: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1b371cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b3720: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b3720u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b3724: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3728: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b3728u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b372c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b372cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3730: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3730u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3734: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x1b3734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b3738: 0x643024  and         $a2, $v1, $a0
    ctx->pc = 0x1b3738u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b373c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b373cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3740: 0xac269fe0  sw          $a2, -0x6020($at)
    ctx->pc = 0x1b3740u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3744: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3748: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3748u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b374c: 0x34650010  ori         $a1, $v1, 0x10
    ctx->pc = 0x1b374cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1b3750: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3754: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b3754u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3758: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b3758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b375c: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1B375Cu;
    SET_GPR_U32(ctx, 31, 0x1B3764u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1B375Cu, 0x1B3764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3764u;
label_1b3764:
    // 0x1b3764: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b3764u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3768: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1b3768u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1b376c: 0x34640040  ori         $a0, $v1, 0x40
    ctx->pc = 0x1b376cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x1b3770: 0xa7848998  sh          $a0, -0x7668($gp)
    ctx->pc = 0x1b3770u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 4));
    // 0x1b3774: 0x24050099  addiu       $a1, $zero, 0x99
    ctx->pc = 0x1b3774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x1b3778: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1b3778u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1b377c: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1B377Cu;
    SET_GPR_U32(ctx, 31, 0x1B3784u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1B377Cu, 0x1B3784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3784u;
label_1b3784:
    // 0x1b3784: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b3784u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3788: 0x100001fd  b           . + 4 + (0x1FD << 2)
    ctx->pc = 0x1B3788u;
    {
        const bool branch_taken_0x1b3788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3788) {
            ctx->pc = 0x1B3F80u;
            goto label_1b3f80;
        }
    }
    ctx->pc = 0x1B3790u;
label_1b3790:
    // 0x1b3790: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3794: 0x9026a004  lbu         $a2, -0x5FFC($at)
    ctx->pc = 0x1b3794u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3798: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x1b3798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1b379c: 0x2881000b  slti        $at, $a0, 0xB
    ctx->pc = 0x1b379cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1b37a0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B37A0u;
    {
        const bool branch_taken_0x1b37a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b37a0) {
            ctx->pc = 0x1B37B4u;
            goto label_1b37b4;
        }
    }
    ctx->pc = 0x1B37A8u;
    // 0x1b37a8: 0xc06d62c  jal         func_1B58B0
    ctx->pc = 0x1B37A8u;
    SET_GPR_U32(ctx, 31, 0x1B37B0u);
    ctx->pc = 0x1B58B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B58B0u, 0x1B37A8u, 0x1B37B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B37B0u;
label_1b37b0:
    // 0x1b37b0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b37b0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b37b4:
    // 0x1b37b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b37b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b37b8: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x1b37b8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b37bc: 0x30c34000  andi        $v1, $a2, 0x4000
    ctx->pc = 0x1b37bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16384);
    // 0x1b37c0: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x1b37c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1b37c4: 0x14650010  bne         $v1, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B37C4u;
    {
        const bool branch_taken_0x1b37c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b37c4) {
            ctx->pc = 0x1B3808u;
            goto label_1b3808;
        }
    }
    ctx->pc = 0x1B37CCu;
    // 0x1b37cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b37ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b37d0: 0x9024a004  lbu         $a0, -0x5FFC($at)
    ctx->pc = 0x1b37d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b37d4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b37d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b37d8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1b37d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b37dc: 0x1065000a  beq         $v1, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B37DCu;
    {
        const bool branch_taken_0x1b37dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b37dc) {
            ctx->pc = 0x1B3808u;
            goto label_1b3808;
        }
    }
    ctx->pc = 0x1B37E4u;
    // 0x1b37e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b37e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b37e8: 0x9024a004  lbu         $a0, -0x5FFC($at)
    ctx->pc = 0x1b37e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b37ec: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b37ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b37f0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1b37f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b37f4: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B37F4u;
    {
        const bool branch_taken_0x1b37f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b37f4) {
            ctx->pc = 0x1B3808u;
            goto label_1b3808;
        }
    }
    ctx->pc = 0x1B37FCu;
    // 0x1b37fc: 0xc06c858  jal         func_1B2160
    ctx->pc = 0x1B37FCu;
    SET_GPR_U32(ctx, 31, 0x1B3804u);
    ctx->pc = 0x1B2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2160u, 0x1B37FCu, 0x1B3804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3804u;
label_1b3804:
    // 0x1b3804: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1b3804u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b3808:
    // 0x1b3808: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b3808u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b380c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b380cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3810: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1b3810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
    // 0x1b3814: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3818: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3818u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b381c: 0x2404bfff  addiu       $a0, $zero, -0x4001
    ctx->pc = 0x1b381cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1b3820: 0x642824  and         $a1, $v1, $a0
    ctx->pc = 0x1b3820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b3824: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3828: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b3828u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b382c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b382cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3830: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3830u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3834: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1b3834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1b3838: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b3838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b383c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B383Cu;
    {
        const bool branch_taken_0x1b383c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b383c) {
            ctx->pc = 0x1B3854u;
            goto label_1b3854;
        }
    }
    ctx->pc = 0x1B3844u;
    // 0x1b3844: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3848: 0xa0209fe6  sb          $zero, -0x601A($at)
    ctx->pc = 0x1b3848u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE6u, _value); } while (0);
    // 0x1b384c: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x1B384Cu;
    {
        const bool branch_taken_0x1b384c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b384c) {
            ctx->pc = 0x1B3A74u;
            goto label_1b3a74;
        }
    }
    ctx->pc = 0x1B3854u;
label_1b3854:
    // 0x1b3854: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b3854u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b3858: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1b3858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b385c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1b385cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b3860: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1B3860u;
    SET_GPR_U32(ctx, 31, 0x1B3868u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1B3860u, 0x1B3868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3868u;
label_1b3868:
    // 0x1b3868: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1b3868u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b386c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b386cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3870: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x1b3870u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3874: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b3874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b3878: 0xc32824  and         $a1, $a2, $v1
    ctx->pc = 0x1b3878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1b387c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b387cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3880: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b3880u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3884: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3888: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b3888u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b388c: 0x34830008  ori         $v1, $a0, 0x8
    ctx->pc = 0x1b388cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x1b3890: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3894: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b3894u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3898: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b389c: 0x90249fe6  lbu         $a0, -0x601A($at)
    ctx->pc = 0x1b389cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859FE6u));
    // 0x1b38a0: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x1b38a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1b38a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b38a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b38a8: 0xa0259fe6  sb          $a1, -0x601A($at)
    ctx->pc = 0x1b38a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE6u, _value); } while (0);
    // 0x1b38ac: 0xc0705a4  jal         func_1C1690
    ctx->pc = 0x1B38ACu;
    SET_GPR_U32(ctx, 31, 0x1B38B4u);
    ctx->pc = 0x1C1690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1690u, 0x1B38ACu, 0x1B38B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38B4u;
label_1b38b4:
    // 0x1b38b4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1b38b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b38b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b38b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b38bc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b38bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b38c0: 0x30650002  andi        $a1, $v1, 0x2
    ctx->pc = 0x1b38c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b38c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b38c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b38c8: 0x10a30042  beq         $a1, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1B38C8u;
    {
        const bool branch_taken_0x1b38c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b38c8) {
            ctx->pc = 0x1B39D4u;
            goto label_1b39d4;
        }
    }
    ctx->pc = 0x1B38D0u;
    // 0x1b38d0: 0x240400a7  addiu       $a0, $zero, 0xA7
    ctx->pc = 0x1b38d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x1b38d4: 0xc052650  jal         func_149940
    ctx->pc = 0x1B38D4u;
    SET_GPR_U32(ctx, 31, 0x1B38DCu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1B38D4u, 0x1B38DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38DCu;
label_1b38dc:
    // 0x1b38dc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b38dcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b38e0: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1B38E0u;
    {
        const bool branch_taken_0x1b38e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b38e0) {
            ctx->pc = 0x1B39D4u;
            goto label_1b39d4;
        }
    }
    ctx->pc = 0x1B38E8u;
    // 0x1b38e8: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x1b38e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x1b38ec: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1b38ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1b38f0: 0xc052650  jal         func_149940
    ctx->pc = 0x1B38F0u;
    SET_GPR_U32(ctx, 31, 0x1B38F8u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1B38F0u, 0x1B38F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38F8u;
label_1b38f8:
    // 0x1b38f8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1b38f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b38fc: 0x14800035  bnez        $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1B38FCu;
    {
        const bool branch_taken_0x1b38fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b38fc) {
            ctx->pc = 0x1B39D4u;
            goto label_1b39d4;
        }
    }
    ctx->pc = 0x1B3904u;
    // 0x1b3904: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3908: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1b3908u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b390c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1b390cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b3910: 0x28c10033  slti        $at, $a2, 0x33
    ctx->pc = 0x1b3910u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1b3914: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x1B3914u;
    {
        const bool branch_taken_0x1b3914 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3914) {
            ctx->pc = 0x1B39D4u;
            goto label_1b39d4;
        }
    }
    ctx->pc = 0x1B391Cu;
    // 0x1b391c: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b391cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b3920: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b3920u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b3924: 0x14a0002b  bnez        $a1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B3924u;
    {
        const bool branch_taken_0x1b3924 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3924) {
            ctx->pc = 0x1B39D4u;
            goto label_1b39d4;
        }
    }
    ctx->pc = 0x1B392Cu;
    // 0x1b392c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b392cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3930: 0x9024a004  lbu         $a0, -0x5FFC($at)
    ctx->pc = 0x1b3930u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3934: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b3934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b3938: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1b3938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b393c: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B393Cu;
    {
        const bool branch_taken_0x1b393c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b393c) {
            ctx->pc = 0x1B395Cu;
            goto label_1b395c;
        }
    }
    ctx->pc = 0x1B3944u;
    // 0x1b3944: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3948: 0x9026a004  lbu         $a2, -0x5FFC($at)
    ctx->pc = 0x1b3948u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b394c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1b394cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1b3950: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1b3950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b3954: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3954u;
    {
        const bool branch_taken_0x1b3954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b3954) {
            ctx->pc = 0x1B396Cu;
            goto label_1b396c;
        }
    }
    ctx->pc = 0x1B395Cu;
label_1b395c:
    // 0x1b395c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b395cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b3960: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1B3960u;
    SET_GPR_U32(ctx, 31, 0x1B3968u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1B3960u, 0x1B3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3968u;
label_1b3968:
    // 0x1b3968: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b3968u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b396c:
    // 0x1b396c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1b396cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b3970: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3974: 0xa026a004  sb          $a2, -0x5FFC($at)
    ctx->pc = 0x1b3974u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x1b3978: 0x3c0543f3  lui         $a1, 0x43F3
    ctx->pc = 0x1b3978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17395 << 16));
    // 0x1b397c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1b397cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3980: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3984: 0xe420a010  swc1        $f0, -0x5FF0($at)
    ctx->pc = 0x1b3984u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1b3988: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b3988u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b398c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b398cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3990: 0xe420a014  swc1        $f0, -0x5FEC($at)
    ctx->pc = 0x1b3990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1b3994: 0x3c034240  lui         $v1, 0x4240
    ctx->pc = 0x1b3994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16960 << 16));
    // 0x1b3998: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b3998u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b399c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b399cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b39a0: 0xe420a018  swc1        $f0, -0x5FE8($at)
    ctx->pc = 0x1b39a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1b39a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b39a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b39a8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b39a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b39ac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x1b39acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x1b39b0: 0x851825  or          $v1, $a0, $a1
    ctx->pc = 0x1b39b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1b39b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b39b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b39b8: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b39b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b39bc: 0x24040094  addiu       $a0, $zero, 0x94
    ctx->pc = 0x1b39bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x1b39c0: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1B39C0u;
    SET_GPR_U32(ctx, 31, 0x1B39C8u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1B39C0u, 0x1B39C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B39C8u;
label_1b39c8:
    // 0x1b39c8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b39c8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b39cc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1B39CCu;
    {
        const bool branch_taken_0x1b39cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b39cc) {
            ctx->pc = 0x1B3A74u;
            goto label_1b3a74;
        }
    }
    ctx->pc = 0x1B39D4u;
label_1b39d4:
    // 0x1b39d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b39d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b39d8: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x1b39d8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b39dc: 0x30c50002  andi        $a1, $a2, 0x2
    ctx->pc = 0x1b39dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x1b39e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b39e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b39e4: 0x10a30023  beq         $a1, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B39E4u;
    {
        const bool branch_taken_0x1b39e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b39e4) {
            ctx->pc = 0x1B3A74u;
            goto label_1b3a74;
        }
    }
    ctx->pc = 0x1B39ECu;
    // 0x1b39ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b39ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b39f0: 0x9024a002  lbu         $a0, -0x5FFE($at)
    ctx->pc = 0x1b39f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A002u));
    // 0x1b39f4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b39f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b39f8: 0x2861003d  slti        $at, $v1, 0x3D
    ctx->pc = 0x1b39f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1b39fc: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B39FCu;
    {
        const bool branch_taken_0x1b39fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b39fc) {
            ctx->pc = 0x1B3A74u;
            goto label_1b3a74;
        }
    }
    ctx->pc = 0x1B3A04u;
    // 0x1b3a04: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b3a04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b3a08: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1b3a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1b3a0c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B3A0Cu;
    SET_GPR_U32(ctx, 31, 0x1B3A14u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B3A0Cu, 0x1B3A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3A14u;
label_1b3a14:
    // 0x1b3a14: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1b3a14u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3a18: 0x2cc1001e  sltiu       $at, $a2, 0x1E
    ctx->pc = 0x1b3a18u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x1b3a1c: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B3A1Cu;
    {
        const bool branch_taken_0x1b3a1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3a1c) {
            ctx->pc = 0x1B3A74u;
            goto label_1b3a74;
        }
    }
    ctx->pc = 0x1B3A24u;
    // 0x1b3a24: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3a28: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b3a28u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3a2c: 0x3c030400  lui         $v1, 0x400
    ctx->pc = 0x1b3a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
    // 0x1b3a30: 0x832825  or          $a1, $a0, $v1
    ctx->pc = 0x1b3a30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b3a34: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3a34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3a38: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b3a38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3a3c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3a40: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b3a40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3a44: 0x34830002  ori         $v1, $a0, 0x2
    ctx->pc = 0x1b3a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x1b3a48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3a4c: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b3a4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3a50: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1b3a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b3a54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3a54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3a58: 0xa0239fe6  sb          $v1, -0x601A($at)
    ctx->pc = 0x1b3a58u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE6u, _value); } while (0);
    // 0x1b3a5c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1b3a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b3a60: 0xa3868aa4  sb          $a2, -0x755C($gp)
    ctx->pc = 0x1b3a60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 6));
    // 0x1b3a64: 0x24040096  addiu       $a0, $zero, 0x96
    ctx->pc = 0x1b3a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1b3a68: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1B3A68u;
    SET_GPR_U32(ctx, 31, 0x1B3A70u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1B3A68u, 0x1B3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3A70u;
label_1b3a70:
    // 0x1b3a70: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b3a70u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b3a74:
    // 0x1b3a74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3a78: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b3a78u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3a7c: 0x30a30002  andi        $v1, $a1, 0x2
    ctx->pc = 0x1b3a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x1b3a80: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b3a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b3a84: 0x10640139  beq         $v1, $a0, . + 4 + (0x139 << 2)
    ctx->pc = 0x1B3A84u;
    {
        const bool branch_taken_0x1b3a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b3a84) {
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3A8Cu;
    // 0x1b3a8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3a90: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b3a90u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3a94: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1b3a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x1b3a98: 0xa33024  and         $a2, $a1, $v1
    ctx->pc = 0x1b3a98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b3a9c: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1b3a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x1b3aa0: 0x10c300d2  beq         $a2, $v1, . + 4 + (0xD2 << 2)
    ctx->pc = 0x1B3AA0u;
    {
        const bool branch_taken_0x1b3aa0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3aa0) {
            ctx->pc = 0x1B3DECu;
            goto label_1b3dec;
        }
    }
    ctx->pc = 0x1B3AA8u;
    // 0x1b3aa8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3aa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3aac: 0x9024a000  lbu         $a0, -0x6000($at)
    ctx->pc = 0x1b3aacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A000u));
    // 0x1b3ab0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1b3ab0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b3ab4: 0x28a10032  slti        $at, $a1, 0x32
    ctx->pc = 0x1b3ab4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1b3ab8: 0x102000cc  beqz        $at, . + 4 + (0xCC << 2)
    ctx->pc = 0x1B3AB8u;
    {
        const bool branch_taken_0x1b3ab8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3ab8) {
            ctx->pc = 0x1B3DECu;
            goto label_1b3dec;
        }
    }
    ctx->pc = 0x1B3AC0u;
    // 0x1b3ac0: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b3ac0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b3ac4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b3ac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b3ac8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3AC8u;
    {
        const bool branch_taken_0x1b3ac8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3ac8) {
            ctx->pc = 0x1B3AE4u;
            goto label_1b3ae4;
        }
    }
    ctx->pc = 0x1B3AD0u;
    // 0x1b3ad0: 0x93858944  lbu         $a1, -0x76BC($gp)
    ctx->pc = 0x1b3ad0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b3ad4: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x1b3ad4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b3ad8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1b3ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b3adc: 0x14e600c3  bne         $a3, $a2, . + 4 + (0xC3 << 2)
    ctx->pc = 0x1B3ADCu;
    {
        const bool branch_taken_0x1b3adc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1b3adc) {
            ctx->pc = 0x1B3DECu;
            goto label_1b3dec;
        }
    }
    ctx->pc = 0x1B3AE4u;
label_1b3ae4:
    // 0x1b3ae4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3ae8: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b3ae8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3aec: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1b3aecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b3af0: 0x10e000be  beqz        $a3, . + 4 + (0xBE << 2)
    ctx->pc = 0x1B3AF0u;
    {
        const bool branch_taken_0x1b3af0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3af0) {
            ctx->pc = 0x1B3DECu;
            goto label_1b3dec;
        }
    }
    ctx->pc = 0x1B3AF8u;
    // 0x1b3af8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3afc: 0x9025a004  lbu         $a1, -0x5FFC($at)
    ctx->pc = 0x1b3afcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3b00: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b3b00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b3b04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b3b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3b08: 0x108300b8  beq         $a0, $v1, . + 4 + (0xB8 << 2)
    ctx->pc = 0x1B3B08u;
    {
        const bool branch_taken_0x1b3b08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3b08) {
            ctx->pc = 0x1B3DECu;
            goto label_1b3dec;
        }
    }
    ctx->pc = 0x1B3B10u;
    // 0x1b3b10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3b10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3b14: 0x9026a004  lbu         $a2, -0x5FFC($at)
    ctx->pc = 0x1b3b14u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3b18: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1b3b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1b3b1c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1b3b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b3b20: 0x106500b2  beq         $v1, $a1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x1B3B20u;
    {
        const bool branch_taken_0x1b3b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b3b20) {
            ctx->pc = 0x1B3DECu;
            goto label_1b3dec;
        }
    }
    ctx->pc = 0x1B3B28u;
    // 0x1b3b28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3b28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3b2c: 0x9024a004  lbu         $a0, -0x5FFC($at)
    ctx->pc = 0x1b3b2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3b30: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b3b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b3b34: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1b3b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b3b38: 0x106400ac  beq         $v1, $a0, . + 4 + (0xAC << 2)
    ctx->pc = 0x1B3B38u;
    {
        const bool branch_taken_0x1b3b38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b3b38) {
            ctx->pc = 0x1B3DECu;
            goto label_1b3dec;
        }
    }
    ctx->pc = 0x1B3B40u;
    // 0x1b3b40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3b44: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b3b44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3b48: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b3b48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b3b4c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1b3b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1b3b50: 0x108300a6  beq         $a0, $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x1B3B50u;
    {
        const bool branch_taken_0x1b3b50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3b50) {
            ctx->pc = 0x1B3DECu;
            goto label_1b3dec;
        }
    }
    ctx->pc = 0x1B3B58u;
    // 0x1b3b58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3b58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3b5c: 0x9025a004  lbu         $a1, -0x5FFC($at)
    ctx->pc = 0x1b3b5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3b60: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b3b60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b3b64: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1b3b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b3b68: 0x108300a0  beq         $a0, $v1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1B3B68u;
    {
        const bool branch_taken_0x1b3b68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3b68) {
            ctx->pc = 0x1B3DECu;
            goto label_1b3dec;
        }
    }
    ctx->pc = 0x1B3B70u;
    // 0x1b3b70: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b3b70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b3b74: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1b3b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1b3b78: 0x3465423f  ori         $a1, $v1, 0x423F
    ctx->pc = 0x1b3b78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16959);
    // 0x1b3b7c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B3B7Cu;
    SET_GPR_U32(ctx, 31, 0x1B3B84u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B3B7Cu, 0x1B3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B84u;
label_1b3b84:
    // 0x1b3b84: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1b3b84u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3b88: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3B88u;
    {
        const bool branch_taken_0x1b3b88 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x1b3b88) {
            ctx->pc = 0x1B3BA4u;
            goto label_1b3ba4;
        }
    }
    ctx->pc = 0x1B3B90u;
    // 0x1b3b90: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1b3b90u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3b94: 0x0  nop
    ctx->pc = 0x1b3b94u;
    // NOP
    // 0x1b3b98: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1b3b98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b3b9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B3B9Cu;
    {
        const bool branch_taken_0x1b3b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3b9c) {
            ctx->pc = 0x1B3BC0u;
            goto label_1b3bc0;
        }
    }
    ctx->pc = 0x1B3BA4u;
label_1b3ba4:
    // 0x1b3ba4: 0x62042  srl         $a0, $a2, 1
    ctx->pc = 0x1b3ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1b3ba8: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x1b3ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1b3bac: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1b3bacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b3bb0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b3bb0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3bb4: 0x0  nop
    ctx->pc = 0x1b3bb4u;
    // NOP
    // 0x1b3bb8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1b3bb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b3bbc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1b3bbcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1b3bc0:
    // 0x1b3bc0: 0x3c04461c  lui         $a0, 0x461C
    ctx->pc = 0x1b3bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17948 << 16));
    // 0x1b3bc4: 0x34854000  ori         $a1, $a0, 0x4000
    ctx->pc = 0x1b3bc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x1b3bc8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1b3bc8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3bcc: 0x0  nop
    ctx->pc = 0x1b3bccu;
    // NOP
    // 0x1b3bd0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1b3bd0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1b3bd4: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1b3bd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1b3bd8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3bdc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3be0: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x1b3be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1b3be4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1b3be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b3be8: 0x14650007  bne         $v1, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B3BE8u;
    {
        const bool branch_taken_0x1b3be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b3be8) {
            ctx->pc = 0x1B3C08u;
            goto label_1b3c08;
        }
    }
    ctx->pc = 0x1B3BF0u;
    // 0x1b3bf0: 0x3c0441c8  lui         $a0, 0x41C8
    ctx->pc = 0x1b3bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16840 << 16));
    // 0x1b3bf4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b3bf4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3bf8: 0x0  nop
    ctx->pc = 0x1b3bf8u;
    // NOP
    // 0x1b3bfc: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1b3bfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1b3c00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3C00u;
    {
        const bool branch_taken_0x1b3c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3c00) {
            ctx->pc = 0x1B3C18u;
            goto label_1b3c18;
        }
    }
    ctx->pc = 0x1B3C08u;
label_1b3c08:
    // 0x1b3c08: 0x3c034148  lui         $v1, 0x4148
    ctx->pc = 0x1b3c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16712 << 16));
    // 0x1b3c0c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b3c0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3c10: 0x0  nop
    ctx->pc = 0x1b3c10u;
    // NOP
    // 0x1b3c14: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1b3c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
label_1b3c18:
    // 0x1b3c18: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1b3c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b3c1c: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x1b3c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3c20: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b3c20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b3c24: 0x0  nop
    ctx->pc = 0x1b3c24u;
    // NOP
    // 0x1b3c28: 0x45000070  bc1f        . + 4 + (0x70 << 2)
    ctx->pc = 0x1B3C28u;
    {
        const bool branch_taken_0x1b3c28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b3c28) {
            ctx->pc = 0x1B3DECu;
            goto label_1b3dec;
        }
    }
    ctx->pc = 0x1B3C30u;
    // 0x1b3c30: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3c30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3c34: 0x9026a004  lbu         $a2, -0x5FFC($at)
    ctx->pc = 0x1b3c34u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3c38: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x1b3c38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1b3c3c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1b3c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b3c40: 0x10a30007  beq         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B3C40u;
    {
        const bool branch_taken_0x1b3c40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3c40) {
            ctx->pc = 0x1B3C60u;
            goto label_1b3c60;
        }
    }
    ctx->pc = 0x1B3C48u;
    // 0x1b3c48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3c4c: 0x9024a004  lbu         $a0, -0x5FFC($at)
    ctx->pc = 0x1b3c4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3c50: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b3c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b3c54: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1b3c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b3c58: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3C58u;
    {
        const bool branch_taken_0x1b3c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b3c58) {
            ctx->pc = 0x1B3C70u;
            goto label_1b3c70;
        }
    }
    ctx->pc = 0x1B3C60u;
label_1b3c60:
    // 0x1b3c60: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b3c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b3c64: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1B3C64u;
    SET_GPR_U32(ctx, 31, 0x1B3C6Cu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1B3C64u, 0x1B3C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C6Cu;
label_1b3c6c:
    // 0x1b3c6c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b3c6cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b3c70:
    // 0x1b3c70: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b3c70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b3c74: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b3c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b3c78: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B3C78u;
    SET_GPR_U32(ctx, 31, 0x1B3C80u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B3C78u, 0x1B3C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C80u;
label_1b3c80:
    // 0x1b3c80: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1b3c80u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3c84: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1b3c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b3c88: 0x10e6003e  beq         $a3, $a2, . + 4 + (0x3E << 2)
    ctx->pc = 0x1B3C88u;
    {
        const bool branch_taken_0x1b3c88 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x1b3c88) {
            ctx->pc = 0x1B3D84u;
            goto label_1b3d84;
        }
    }
    ctx->pc = 0x1B3C90u;
    // 0x1b3c90: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b3c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b3c94: 0x10e4002a  beq         $a3, $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1B3C94u;
    {
        const bool branch_taken_0x1b3c94 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b3c94) {
            ctx->pc = 0x1B3D40u;
            goto label_1b3d40;
        }
    }
    ctx->pc = 0x1B3C9Cu;
    // 0x1b3c9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b3c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3ca0: 0x10e30015  beq         $a3, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B3CA0u;
    {
        const bool branch_taken_0x1b3ca0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3ca0) {
            ctx->pc = 0x1B3CF8u;
            goto label_1b3cf8;
        }
    }
    ctx->pc = 0x1B3CA8u;
    // 0x1b3ca8: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3CA8u;
    {
        const bool branch_taken_0x1b3ca8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3ca8) {
            ctx->pc = 0x1B3CB8u;
            goto label_1b3cb8;
        }
    }
    ctx->pc = 0x1B3CB0u;
    // 0x1b3cb0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1B3CB0u;
    {
        const bool branch_taken_0x1b3cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3cb0) {
            ctx->pc = 0x1B3DC4u;
            goto label_1b3dc4;
        }
    }
    ctx->pc = 0x1B3CB8u;
label_1b3cb8:
    // 0x1b3cb8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1b3cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b3cbc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3cc0: 0xa026a004  sb          $a2, -0x5FFC($at)
    ctx->pc = 0x1b3cc0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x1b3cc4: 0x3c04c4a0  lui         $a0, 0xC4A0
    ctx->pc = 0x1b3cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50336 << 16));
    // 0x1b3cc8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b3cc8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3ccc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3cd0: 0xe420a010  swc1        $f0, -0x5FF0($at)
    ctx->pc = 0x1b3cd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1b3cd4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b3cd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3cd8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3cdc: 0xe420a014  swc1        $f0, -0x5FEC($at)
    ctx->pc = 0x1b3cdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1b3ce0: 0x3c034320  lui         $v1, 0x4320
    ctx->pc = 0x1b3ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17184 << 16));
    // 0x1b3ce4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b3ce4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3ce8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3cec: 0xe420a018  swc1        $f0, -0x5FE8($at)
    ctx->pc = 0x1b3cecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1b3cf0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1B3CF0u;
    {
        const bool branch_taken_0x1b3cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3cf0) {
            ctx->pc = 0x1B3DC4u;
            goto label_1b3dc4;
        }
    }
    ctx->pc = 0x1B3CF8u;
label_1b3cf8:
    // 0x1b3cf8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1b3cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b3cfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3d00: 0xa025a004  sb          $a1, -0x5FFC($at)
    ctx->pc = 0x1b3d00u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x1b3d04: 0x3c03c4cd  lui         $v1, 0xC4CD
    ctx->pc = 0x1b3d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50381 << 16));
    // 0x1b3d08: 0x34646000  ori         $a0, $v1, 0x6000
    ctx->pc = 0x1b3d08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
    // 0x1b3d0c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b3d0cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3d10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3d10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3d14: 0xe420a010  swc1        $f0, -0x5FF0($at)
    ctx->pc = 0x1b3d14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1b3d18: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b3d18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3d1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3d20: 0xe420a014  swc1        $f0, -0x5FEC($at)
    ctx->pc = 0x1b3d20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1b3d24: 0x3c06448b  lui         $a2, 0x448B
    ctx->pc = 0x1b3d24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17547 << 16));
    // 0x1b3d28: 0x34c3c000  ori         $v1, $a2, 0xC000
    ctx->pc = 0x1b3d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)49152);
    // 0x1b3d2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b3d2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3d30: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3d30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3d34: 0xe420a018  swc1        $f0, -0x5FE8($at)
    ctx->pc = 0x1b3d34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1b3d38: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1B3D38u;
    {
        const bool branch_taken_0x1b3d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3d38) {
            ctx->pc = 0x1B3DC4u;
            goto label_1b3dc4;
        }
    }
    ctx->pc = 0x1B3D40u;
label_1b3d40:
    // 0x1b3d40: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1b3d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b3d44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3d48: 0xa024a004  sb          $a0, -0x5FFC($at)
    ctx->pc = 0x1b3d48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x1b3d4c: 0x3c05c3d5  lui         $a1, 0xC3D5
    ctx->pc = 0x1b3d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50133 << 16));
    // 0x1b3d50: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1b3d50u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3d54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3d58: 0xe420a010  swc1        $f0, -0x5FF0($at)
    ctx->pc = 0x1b3d58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1b3d5c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b3d5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3d60: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3d64: 0xe420a014  swc1        $f0, -0x5FEC($at)
    ctx->pc = 0x1b3d64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1b3d68: 0x3c064472  lui         $a2, 0x4472
    ctx->pc = 0x1b3d68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17522 << 16));
    // 0x1b3d6c: 0x34c34000  ori         $v1, $a2, 0x4000
    ctx->pc = 0x1b3d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16384);
    // 0x1b3d70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b3d70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3d74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3d74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3d78: 0xe420a018  swc1        $f0, -0x5FE8($at)
    ctx->pc = 0x1b3d78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1b3d7c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B3D7Cu;
    {
        const bool branch_taken_0x1b3d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3d7c) {
            ctx->pc = 0x1B3DC4u;
            goto label_1b3dc4;
        }
    }
    ctx->pc = 0x1B3D84u;
label_1b3d84:
    // 0x1b3d84: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1b3d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1b3d88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3d8c: 0xa023a004  sb          $v1, -0x5FFC($at)
    ctx->pc = 0x1b3d8cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x1b3d90: 0x3c0444a5  lui         $a0, 0x44A5
    ctx->pc = 0x1b3d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17573 << 16));
    // 0x1b3d94: 0x34854000  ori         $a1, $a0, 0x4000
    ctx->pc = 0x1b3d94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x1b3d98: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1b3d98u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3d9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3d9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3da0: 0xe420a010  swc1        $f0, -0x5FF0($at)
    ctx->pc = 0x1b3da0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1b3da4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b3da4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3da8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3dac: 0xe420a014  swc1        $f0, -0x5FEC($at)
    ctx->pc = 0x1b3dacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1b3db0: 0x3c04c4c6  lui         $a0, 0xC4C6
    ctx->pc = 0x1b3db0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50374 << 16));
    // 0x1b3db4: 0x34834000  ori         $v1, $a0, 0x4000
    ctx->pc = 0x1b3db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x1b3db8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b3db8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3dbc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3dbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3dc0: 0xe420a018  swc1        $f0, -0x5FE8($at)
    ctx->pc = 0x1b3dc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
label_1b3dc4:
    // 0x1b3dc4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3dc8: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x1b3dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3dcc: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x1b3dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x1b3dd0: 0xc32825  or          $a1, $a2, $v1
    ctx->pc = 0x1b3dd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1b3dd4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3dd8: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b3dd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3ddc: 0x240400b6  addiu       $a0, $zero, 0xB6
    ctx->pc = 0x1b3ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x1b3de0: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1B3DE0u;
    SET_GPR_U32(ctx, 31, 0x1B3DE8u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1B3DE0u, 0x1B3DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3DE8u;
label_1b3de8:
    // 0x1b3de8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b3de8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b3dec:
    // 0x1b3dec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3df0: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x1b3df0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3df4: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x1b3df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x1b3df8: 0xc51824  and         $v1, $a2, $a1
    ctx->pc = 0x1b3df8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x1b3dfc: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x1b3dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x1b3e00: 0x1064005a  beq         $v1, $a0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1B3E00u;
    {
        const bool branch_taken_0x1b3e00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b3e00) {
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3E08u;
    // 0x1b3e08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3e0c: 0x9025a004  lbu         $a1, -0x5FFC($at)
    ctx->pc = 0x1b3e0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3e10: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1b3e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b3e14: 0x10600055  beqz        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x1B3E14u;
    {
        const bool branch_taken_0x1b3e14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3e14) {
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3E1Cu;
    // 0x1b3e1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3e20: 0x9024a004  lbu         $a0, -0x5FFC($at)
    ctx->pc = 0x1b3e20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3e24: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b3e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b3e28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b3e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3e2c: 0x1065004f  beq         $v1, $a1, . + 4 + (0x4F << 2)
    ctx->pc = 0x1B3E2Cu;
    {
        const bool branch_taken_0x1b3e2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b3e2c) {
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3E34u;
    // 0x1b3e34: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3e38: 0x9024a004  lbu         $a0, -0x5FFC($at)
    ctx->pc = 0x1b3e38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3e3c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b3e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b3e40: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1b3e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b3e44: 0x10650049  beq         $v1, $a1, . + 4 + (0x49 << 2)
    ctx->pc = 0x1B3E44u;
    {
        const bool branch_taken_0x1b3e44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b3e44) {
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3E4Cu;
    // 0x1b3e4c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3e50: 0x9026a004  lbu         $a2, -0x5FFC($at)
    ctx->pc = 0x1b3e50u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3e54: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x1b3e54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1b3e58: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1b3e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b3e5c: 0x10830043  beq         $a0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1B3E5Cu;
    {
        const bool branch_taken_0x1b3e5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3e5c) {
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3E64u;
    // 0x1b3e64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3e68: 0x9026a004  lbu         $a2, -0x5FFC($at)
    ctx->pc = 0x1b3e68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3e6c: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x1b3e6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1b3e70: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1b3e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1b3e74: 0x1083003d  beq         $a0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1B3E74u;
    {
        const bool branch_taken_0x1b3e74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3e74) {
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3E7Cu;
    // 0x1b3e7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3e80: 0x9025a004  lbu         $a1, -0x5FFC($at)
    ctx->pc = 0x1b3e80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3e84: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b3e84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b3e88: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1b3e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b3e8c: 0x10830037  beq         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B3E8Cu;
    {
        const bool branch_taken_0x1b3e8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3e8c) {
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3E94u;
    // 0x1b3e94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3e98: 0x90239ffc  lbu         $v1, -0x6004($at)
    ctx->pc = 0x1b3e98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFCu));
    // 0x1b3e9c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b3e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b3ea0: 0x28810033  slti        $at, $a0, 0x33
    ctx->pc = 0x1b3ea0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1b3ea4: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x1B3EA4u;
    {
        const bool branch_taken_0x1b3ea4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3ea4) {
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3EACu;
    // 0x1b3eac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b3eacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b3eb0: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1b3eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1b3eb4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B3EB4u;
    SET_GPR_U32(ctx, 31, 0x1B3EBCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B3EB4u, 0x1B3EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3EBCu;
label_1b3ebc:
    // 0x1b3ebc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b3ebcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3ec0: 0x2c610019  sltiu       $at, $v1, 0x19
    ctx->pc = 0x1b3ec0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x1b3ec4: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B3EC4u;
    {
        const bool branch_taken_0x1b3ec4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3ec4) {
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3ECCu;
    // 0x1b3ecc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3ed0: 0x9025a004  lbu         $a1, -0x5FFC($at)
    ctx->pc = 0x1b3ed0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3ed4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b3ed4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b3ed8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1b3ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b3edc: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B3EDCu;
    {
        const bool branch_taken_0x1b3edc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b3edc) {
            ctx->pc = 0x1B3EFCu;
            goto label_1b3efc;
        }
    }
    ctx->pc = 0x1B3EE4u;
    // 0x1b3ee4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3ee8: 0x9024a004  lbu         $a0, -0x5FFC($at)
    ctx->pc = 0x1b3ee8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b3eec: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1b3eecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b3ef0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1b3ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b3ef4: 0x14a30005  bne         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3EF4u;
    {
        const bool branch_taken_0x1b3ef4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b3ef4) {
            ctx->pc = 0x1B3F0Cu;
            goto label_1b3f0c;
        }
    }
    ctx->pc = 0x1B3EFCu;
label_1b3efc:
    // 0x1b3efc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b3efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b3f00: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1B3F00u;
    SET_GPR_U32(ctx, 31, 0x1B3F08u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1B3F00u, 0x1B3F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F08u;
label_1b3f08:
    // 0x1b3f08: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b3f08u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b3f0c:
    // 0x1b3f0c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1b3f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b3f10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3f14: 0xa023a004  sb          $v1, -0x5FFC($at)
    ctx->pc = 0x1b3f14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x1b3f18: 0x3c04c2c0  lui         $a0, 0xC2C0
    ctx->pc = 0x1b3f18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49856 << 16));
    // 0x1b3f1c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b3f1cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3f20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3f24: 0xe420a010  swc1        $f0, -0x5FF0($at)
    ctx->pc = 0x1b3f24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1b3f28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b3f28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3f2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3f30: 0xe420a014  swc1        $f0, -0x5FEC($at)
    ctx->pc = 0x1b3f30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1b3f34: 0x3c05c44b  lui         $a1, 0xC44B
    ctx->pc = 0x1b3f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50251 << 16));
    // 0x1b3f38: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1b3f38u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b3f3c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3f40: 0xe420a018  swc1        $f0, -0x5FE8($at)
    ctx->pc = 0x1b3f40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1b3f44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3f48: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x1b3f48u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3f4c: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1b3f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x1b3f50: 0xc32825  or          $a1, $a2, $v1
    ctx->pc = 0x1b3f50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1b3f54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3f58: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1b3f58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b3f5c: 0x24040095  addiu       $a0, $zero, 0x95
    ctx->pc = 0x1b3f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x1b3f60: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1B3F60u;
    SET_GPR_U32(ctx, 31, 0x1B3F68u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1B3F60u, 0x1B3F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F68u;
label_1b3f68:
    // 0x1b3f68: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1b3f68u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b3f6c:
    // 0x1b3f6c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3f70: 0xa4209fe8  sh          $zero, -0x6018($at)
    ctx->pc = 0x1b3f70u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FE8u, _value); } while (0);
    // 0x1b3f74: 0xc0706a4  jal         func_1C1A90
    ctx->pc = 0x1B3F74u;
    SET_GPR_U32(ctx, 31, 0x1B3F7Cu);
    ctx->pc = 0x1C1A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1A90u, 0x1B3F74u, 0x1B3F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F7Cu;
label_1b3f7c:
    // 0x1b3f7c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b3f7cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b3f80:
    // 0x1b3f80: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3f84: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b3f84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3f88: 0x30660002  andi        $a2, $v1, 0x2
    ctx->pc = 0x1b3f88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b3f8c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b3f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b3f90: 0x14c50025  bne         $a2, $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B3F90u;
    {
        const bool branch_taken_0x1b3f90 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b3f90) {
            ctx->pc = 0x1B4028u;
            goto label_1b4028;
        }
    }
    ctx->pc = 0x1B3F98u;
    // 0x1b3f98: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b3f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b3f9c: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1B3F9Cu;
    SET_GPR_U32(ctx, 31, 0x1B3FA4u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B3F9Cu, 0x1B3FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FA4u;
label_1b3fa4:
    // 0x1b3fa4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b3fa4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3fa8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b3fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b3fac: 0xa3858aa4  sb          $a1, -0x755C($gp)
    ctx->pc = 0x1b3facu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b3fb0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1B3FB0u;
    {
        const bool branch_taken_0x1b3fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3fb0) {
            ctx->pc = 0x1B4028u;
            goto label_1b4028;
        }
    }
    ctx->pc = 0x1B3FB8u;
label_1b3fb8:
    // 0x1b3fb8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3fbc: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x1b3fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3fc0: 0x30c30010  andi        $v1, $a2, 0x10
    ctx->pc = 0x1b3fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16);
    // 0x1b3fc4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b3fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b3fc8: 0x10640017  beq         $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B3FC8u;
    {
        const bool branch_taken_0x1b3fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b3fc8) {
            ctx->pc = 0x1B4028u;
            goto label_1b4028;
        }
    }
    ctx->pc = 0x1B3FD0u;
    // 0x1b3fd0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b3fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b3fd4: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1b3fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b3fd8: 0x30a40040  andi        $a0, $a1, 0x40
    ctx->pc = 0x1b3fd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)64);
    // 0x1b3fdc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1b3fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1b3fe0: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B3FE0u;
    {
        const bool branch_taken_0x1b3fe0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b3fe0) {
            ctx->pc = 0x1B4028u;
            goto label_1b4028;
        }
    }
    ctx->pc = 0x1B3FE8u;
    // 0x1b3fe8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b3fe8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b3fec: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1b3fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1b3ff0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B3FF0u;
    SET_GPR_U32(ctx, 31, 0x1B3FF8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B3FF0u, 0x1B3FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FF8u;
label_1b3ff8:
    // 0x1b3ff8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1b3ff8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b3ffc: 0x2cc10032  sltiu       $at, $a2, 0x32
    ctx->pc = 0x1b3ffcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1b4000: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4000u;
    {
        const bool branch_taken_0x1b4000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4000) {
            ctx->pc = 0x1B401Cu;
            goto label_1b401c;
        }
    }
    ctx->pc = 0x1B4008u;
    // 0x1b4008: 0x9384893c  lbu         $a0, -0x76C4($gp)
    ctx->pc = 0x1b4008u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936892)));
    // 0x1b400c: 0x24830002  addiu       $v1, $a0, 0x2
    ctx->pc = 0x1b400cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1b4010: 0xa383893c  sb          $v1, -0x76C4($gp)
    ctx->pc = 0x1b4010u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936892), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b4014: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B4014u;
    {
        const bool branch_taken_0x1b4014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4014) {
            ctx->pc = 0x1B4028u;
            goto label_1b4028;
        }
    }
    ctx->pc = 0x1B401Cu;
label_1b401c:
    // 0x1b401c: 0x93858938  lbu         $a1, -0x76C8($gp)
    ctx->pc = 0x1b401cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936888)));
    // 0x1b4020: 0x24a40002  addiu       $a0, $a1, 0x2
    ctx->pc = 0x1b4020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1b4024: 0xa3848938  sb          $a0, -0x76C8($gp)
    ctx->pc = 0x1b4024u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936888), (uint8_t)GPR_U32(ctx, 4));
label_1b4028:
    // 0x1b4028: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b402c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b402cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b4030: 0x2405ffdf  addiu       $a1, $zero, -0x21
    ctx->pc = 0x1b4030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1b4034: 0x652024  and         $a0, $v1, $a1
    ctx->pc = 0x1b4034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b4038: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b403c: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x1b403cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b4040: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4044: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b4044u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b4048: 0x2405ffbf  addiu       $a1, $zero, -0x41
    ctx->pc = 0x1b4048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x1b404c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1b404cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b4050: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4054: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1b4054u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1b4058: 0xa3808aac  sb          $zero, -0x7554($gp)
    ctx->pc = 0x1b4058u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937260), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b405c: 0xa3808ab4  sb          $zero, -0x754C($gp)
    ctx->pc = 0x1b405cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937268), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b4060: 0x300400ff  andi        $a0, $zero, 0xFF
    ctx->pc = 0x1b4060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
    // 0x1b4064: 0xa3848ab0  sb          $a0, -0x7550($gp)
    ctx->pc = 0x1b4064u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937264), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b4068: 0xa7808abc  sh          $zero, -0x7544($gp)
    ctx->pc = 0x1b4068u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937276), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b406c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b406cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4070: 0x8c269fc0  lw          $a2, -0x6040($at)
    ctx->pc = 0x1b4070u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b4074: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x1b4074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1b4078: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b4078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b407c: 0x146500e3  bne         $v1, $a1, . + 4 + (0xE3 << 2)
    ctx->pc = 0x1B407Cu;
    {
        const bool branch_taken_0x1b407c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b407c) {
            ctx->pc = 0x1B440Cu;
            goto label_1b440c;
        }
    }
    ctx->pc = 0x1B4084u;
    // 0x1b4084: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4088: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b4088u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b408c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b408cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b4090: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b4090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b4094: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4098: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b4098u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b409c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b409cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b40a0: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b40a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b40a4: 0x2405fff7  addiu       $a1, $zero, -0x9
    ctx->pc = 0x1b40a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b40a8: 0x851824  and         $v1, $a0, $a1
    ctx->pc = 0x1b40a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x1b40ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b40acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b40b0: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b40b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b40b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b40b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b40b8: 0x8c269fc0  lw          $a2, -0x6040($at)
    ctx->pc = 0x1b40b8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b40bc: 0x30c40002  andi        $a0, $a2, 0x2
    ctx->pc = 0x1b40bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x1b40c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b40c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b40c4: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B40C4u;
    {
        const bool branch_taken_0x1b40c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b40c4) {
            ctx->pc = 0x1B40DCu;
            goto label_1b40dc;
        }
    }
    ctx->pc = 0x1B40CCu;
    // 0x1b40cc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1b40ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b40d0: 0xa3868aa8  sb          $a2, -0x7558($gp)
    ctx->pc = 0x1b40d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 6));
    // 0x1b40d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B40D4u;
    {
        const bool branch_taken_0x1b40d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b40d4) {
            ctx->pc = 0x1B40E0u;
            goto label_1b40e0;
        }
    }
    ctx->pc = 0x1B40DCu;
label_1b40dc:
    // 0x1b40dc: 0xa3808aa8  sb          $zero, -0x7558($gp)
    ctx->pc = 0x1b40dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 0));
label_1b40e0:
    // 0x1b40e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b40e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b40e4: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b40e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b40e8: 0x2405feff  addiu       $a1, $zero, -0x101
    ctx->pc = 0x1b40e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x1b40ec: 0x652024  and         $a0, $v1, $a1
    ctx->pc = 0x1b40ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b40f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b40f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b40f4: 0xac249fc0  sw          $a0, -0x6040($at)
    ctx->pc = 0x1b40f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b40f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b40f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b40fc: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b40fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b4100: 0x3c04fffd  lui         $a0, 0xFFFD
    ctx->pc = 0x1b4100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65533 << 16));
    // 0x1b4104: 0x3485ffff  ori         $a1, $a0, 0xFFFF
    ctx->pc = 0x1b4104u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1b4108: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1b4108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b410c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b410cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4110: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b4110u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b4114: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4118: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b4118u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b411c: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x1b411cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x1b4120: 0x3465ffff  ori         $a1, $v1, 0xFFFF
    ctx->pc = 0x1b4120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b4124: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x1b4124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x1b4128: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b412c: 0xac249fc0  sw          $a0, -0x6040($at)
    ctx->pc = 0x1b412cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b4130: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4134: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x1b4134u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b4138: 0x3c04fff7  lui         $a0, 0xFFF7
    ctx->pc = 0x1b4138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65527 << 16));
    // 0x1b413c: 0x3483ffff  ori         $v1, $a0, 0xFFFF
    ctx->pc = 0x1b413cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1b4140: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b4140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b4144: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4148: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b4148u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b414c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b414cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4150: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x1b4150u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b4154: 0x2404ff7f  addiu       $a0, $zero, -0x81
    ctx->pc = 0x1b4154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x1b4158: 0xa43024  and         $a2, $a1, $a0
    ctx->pc = 0x1b4158u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1b415c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b415cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4160: 0xac269fc0  sw          $a2, -0x6040($at)
    ctx->pc = 0x1b4160u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b4164: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4168: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b4168u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b416c: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x1b416cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x1b4170: 0x652024  and         $a0, $v1, $a1
    ctx->pc = 0x1b4170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b4174: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1b4174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b4178: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B4178u;
    {
        const bool branch_taken_0x1b4178 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4178) {
            ctx->pc = 0x1B41A8u;
            goto label_1b41a8;
        }
    }
    ctx->pc = 0x1B4180u;
    // 0x1b4180: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1b4180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b4184: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x1B4184u;
    SET_GPR_U32(ctx, 31, 0x1B418Cu);
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x1B4184u, 0x1B418Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B418Cu;
label_1b418c:
    // 0x1b418c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1b418cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b4190: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4194: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b4194u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b4198: 0x4187c  dsll32      $v1, $a0, 1
    ctx->pc = 0x1b4198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 1));
    // 0x1b419c: 0x3187e  dsrl32      $v1, $v1, 1
    ctx->pc = 0x1b419cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 1));
    // 0x1b41a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b41a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b41a4: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b41a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_1b41a8:
    // 0x1b41a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b41a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b41ac: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x1b41acu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b41b0: 0x30a30400  andi        $v1, $a1, 0x400
    ctx->pc = 0x1b41b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1024);
    // 0x1b41b4: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x1b41b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1b41b8: 0x14640025  bne         $v1, $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B41B8u;
    {
        const bool branch_taken_0x1b41b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b41b8) {
            ctx->pc = 0x1B4250u;
            goto label_1b4250;
        }
    }
    ctx->pc = 0x1B41C0u;
    // 0x1b41c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b41c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b41c4: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b41c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b41c8: 0x30650002  andi        $a1, $v1, 0x2
    ctx->pc = 0x1b41c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b41cc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b41ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b41d0: 0x10a4001f  beq         $a1, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B41D0u;
    {
        const bool branch_taken_0x1b41d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b41d0) {
            ctx->pc = 0x1B4250u;
            goto label_1b4250;
        }
    }
    ctx->pc = 0x1B41D8u;
    // 0x1b41d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b41d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b41dc: 0x90239fc9  lbu         $v1, -0x6037($at)
    ctx->pc = 0x1b41dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1b41e0: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1b41e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b41e4: 0x28c1000b  slti        $at, $a2, 0xB
    ctx->pc = 0x1b41e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1b41e8: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B41E8u;
    {
        const bool branch_taken_0x1b41e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b41e8) {
            ctx->pc = 0x1B4250u;
            goto label_1b4250;
        }
    }
    ctx->pc = 0x1B41F0u;
    // 0x1b41f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b41f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b41f4: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b41f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b41f8: 0x34650002  ori         $a1, $v1, 0x2
    ctx->pc = 0x1b41f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1b41fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b41fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4200: 0xac259fc0  sw          $a1, -0x6040($at)
    ctx->pc = 0x1b4200u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b4204: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4208: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b4208u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b420c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b420cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b4210: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b4210u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b4214: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4218: 0xac249fc0  sw          $a0, -0x6040($at)
    ctx->pc = 0x1b4218u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b421c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b421cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4220: 0x8c269fc0  lw          $a2, -0x6040($at)
    ctx->pc = 0x1b4220u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b4224: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x1b4224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b4228: 0xc32824  and         $a1, $a2, $v1
    ctx->pc = 0x1b4228u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1b422c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b422cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4230: 0xac259fc0  sw          $a1, -0x6040($at)
    ctx->pc = 0x1b4230u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b4234: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4238: 0xa0209fc4  sb          $zero, -0x603C($at)
    ctx->pc = 0x1b4238u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC4u, _value); } while (0);
    // 0x1b423c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1b423cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b4240: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4244: 0xa0249fc5  sb          $a0, -0x603B($at)
    ctx->pc = 0x1b4244u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FC5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC5u, _value); } while (0);
    // 0x1b4248: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b4248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b424c: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1b424cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
label_1b4250:
    // 0x1b4250: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4254: 0x8c269fc0  lw          $a2, -0x6040($at)
    ctx->pc = 0x1b4254u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b4258: 0x2405fbff  addiu       $a1, $zero, -0x401
    ctx->pc = 0x1b4258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x1b425c: 0xc51824  and         $v1, $a2, $a1
    ctx->pc = 0x1b425cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x1b4260: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4264: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b4264u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b4268: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b426c: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b426cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b4270: 0x30850002  andi        $a1, $a0, 0x2
    ctx->pc = 0x1b4270u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x1b4274: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b4274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b4278: 0x14a30025  bne         $a1, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B4278u;
    {
        const bool branch_taken_0x1b4278 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4278) {
            ctx->pc = 0x1B4310u;
            goto label_1b4310;
        }
    }
    ctx->pc = 0x1B4280u;
    // 0x1b4280: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4284: 0x90249fc5  lbu         $a0, -0x603B($at)
    ctx->pc = 0x1b4284u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859FC5u));
    // 0x1b4288: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1b4288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b428c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b428cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4290: 0xa0239fc5  sb          $v1, -0x603B($at)
    ctx->pc = 0x1b4290u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC5u, _value); } while (0);
    // 0x1b4294: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1b4294u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b4298: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x1b4298u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1b429c: 0x14a00050  bnez        $a1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1B429Cu;
    {
        const bool branch_taken_0x1b429c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b429c) {
            ctx->pc = 0x1B43E0u;
            goto label_1b43e0;
        }
    }
    ctx->pc = 0x1B42A4u;
    // 0x1b42a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b42a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b42a8: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1b42a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b42ac: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1b42acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b42b0: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b42b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b42b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b42b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b42b8: 0xac259fc0  sw          $a1, -0x6040($at)
    ctx->pc = 0x1b42b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b42bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b42bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b42c0: 0x8c269fc0  lw          $a2, -0x6040($at)
    ctx->pc = 0x1b42c0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b42c4: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x1b42c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b42c8: 0xc41824  and         $v1, $a2, $a0
    ctx->pc = 0x1b42c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1b42cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b42ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b42d0: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b42d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b42d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b42d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b42d8: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x1b42d8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b42dc: 0x34a40010  ori         $a0, $a1, 0x10
    ctx->pc = 0x1b42dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
    // 0x1b42e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b42e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b42e4: 0xac249fc0  sw          $a0, -0x6040($at)
    ctx->pc = 0x1b42e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b42e8: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1b42e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1b42ec: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x1b42ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x1b42f0: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x1b42f0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b42f4: 0x2406009a  addiu       $a2, $zero, 0x9A
    ctx->pc = 0x1b42f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x1b42f8: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1b42f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1b42fc: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1B42FCu;
    SET_GPR_U32(ctx, 31, 0x1B4304u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1B42FCu, 0x1B4304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4304u;
label_1b4304:
    // 0x1b4304: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1b4304u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b4308: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1B4308u;
    {
        const bool branch_taken_0x1b4308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4308) {
            ctx->pc = 0x1B43E0u;
            goto label_1b43e0;
        }
    }
    ctx->pc = 0x1B4310u;
label_1b4310:
    // 0x1b4310: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4314: 0x90239fc9  lbu         $v1, -0x6037($at)
    ctx->pc = 0x1b4314u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1b4318: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b4318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b431c: 0x28a1000b  slti        $at, $a1, 0xB
    ctx->pc = 0x1b431cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1b4320: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4320u;
    {
        const bool branch_taken_0x1b4320 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4320) {
            ctx->pc = 0x1B433Cu;
            goto label_1b433c;
        }
    }
    ctx->pc = 0x1B4328u;
    // 0x1b4328: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b432c: 0x24649fc0  addiu       $a0, $v1, -0x6040
    ctx->pc = 0x1b432cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942656));
    // 0x1b4330: 0xc06d5d0  jal         func_1B5740
    ctx->pc = 0x1B4330u;
    SET_GPR_U32(ctx, 31, 0x1B4338u);
    ctx->pc = 0x1B5740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5740u, 0x1B4330u, 0x1B4338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4338u;
label_1b4338:
    // 0x1b4338: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1b4338u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b433c:
    // 0x1b433c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b433cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4340: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b4340u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b4344: 0x30660020  andi        $a2, $v1, 0x20
    ctx->pc = 0x1b4344u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1b4348: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b4348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b434c: 0x14c3000b  bne         $a2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B434Cu;
    {
        const bool branch_taken_0x1b434c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b434c) {
            ctx->pc = 0x1B437Cu;
            goto label_1b437c;
        }
    }
    ctx->pc = 0x1B4354u;
    // 0x1b4354: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4358: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1b4358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b435c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1b435cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b4360: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1B4360u;
    SET_GPR_U32(ctx, 31, 0x1B4368u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1B4360u, 0x1B4368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4368u;
label_1b4368:
    // 0x1b4368: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b4368u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b436c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b436cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4370: 0xa0209fc5  sb          $zero, -0x603B($at)
    ctx->pc = 0x1b4370u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC5u, _value); } while (0);
    // 0x1b4374: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1B4374u;
    {
        const bool branch_taken_0x1b4374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4374) {
            ctx->pc = 0x1B43E0u;
            goto label_1b43e0;
        }
    }
    ctx->pc = 0x1B437Cu;
label_1b437c:
    // 0x1b437c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b437cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4380: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1b4380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b4384: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1b4384u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b4388: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1B4388u;
    SET_GPR_U32(ctx, 31, 0x1B4390u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1B4388u, 0x1B4390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4390u;
label_1b4390:
    // 0x1b4390: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1b4390u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b4394: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4398: 0x8c269fc0  lw          $a2, -0x6040($at)
    ctx->pc = 0x1b4398u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b439c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b439cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b43a0: 0xc33824  and         $a3, $a2, $v1
    ctx->pc = 0x1b43a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1b43a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b43a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b43a8: 0xac279fc0  sw          $a3, -0x6040($at)
    ctx->pc = 0x1b43a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b43ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b43acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b43b0: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x1b43b0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b43b4: 0x34a40008  ori         $a0, $a1, 0x8
    ctx->pc = 0x1b43b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
    // 0x1b43b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b43b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b43bc: 0xac249fc0  sw          $a0, -0x6040($at)
    ctx->pc = 0x1b43bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b43c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b43c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b43c4: 0x90239fc5  lbu         $v1, -0x603B($at)
    ctx->pc = 0x1b43c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC5u));
    // 0x1b43c8: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x1b43c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b43cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b43ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b43d0: 0xa0269fc5  sb          $a2, -0x603B($at)
    ctx->pc = 0x1b43d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x859FC5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC5u, _value); } while (0);
    // 0x1b43d4: 0xc070634  jal         func_1C18D0
    ctx->pc = 0x1B43D4u;
    SET_GPR_U32(ctx, 31, 0x1B43DCu);
    ctx->pc = 0x1C18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C18D0u, 0x1B43D4u, 0x1B43DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43DCu;
label_1b43dc:
    // 0x1b43dc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b43dcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b43e0:
    // 0x1b43e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b43e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b43e4: 0xa4209fc6  sh          $zero, -0x603A($at)
    ctx->pc = 0x1b43e4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FC6u, _value); } while (0);
    // 0x1b43e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b43e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b43ec: 0x90259fc9  lbu         $a1, -0x6037($at)
    ctx->pc = 0x1b43ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1b43f0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b43f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b43f4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1b43f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b43f8: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B43F8u;
    {
        const bool branch_taken_0x1b43f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b43f8) {
            ctx->pc = 0x1B440Cu;
            goto label_1b440c;
        }
    }
    ctx->pc = 0x1B4400u;
    // 0x1b4400: 0xc06c92c  jal         func_1B24B0
    ctx->pc = 0x1B4400u;
    SET_GPR_U32(ctx, 31, 0x1B4408u);
    ctx->pc = 0x1B24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B24B0u, 0x1B4400u, 0x1B4408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4408u;
label_1b4408:
    // 0x1b4408: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1b4408u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b440c:
    // 0x1b440c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b440cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4410: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b4410u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b4414: 0x2404ffdf  addiu       $a0, $zero, -0x21
    ctx->pc = 0x1b4414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1b4418: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1b4418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b441c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b441cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4420: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b4420u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b4424: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4428: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x1b4428u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b442c: 0x2404ffbf  addiu       $a0, $zero, -0x41
    ctx->pc = 0x1b442cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x1b4430: 0xa41824  and         $v1, $a1, $a0
    ctx->pc = 0x1b4430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1b4434: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4438: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1b4438u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1b443c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b443cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b4440: 0x100001ed  b           . + 4 + (0x1ED << 2)
    ctx->pc = 0x1B4440u;
    {
        const bool branch_taken_0x1b4440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4440) {
            ctx->pc = 0x1B4BF8u;
            goto label_1b4bf8;
        }
    }
    ctx->pc = 0x1B4448u;
label_1b4448:
    // 0x1b4448: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4448u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b444c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b444cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4450: 0x24669d50  addiu       $a2, $v1, -0x62B0
    ctx->pc = 0x1b4450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942032));
    // 0x1b4454: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x1b4454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1b4458: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1b4458u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b445c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1b445cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1b4460: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b4460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b4464: 0x24a4a3b0  addiu       $a0, $a1, -0x5C50
    ctx->pc = 0x1b4464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943664));
    // 0x1b4468: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b4468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b446c: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x1b446cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b4470: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b4470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4474: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b4474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b4478: 0x24a49e60  addiu       $a0, $a1, -0x61A0
    ctx->pc = 0x1b4478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x1b447c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b447cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b4480: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1b4480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4484: 0x30c50001  andi        $a1, $a2, 0x1
    ctx->pc = 0x1b4484u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1b4488: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b4488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b448c: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B448Cu;
    {
        const bool branch_taken_0x1b448c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b448c) {
            ctx->pc = 0x1B44BCu;
            goto label_1b44bc;
        }
    }
    ctx->pc = 0x1B4494u;
    // 0x1b4494: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4494u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4498: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b449c: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b449cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b44a0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1b44a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b44a4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b44a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b44a8: 0x2405ffbf  addiu       $a1, $zero, -0x41
    ctx->pc = 0x1b44a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x1b44ac: 0x653824  and         $a3, $v1, $a1
    ctx->pc = 0x1b44acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b44b0: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x1b44b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x1b44b4: 0x100001ce  b           . + 4 + (0x1CE << 2)
    ctx->pc = 0x1B44B4u;
    {
        const bool branch_taken_0x1b44b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b44b4) {
            ctx->pc = 0x1B4BF0u;
            goto label_1b4bf0;
        }
    }
    ctx->pc = 0x1B44BCu;
label_1b44bc:
    // 0x1b44bc: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b44bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b44c0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b44c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b44c4: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1b44c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b44c8: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1b44c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b44cc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b44ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b44d0: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b44d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b44d4: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b44d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b44d8: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1b44d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1b44dc: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b44dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b44e0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b44e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b44e4: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b44e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b44e8: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1b44e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b44ec: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b44ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b44f0: 0x2405fff7  addiu       $a1, $zero, -0x9
    ctx->pc = 0x1b44f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b44f4: 0x851824  and         $v1, $a0, $a1
    ctx->pc = 0x1b44f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x1b44f8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1b44f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1b44fc: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b44fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4500: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4504: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b4504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4508: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x1b4508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1b450c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b450cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4510: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b4510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b4514: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1b4514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b4518: 0x14860007  bne         $a0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B4518u;
    {
        const bool branch_taken_0x1b4518 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x1b4518) {
            ctx->pc = 0x1B4538u;
            goto label_1b4538;
        }
    }
    ctx->pc = 0x1B4520u;
    // 0x1b4520: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b4520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b4524: 0x27858108  addiu       $a1, $gp, -0x7EF8
    ctx->pc = 0x1b4524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1b4528: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x1b4528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1b452c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1b452cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b4530: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4530u;
    {
        const bool branch_taken_0x1b4530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4530) {
            ctx->pc = 0x1B4548u;
            goto label_1b4548;
        }
    }
    ctx->pc = 0x1B4538u;
label_1b4538:
    // 0x1b4538: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1b4538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1b453c: 0x703021  addu        $a2, $v1, $s0
    ctx->pc = 0x1b453cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1b4540: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1b4540u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b4544: 0x0  nop
    ctx->pc = 0x1b4544u;
    // NOP
label_1b4548:
    // 0x1b4548: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4548u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b454c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b454cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4550: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1b4550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4554: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1b4554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b4558: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b4558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b455c: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x1b455cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x1b4560: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1b4560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b4564: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b4564u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b4568: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4568u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b456c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b456cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4570: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1b4570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b4574: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b4574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4578: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1b4578u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b457c: 0x2404ff7f  addiu       $a0, $zero, -0x81
    ctx->pc = 0x1b457cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x1b4580: 0xc41824  and         $v1, $a2, $a0
    ctx->pc = 0x1b4580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1b4584: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b4584u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b4588: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b4588u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b458c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b458cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4590: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1b4590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b4594: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x1b4594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b4598: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b4598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b459c: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x1b459cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x1b45a0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b45a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b45a4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b45a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b45a8: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b45a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b45ac: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b45acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b45b0: 0x24a39e60  addiu       $v1, $a1, -0x61A0
    ctx->pc = 0x1b45b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x1b45b4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b45b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b45b8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b45b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b45bc: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x1b45bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1b45c0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b45c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b45c4: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1b45c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1b45c8: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b45c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b45cc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b45ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b45d0: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1b45d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b45d4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1b45d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b45d8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b45d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b45dc: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x1b45dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x1b45e0: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x1b45e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1b45e4: 0x14850034  bne         $a0, $a1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1B45E4u;
    {
        const bool branch_taken_0x1b45e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b45e4) {
            ctx->pc = 0x1B46B8u;
            goto label_1b46b8;
        }
    }
    ctx->pc = 0x1B45ECu;
    // 0x1b45ec: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b45ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b45f0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b45f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b45f4: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b45f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b45f8: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x1b45f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1b45fc: 0x90850004  lbu         $a1, 0x4($a0)
    ctx->pc = 0x1b45fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b4600: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x1b4600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1b4604: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x1b4604u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b4608: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b4608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b460c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1b460cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b4610: 0x14c00161  bnez        $a2, . + 4 + (0x161 << 2)
    ctx->pc = 0x1B4610u;
    {
        const bool branch_taken_0x1b4610 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4610) {
            ctx->pc = 0x1B4B98u;
            goto label_1b4b98;
        }
    }
    ctx->pc = 0x1B4618u;
    // 0x1b4618: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4618u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b461c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b461cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4620: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1b4620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b4624: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b4624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4628: 0xa0a00004  sb          $zero, 0x4($a1)
    ctx->pc = 0x1b4628u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b462c: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b462cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4630: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4634: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1b4634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4638: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x1b4638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b463c: 0xa0a00005  sb          $zero, 0x5($a1)
    ctx->pc = 0x1b463cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b4640: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4640u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4644: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4648: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b4648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b464c: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x1b464cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b4650: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b4650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b4654: 0x2403f7ff  addiu       $v1, $zero, -0x801
    ctx->pc = 0x1b4654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x1b4658: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b4658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b465c: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1b465cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1b4660: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4660u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4664: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4668: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b4668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b466c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1b466cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b4670: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b4670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4674: 0x2405fbff  addiu       $a1, $zero, -0x401
    ctx->pc = 0x1b4674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x1b4678: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1b4678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b467c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b467cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b4680: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4680u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4684: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b4684u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b4688: 0x24c39e60  addiu       $v1, $a2, -0x61A0
    ctx->pc = 0x1b4688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942304));
    // 0x1b468c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b468cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4690: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b4690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b4694: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1b4694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b4698: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b4698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b469c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b469cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b46a0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b46a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b46a4: 0xc061a9c  jal         func_186A70
    ctx->pc = 0x1B46A4u;
    SET_GPR_U32(ctx, 31, 0x1B46ACu);
    ctx->pc = 0x186A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186A70u, 0x1B46A4u, 0x1B46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B46ACu;
label_1b46ac:
    // 0x1b46ac: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1b46acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b46b0: 0x10000139  b           . + 4 + (0x139 << 2)
    ctx->pc = 0x1B46B0u;
    {
        const bool branch_taken_0x1b46b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b46b0) {
            ctx->pc = 0x1B4B98u;
            goto label_1b4b98;
        }
    }
    ctx->pc = 0x1B46B8u;
label_1b46b8:
    // 0x1b46b8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b46b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b46bc: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b46bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b46c0: 0x24c49e60  addiu       $a0, $a2, -0x61A0
    ctx->pc = 0x1b46c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942304));
    // 0x1b46c4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b46c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b46c8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1b46c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b46cc: 0x30c30400  andi        $v1, $a2, 0x400
    ctx->pc = 0x1b46ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1024);
    // 0x1b46d0: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x1b46d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1b46d4: 0x1465003a  bne         $v1, $a1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1B46D4u;
    {
        const bool branch_taken_0x1b46d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b46d4) {
            ctx->pc = 0x1B47C0u;
            goto label_1b47c0;
        }
    }
    ctx->pc = 0x1B46DCu;
    // 0x1b46dc: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b46dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b46e0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b46e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b46e4: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b46e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b46e8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1b46e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b46ec: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b46ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b46f0: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b46f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b46f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b46f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b46f8: 0x10850031  beq         $a0, $a1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1B46F8u;
    {
        const bool branch_taken_0x1b46f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b46f8) {
            ctx->pc = 0x1B47C0u;
            goto label_1b47c0;
        }
    }
    ctx->pc = 0x1B4700u;
    // 0x1b4700: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b4700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4704: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4708: 0x24859e60  addiu       $a1, $a0, -0x61A0
    ctx->pc = 0x1b4708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b470c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1b470cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b4710: 0x90640009  lbu         $a0, 0x9($v1)
    ctx->pc = 0x1b4710u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b4714: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b4714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b4718: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x1b4718u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1b471c: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B471Cu;
    {
        const bool branch_taken_0x1b471c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b471c) {
            ctx->pc = 0x1B47C0u;
            goto label_1b47c0;
        }
    }
    ctx->pc = 0x1B4724u;
    // 0x1b4724: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4724u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4728: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b472c: 0x24869e60  addiu       $a2, $a0, -0x61A0
    ctx->pc = 0x1b472cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b4730: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x1b4730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1b4734: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1b4734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4738: 0x34a40002  ori         $a0, $a1, 0x2
    ctx->pc = 0x1b4738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x1b473c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b473cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1b4740: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b4740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4744: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4744u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4748: 0x24859e60  addiu       $a1, $a0, -0x61A0
    ctx->pc = 0x1b4748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b474c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1b474cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b4750: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b4750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4754: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x1b4754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b4758: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1b4758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b475c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b475cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b4760: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4760u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4764: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4768: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b4768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b476c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1b476cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b4770: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b4770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4774: 0x2406fff7  addiu       $a2, $zero, -0x9
    ctx->pc = 0x1b4774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b4778: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x1b4778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x1b477c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b477cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b4780: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4780u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4784: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4788: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1b4788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b478c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1b478cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4790: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x1b4790u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b4794: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1b4794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b4798: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b4798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b479c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b479cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b47a0: 0x24a49e60  addiu       $a0, $a1, -0x61A0
    ctx->pc = 0x1b47a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x1b47a4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b47a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b47a8: 0xa0660005  sb          $a2, 0x5($v1)
    ctx->pc = 0x1b47a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x1b47ac: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1b47acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b47b0: 0x27858108  addiu       $a1, $gp, -0x7EF8
    ctx->pc = 0x1b47b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1b47b4: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x1b47b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1b47b8: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x1b47b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1b47bc: 0x0  nop
    ctx->pc = 0x1b47bcu;
    // NOP
label_1b47c0:
    // 0x1b47c0: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b47c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b47c4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b47c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b47c8: 0x24a39e60  addiu       $v1, $a1, -0x61A0
    ctx->pc = 0x1b47c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x1b47cc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b47ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b47d0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b47d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b47d4: 0x2406fbff  addiu       $a2, $zero, -0x401
    ctx->pc = 0x1b47d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x1b47d8: 0x662824  and         $a1, $v1, $a2
    ctx->pc = 0x1b47d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x1b47dc: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1b47dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1b47e0: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b47e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b47e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b47e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b47e8: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b47e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b47ec: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x1b47ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b47f0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b47f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b47f4: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x1b47f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x1b47f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b47f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b47fc: 0x106500b2  beq         $v1, $a1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x1B47FCu;
    {
        const bool branch_taken_0x1b47fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b47fc) {
            ctx->pc = 0x1B4AC8u;
            goto label_1b4ac8;
        }
    }
    ctx->pc = 0x1B4804u;
    // 0x1b4804: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4804u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4808: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b480c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b480cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4810: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1b4810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4814: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b4814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b4818: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x1b4818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x1b481c: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b481cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b4820: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1b4820u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1b4824: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b4824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4828: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b482c: 0x24859e60  addiu       $a1, $a0, -0x61A0
    ctx->pc = 0x1b482cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b4830: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1b4830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b4834: 0x90660009  lbu         $a2, 0x9($v1)
    ctx->pc = 0x1b4834u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b4838: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1b4838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1b483c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B483Cu;
    {
        const bool branch_taken_0x1b483c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b483c) {
            ctx->pc = 0x1B4868u;
            goto label_1b4868;
        }
    }
    ctx->pc = 0x1B4844u;
    // 0x1b4844: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4844u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4848: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b4848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b484c: 0x24a39e60  addiu       $v1, $a1, -0x61A0
    ctx->pc = 0x1b484cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x1b4850: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b4850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4854: 0x90850009  lbu         $a1, 0x9($a0)
    ctx->pc = 0x1b4854u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x1b4858: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x1b4858u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b485c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1b485cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4860: 0x14e60009  bne         $a3, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B4860u;
    {
        const bool branch_taken_0x1b4860 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1b4860) {
            ctx->pc = 0x1B4888u;
            goto label_1b4888;
        }
    }
    ctx->pc = 0x1B4868u;
label_1b4868:
    // 0x1b4868: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b4868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b486c: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x1b486cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x1b4870: 0x24e59e60  addiu       $a1, $a3, -0x61A0
    ctx->pc = 0x1b4870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942304));
    // 0x1b4874: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1b4874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b4878: 0xc06d5d0  jal         func_1B5740
    ctx->pc = 0x1B4878u;
    SET_GPR_U32(ctx, 31, 0x1B4880u);
    ctx->pc = 0x1B5740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5740u, 0x1B4878u, 0x1B4880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4880u;
label_1b4880:
    // 0x1b4880: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b4880u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b4884: 0x0  nop
    ctx->pc = 0x1b4884u;
    // NOP
label_1b4888:
    // 0x1b4888: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b4888u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b488c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b488cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4890: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b4890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4894: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x1b4894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1b4898: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b4898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b489c: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1b489cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1b48a0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b48a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b48a4: 0x14830068  bne         $a0, $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x1B48A4u;
    {
        const bool branch_taken_0x1b48a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b48a4) {
            ctx->pc = 0x1B4A48u;
            goto label_1b4a48;
        }
    }
    ctx->pc = 0x1B48ACu;
    // 0x1b48ac: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b48acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b48b0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b48b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b48b4: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b48b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b48b8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1b48b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b48bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b48bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b48c0: 0x2405ffdf  addiu       $a1, $zero, -0x21
    ctx->pc = 0x1b48c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1b48c4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1b48c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b48c8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b48c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b48cc: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b48ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b48d0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b48d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b48d4: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1b48d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b48d8: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x1b48d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b48dc: 0xa0a00005  sb          $zero, 0x5($a1)
    ctx->pc = 0x1b48dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b48e0: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b48e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b48e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b48e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b48e8: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b48e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b48ec: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b48ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b48f0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b48f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b48f4: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x1b48f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x1b48f8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1b48f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b48fc: 0x106600a0  beq         $v1, $a2, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1B48FCu;
    {
        const bool branch_taken_0x1b48fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1b48fc) {
            ctx->pc = 0x1B4B80u;
            goto label_1b4b80;
        }
    }
    ctx->pc = 0x1B4904u;
    // 0x1b4904: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4904u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4908: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b490c: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1b490cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4910: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1b4910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b4914: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1b4914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4918: 0x30a40008  andi        $a0, $a1, 0x8
    ctx->pc = 0x1b4918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x1b491c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1b491cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b4920: 0x10830097  beq         $a0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x1B4920u;
    {
        const bool branch_taken_0x1b4920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b4920) {
            ctx->pc = 0x1B4B80u;
            goto label_1b4b80;
        }
    }
    ctx->pc = 0x1B4928u;
    // 0x1b4928: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4928u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b492c: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x1b492cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x1b4930: 0x24e69e60  addiu       $a2, $a3, -0x61A0
    ctx->pc = 0x1b4930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942304));
    // 0x1b4934: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x1b4934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1b4938: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b4938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b493c: 0x30660004  andi        $a2, $v1, 0x4
    ctx->pc = 0x1b493cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1b4940: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1b4940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b4944: 0x14c40030  bne         $a2, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B4944u;
    {
        const bool branch_taken_0x1b4944 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b4944) {
            ctx->pc = 0x1B4A08u;
            goto label_1b4a08;
        }
    }
    ctx->pc = 0x1B494Cu;
    // 0x1b494c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b494cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4950: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b4950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b4954: 0x24a49e60  addiu       $a0, $a1, -0x61A0
    ctx->pc = 0x1b4954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x1b4958: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b4958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b495c: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x1b495cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1b4960: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1b4960u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b4964: 0x28c400dc  slti        $a0, $a2, 0xDC
    ctx->pc = 0x1b4964u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)220) ? 1 : 0);
    // 0x1b4968: 0x14800027  bnez        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1B4968u;
    {
        const bool branch_taken_0x1b4968 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4968) {
            ctx->pc = 0x1B4A08u;
            goto label_1b4a08;
        }
    }
    ctx->pc = 0x1B4970u;
    // 0x1b4970: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b4970u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b4974: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1b4974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1b4978: 0x3465423f  ori         $a1, $v1, 0x423F
    ctx->pc = 0x1b4978u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16959);
    // 0x1b497c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B497Cu;
    SET_GPR_U32(ctx, 31, 0x1B4984u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B497Cu, 0x1B4984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4984u;
label_1b4984:
    // 0x1b4984: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1b4984u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b4988: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4988u;
    {
        const bool branch_taken_0x1b4988 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x1b4988) {
            ctx->pc = 0x1B49A4u;
            goto label_1b49a4;
        }
    }
    ctx->pc = 0x1B4990u;
    // 0x1b4990: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1b4990u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b4994: 0x0  nop
    ctx->pc = 0x1b4994u;
    // NOP
    // 0x1b4998: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1b4998u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b499c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B499Cu;
    {
        const bool branch_taken_0x1b499c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b499c) {
            ctx->pc = 0x1B49C0u;
            goto label_1b49c0;
        }
    }
    ctx->pc = 0x1B49A4u;
label_1b49a4:
    // 0x1b49a4: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x1b49a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1b49a8: 0x30c50001  andi        $a1, $a2, 0x1
    ctx->pc = 0x1b49a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1b49ac: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1b49acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1b49b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b49b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b49b4: 0x0  nop
    ctx->pc = 0x1b49b4u;
    // NOP
    // 0x1b49b8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1b49b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b49bc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1b49bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1b49c0:
    // 0x1b49c0: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x1b49c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x1b49c4: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x1b49c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1b49c8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b49c8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b49cc: 0x0  nop
    ctx->pc = 0x1b49ccu;
    // NOP
    // 0x1b49d0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1b49d0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1b49d4: 0x3c044148  lui         $a0, 0x4148
    ctx->pc = 0x1b49d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16712 << 16));
    // 0x1b49d8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b49d8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b49dc: 0x0  nop
    ctx->pc = 0x1b49dcu;
    // NOP
    // 0x1b49e0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b49e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b49e4: 0x0  nop
    ctx->pc = 0x1b49e4u;
    // NOP
    // 0x1b49e8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1B49E8u;
    {
        const bool branch_taken_0x1b49e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b49e8) {
            ctx->pc = 0x1B4A08u;
            goto label_1b4a08;
        }
    }
    ctx->pc = 0x1B49F0u;
    // 0x1b49f0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1b49f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b49f4: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b49f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b49f8: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b49f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b49fc: 0x24a49d50  addiu       $a0, $a1, -0x62B0
    ctx->pc = 0x1b49fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942032));
    // 0x1b4a00: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b4a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b4a04: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x1b4a04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
label_1b4a08:
    // 0x1b4a08: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b4a08u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4a0c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b4a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b4a10: 0x24a39e60  addiu       $v1, $a1, -0x61A0
    ctx->pc = 0x1b4a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x1b4a14: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x1b4a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b4a18: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1b4a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4a1c: 0x34a31000  ori         $v1, $a1, 0x1000
    ctx->pc = 0x1b4a1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
    // 0x1b4a20: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b4a20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b4a24: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4a28: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4a2c: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b4a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4a30: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1b4a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b4a34: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b4a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4a38: 0x34654000  ori         $a1, $v1, 0x4000
    ctx->pc = 0x1b4a38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1b4a3c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1b4a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1b4a40: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1B4A40u;
    {
        const bool branch_taken_0x1b4a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4a40) {
            ctx->pc = 0x1B4B80u;
            goto label_1b4b80;
        }
    }
    ctx->pc = 0x1B4A48u;
label_1b4a48:
    // 0x1b4a48: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b4a48u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4a4c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4a50: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1b4a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b4a54: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1b4a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b4a58: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b4a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b4a5c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b4a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b4a60: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b4a60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b4a64: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1b4a64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1b4a68: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4a68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4a6c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4a70: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b4a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4a74: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b4a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4a78: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1b4a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4a7c: 0x34a30008  ori         $v1, $a1, 0x8
    ctx->pc = 0x1b4a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
    // 0x1b4a80: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b4a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b4a84: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4a84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4a88: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4a88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4a8c: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1b4a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b4a90: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1b4a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4a94: 0x90850005  lbu         $a1, 0x5($a0)
    ctx->pc = 0x1b4a94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1b4a98: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1b4a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1b4a9c: 0xa0830005  sb          $v1, 0x5($a0)
    ctx->pc = 0x1b4a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b4aa0: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4aa4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4aa8: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b4aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4aac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b4aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4ab0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b4ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b4ab4: 0xc06d684  jal         func_1B5A10
    ctx->pc = 0x1B4AB4u;
    SET_GPR_U32(ctx, 31, 0x1B4ABCu);
    ctx->pc = 0x1B5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5A10u, 0x1B4AB4u, 0x1B4ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4ABCu;
label_1b4abc:
    // 0x1b4abc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1b4abcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b4ac0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1B4AC0u;
    {
        const bool branch_taken_0x1b4ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ac0) {
            ctx->pc = 0x1B4B80u;
            goto label_1b4b80;
        }
    }
    ctx->pc = 0x1B4AC8u;
label_1b4ac8:
    // 0x1b4ac8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b4ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4acc: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b4accu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b4ad0: 0x24a49e60  addiu       $a0, $a1, -0x61A0
    ctx->pc = 0x1b4ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x1b4ad4: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x1b4ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b4ad8: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x1b4ad8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x1b4adc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b4adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b4ae0: 0xa0a30005  sb          $v1, 0x5($a1)
    ctx->pc = 0x1b4ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b4ae4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1b4ae4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b4ae8: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x1b4ae8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1b4aec: 0x14a00024  bnez        $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B4AECu;
    {
        const bool branch_taken_0x1b4aec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4aec) {
            ctx->pc = 0x1B4B80u;
            goto label_1b4b80;
        }
    }
    ctx->pc = 0x1B4AF4u;
    // 0x1b4af4: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4af4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4af8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4afc: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b4afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4b00: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x1b4b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b4b04: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b4b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b4b08: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x1b4b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b4b0c: 0x642824  and         $a1, $v1, $a0
    ctx->pc = 0x1b4b0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b4b10: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1b4b10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1b4b14: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4b14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4b18: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4b18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4b1c: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b4b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4b20: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x1b4b20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b4b24: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b4b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b4b28: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1b4b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b4b2c: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b4b2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b4b30: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1b4b30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1b4b34: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4b34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4b38: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4b3c: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1b4b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4b40: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1b4b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b4b44: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b4b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4b48: 0x34650010  ori         $a1, $v1, 0x10
    ctx->pc = 0x1b4b48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1b4b4c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1b4b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1b4b50: 0x2603001b  addiu       $v1, $s0, 0x1B
    ctx->pc = 0x1b4b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x1b4b54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b4b54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b4b58: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1B4B58u;
    SET_GPR_U32(ctx, 31, 0x1B4B60u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1B4B58u, 0x1B4B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4B60u;
label_1b4b60:
    // 0x1b4b60: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1b4b60u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b4b64: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1b4b64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1b4b68: 0x34650200  ori         $a1, $v1, 0x200
    ctx->pc = 0x1b4b68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x1b4b6c: 0xa7858998  sh          $a1, -0x7668($gp)
    ctx->pc = 0x1b4b6cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 5));
    // 0x1b4b70: 0x2404009c  addiu       $a0, $zero, 0x9C
    ctx->pc = 0x1b4b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x1b4b74: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1B4B74u;
    SET_GPR_U32(ctx, 31, 0x1B4B7Cu);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1B4B74u, 0x1B4B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4B7Cu;
label_1b4b7c:
    // 0x1b4b7c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b4b7cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b4b80:
    // 0x1b4b80: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b4b80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4b84: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4b88: 0x24859e60  addiu       $a1, $a0, -0x61A0
    ctx->pc = 0x1b4b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b4b8c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1b4b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b4b90: 0xa4600006  sh          $zero, 0x6($v1)
    ctx->pc = 0x1b4b90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b4b94: 0x0  nop
    ctx->pc = 0x1b4b94u;
    // NOP
label_1b4b98:
    // 0x1b4b98: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b4b98u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4b9c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4ba0: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1b4ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1b4ba4: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1b4ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b4ba8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b4ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b4bac: 0x2405ffbf  addiu       $a1, $zero, -0x41
    ctx->pc = 0x1b4bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x1b4bb0: 0x652024  and         $a0, $v1, $a1
    ctx->pc = 0x1b4bb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b4bb4: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x1b4bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x1b4bb8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b4bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4bbc: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b4bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b4bc0: 0x24a49e60  addiu       $a0, $a1, -0x61A0
    ctx->pc = 0x1b4bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x1b4bc4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b4bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b4bc8: 0x90640009  lbu         $a0, 0x9($v1)
    ctx->pc = 0x1b4bc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b4bcc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1b4bccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b4bd0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1b4bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1b4bd4: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4BD4u;
    {
        const bool branch_taken_0x1b4bd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4bd4) {
            ctx->pc = 0x1B4BF0u;
            goto label_1b4bf0;
        }
    }
    ctx->pc = 0x1B4BDCu;
    // 0x1b4bdc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b4bdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b4be0: 0xc06c87c  jal         func_1B21F0
    ctx->pc = 0x1B4BE0u;
    SET_GPR_U32(ctx, 31, 0x1B4BE8u);
    ctx->pc = 0x1B21F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B21F0u, 0x1B4BE0u, 0x1B4BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4BE8u;
label_1b4be8:
    // 0x1b4be8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1b4be8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b4bec: 0x0  nop
    ctx->pc = 0x1b4becu;
    // NOP
label_1b4bf0:
    // 0x1b4bf0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b4bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b4bf4: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1b4bf4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1b4bf8:
    // 0x1b4bf8: 0x2a040006  slti        $a0, $s0, 0x6
    ctx->pc = 0x1b4bf8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b4bfc: 0x1480fe12  bnez        $a0, . + 4 + (-0x1EE << 2)
    ctx->pc = 0x1B4BFCu;
    {
        const bool branch_taken_0x1b4bfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4bfc) {
            ctx->pc = 0x1B4448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4448;
        }
    }
    ctx->pc = 0x1B4C04u;
    // 0x1b4c04: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4c08: 0x90239e10  lbu         $v1, -0x61F0($at)
    ctx->pc = 0x1b4c08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b4c0c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b4c0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b4c10: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x1b4c10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1b4c14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1b4c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4c18: 0x14860054  bne         $a0, $a2, . + 4 + (0x54 << 2)
    ctx->pc = 0x1B4C18u;
    {
        const bool branch_taken_0x1b4c18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x1b4c18) {
            ctx->pc = 0x1B4D6Cu;
            goto label_1b4d6c;
        }
    }
    ctx->pc = 0x1B4C20u;
    // 0x1b4c20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4c24: 0x90239e10  lbu         $v1, -0x61F0($at)
    ctx->pc = 0x1b4c24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b4c28: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b4c28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b4c2c: 0x30a40004  andi        $a0, $a1, 0x4
    ctx->pc = 0x1b4c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x1b4c30: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b4c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b4c34: 0x1483004d  bne         $a0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1B4C34u;
    {
        const bool branch_taken_0x1b4c34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4c34) {
            ctx->pc = 0x1B4D6Cu;
            goto label_1b4d6c;
        }
    }
    ctx->pc = 0x1B4C3Cu;
    // 0x1b4c3c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4c40: 0x90249e10  lbu         $a0, -0x61F0($at)
    ctx->pc = 0x1b4c40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b4c44: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1b4c44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b4c48: 0x30a40008  andi        $a0, $a1, 0x8
    ctx->pc = 0x1b4c48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x1b4c4c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1b4c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b4c50: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1B4C50u;
    {
        const bool branch_taken_0x1b4c50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4c50) {
            ctx->pc = 0x1B4C88u;
            goto label_1b4c88;
        }
    }
    ctx->pc = 0x1B4C58u;
    // 0x1b4c58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4c58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4c5c: 0x90259e10  lbu         $a1, -0x61F0($at)
    ctx->pc = 0x1b4c5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b4c60: 0x30a300f7  andi        $v1, $a1, 0xF7
    ctx->pc = 0x1b4c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)247);
    // 0x1b4c64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4c68: 0xa0239e10  sb          $v1, -0x61F0($at)
    ctx->pc = 0x1b4c68u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859E10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859E10u, _value); } while (0);
    // 0x1b4c6c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4c70: 0x90249e10  lbu         $a0, -0x61F0($at)
    ctx->pc = 0x1b4c70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b4c74: 0x34830010  ori         $v1, $a0, 0x10
    ctx->pc = 0x1b4c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
    // 0x1b4c78: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4c7c: 0xa0239e10  sb          $v1, -0x61F0($at)
    ctx->pc = 0x1b4c7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859E10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859E10u, _value); } while (0);
    // 0x1b4c80: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1B4C80u;
    {
        const bool branch_taken_0x1b4c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4c80) {
            ctx->pc = 0x1B4D6Cu;
            goto label_1b4d6c;
        }
    }
    ctx->pc = 0x1B4C88u;
label_1b4c88:
    // 0x1b4c88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4c8c: 0x90259e10  lbu         $a1, -0x61F0($at)
    ctx->pc = 0x1b4c8cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b4c90: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b4c90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b4c94: 0x30830010  andi        $v1, $a0, 0x10
    ctx->pc = 0x1b4c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x1b4c98: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1b4c98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b4c9c: 0x1466000d  bne         $v1, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x1B4C9Cu;
    {
        const bool branch_taken_0x1b4c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x1b4c9c) {
            ctx->pc = 0x1B4CD4u;
            goto label_1b4cd4;
        }
    }
    ctx->pc = 0x1B4CA4u;
    // 0x1b4ca4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4ca8: 0x90239e10  lbu         $v1, -0x61F0($at)
    ctx->pc = 0x1b4ca8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b4cac: 0x306500ef  andi        $a1, $v1, 0xEF
    ctx->pc = 0x1b4cacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
    // 0x1b4cb0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4cb4: 0xa0259e10  sb          $a1, -0x61F0($at)
    ctx->pc = 0x1b4cb4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859E10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859E10u, _value); } while (0);
    // 0x1b4cb8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4cb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4cbc: 0x90249e10  lbu         $a0, -0x61F0($at)
    ctx->pc = 0x1b4cbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b4cc0: 0x34830020  ori         $v1, $a0, 0x20
    ctx->pc = 0x1b4cc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x1b4cc4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4cc8: 0xa0239e10  sb          $v1, -0x61F0($at)
    ctx->pc = 0x1b4cc8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859E10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859E10u, _value); } while (0);
    // 0x1b4ccc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1B4CCCu;
    {
        const bool branch_taken_0x1b4ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ccc) {
            ctx->pc = 0x1B4D6Cu;
            goto label_1b4d6c;
        }
    }
    ctx->pc = 0x1B4CD4u;
label_1b4cd4:
    // 0x1b4cd4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4cd8: 0x90249e10  lbu         $a0, -0x61F0($at)
    ctx->pc = 0x1b4cd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b4cdc: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x1b4cdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b4ce0: 0x30c30020  andi        $v1, $a2, 0x20
    ctx->pc = 0x1b4ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32);
    // 0x1b4ce4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1b4ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b4ce8: 0x14650020  bne         $v1, $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B4CE8u;
    {
        const bool branch_taken_0x1b4ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b4ce8) {
            ctx->pc = 0x1B4D6Cu;
            goto label_1b4d6c;
        }
    }
    ctx->pc = 0x1B4CF0u;
    // 0x1b4cf0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b4cf0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b4cf4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B4CF4u;
    {
        const bool branch_taken_0x1b4cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4cf4) {
            ctx->pc = 0x1B4D28u;
            goto label_1b4d28;
        }
    }
    ctx->pc = 0x1B4CFCu;
label_1b4cfc:
    // 0x1b4cfc: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4d00: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4d04: 0x24669e60  addiu       $a2, $v1, -0x61A0
    ctx->pc = 0x1b4d04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b4d08: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1b4d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1b4d0c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b4d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b4d10: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b4d10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b4d14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b4d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4d18: 0x14850007  bne         $a0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B4D18u;
    {
        const bool branch_taken_0x1b4d18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b4d18) {
            ctx->pc = 0x1B4D38u;
            goto label_1b4d38;
        }
    }
    ctx->pc = 0x1B4D20u;
    // 0x1b4d20: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b4d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b4d24: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1b4d24u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1b4d28:
    // 0x1b4d28: 0x2a040006  slti        $a0, $s0, 0x6
    ctx->pc = 0x1b4d28u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b4d2c: 0x1480fff3  bnez        $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1B4D2Cu;
    {
        const bool branch_taken_0x1b4d2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4d2c) {
            ctx->pc = 0x1B4CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4cfc;
        }
    }
    ctx->pc = 0x1B4D34u;
    // 0x1b4d34: 0x0  nop
    ctx->pc = 0x1b4d34u;
    // NOP
label_1b4d38:
    // 0x1b4d38: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1b4d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b4d3c: 0x1203000b  beq         $s0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B4D3Cu;
    {
        const bool branch_taken_0x1b4d3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b4d3c) {
            ctx->pc = 0x1B4D6Cu;
            goto label_1b4d6c;
        }
    }
    ctx->pc = 0x1B4D44u;
    // 0x1b4d44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4d48: 0x90269e10  lbu         $a2, -0x61F0($at)
    ctx->pc = 0x1b4d48u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b4d4c: 0x30c500df  andi        $a1, $a2, 0xDF
    ctx->pc = 0x1b4d4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)223);
    // 0x1b4d50: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4d50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4d54: 0xa0259e10  sb          $a1, -0x61F0($at)
    ctx->pc = 0x1b4d54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859E10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859E10u, _value); } while (0);
    // 0x1b4d58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4d5c: 0x90249e10  lbu         $a0, -0x61F0($at)
    ctx->pc = 0x1b4d5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x859E10u));
    // 0x1b4d60: 0x34830040  ori         $v1, $a0, 0x40
    ctx->pc = 0x1b4d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
    // 0x1b4d64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b4d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b4d68: 0xa0239e10  sb          $v1, -0x61F0($at)
    ctx->pc = 0x1b4d68u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859E10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859E10u, _value); } while (0);
label_1b4d6c:
    // 0x1b4d6c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b4d6cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b4d70: 0x1000024d  b           . + 4 + (0x24D << 2)
    ctx->pc = 0x1B4D70u;
    {
        const bool branch_taken_0x1b4d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4d70) {
            ctx->pc = 0x1B56A8u;
            goto label_1b56a8;
        }
    }
    ctx->pc = 0x1B4D78u;
label_1b4d78:
    // 0x1b4d78: 0x102840  sll         $a1, $s0, 1
    ctx->pc = 0x1b4d78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1b4d7c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b4d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b4d80: 0x24c4a3c0  addiu       $a0, $a2, -0x5C40
    ctx->pc = 0x1b4d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943680));
    // 0x1b4d84: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1b4d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b4d88: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x1b4d88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b4d8c: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4d90: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4d94: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b4d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b4d98: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b4d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4d9c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1b4d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4da0: 0x30c40001  andi        $a0, $a2, 0x1
    ctx->pc = 0x1b4da0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1b4da4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b4da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4da8: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B4DA8u;
    {
        const bool branch_taken_0x1b4da8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b4da8) {
            ctx->pc = 0x1B4DD8u;
            goto label_1b4dd8;
        }
    }
    ctx->pc = 0x1B4DB0u;
    // 0x1b4db0: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4db0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4db4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4db4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4db8: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1b4db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b4dbc: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1b4dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b4dc0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b4dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b4dc4: 0x2406ffbf  addiu       $a2, $zero, -0x41
    ctx->pc = 0x1b4dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x1b4dc8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x1b4dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x1b4dcc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b4dccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b4dd0: 0x10000233  b           . + 4 + (0x233 << 2)
    ctx->pc = 0x1B4DD0u;
    {
        const bool branch_taken_0x1b4dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4dd0) {
            ctx->pc = 0x1B56A0u;
            goto label_1b56a0;
        }
    }
    ctx->pc = 0x1B4DD8u;
label_1b4dd8:
    // 0x1b4dd8: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4ddc: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b4ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b4de0: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x1b4de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b4de4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b4de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4de8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1b4de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4dec: 0x2407fffb  addiu       $a3, $zero, -0x5
    ctx->pc = 0x1b4decu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b4df0: 0xa73024  and         $a2, $a1, $a3
    ctx->pc = 0x1b4df0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x1b4df4: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1b4df4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1b4df8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b4df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4dfc: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x1b4dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x1b4e00: 0x24e59f20  addiu       $a1, $a3, -0x60E0
    ctx->pc = 0x1b4e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942496));
    // 0x1b4e04: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1b4e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b4e08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b4e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4e0c: 0x2406fff7  addiu       $a2, $zero, -0x9
    ctx->pc = 0x1b4e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b4e10: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x1b4e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x1b4e14: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b4e14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b4e18: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4e18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4e1c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4e20: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b4e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b4e24: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1b4e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4e28: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b4e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4e2c: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b4e2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b4e30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b4e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b4e34: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B4E34u;
    {
        const bool branch_taken_0x1b4e34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4e34) {
            ctx->pc = 0x1B4E54u;
            goto label_1b4e54;
        }
    }
    ctx->pc = 0x1B4E3Cu;
    // 0x1b4e3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b4e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b4e40: 0x27848110  addiu       $a0, $gp, -0x7EF0
    ctx->pc = 0x1b4e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1b4e44: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x1b4e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1b4e48: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1b4e48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b4e4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B4E4Cu;
    {
        const bool branch_taken_0x1b4e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4e4c) {
            ctx->pc = 0x1B4E60u;
            goto label_1b4e60;
        }
    }
    ctx->pc = 0x1B4E54u;
label_1b4e54:
    // 0x1b4e54: 0x27858110  addiu       $a1, $gp, -0x7EF0
    ctx->pc = 0x1b4e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1b4e58: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x1b4e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1b4e5c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b4e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_1b4e60:
    // 0x1b4e60: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b4e60u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4e64: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4e64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4e68: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b4e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b4e6c: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x1b4e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b4e70: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b4e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b4e74: 0x2403feff  addiu       $v1, $zero, -0x101
    ctx->pc = 0x1b4e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x1b4e78: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b4e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b4e7c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b4e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b4e80: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4e80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4e84: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4e84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4e88: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b4e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b4e8c: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1b4e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4e90: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1b4e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b4e94: 0x3c04fff7  lui         $a0, 0xFFF7
    ctx->pc = 0x1b4e94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65527 << 16));
    // 0x1b4e98: 0x3483ffff  ori         $v1, $a0, 0xFFFF
    ctx->pc = 0x1b4e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1b4e9c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b4e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b4ea0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1b4ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1b4ea4: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4ea8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4eac: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b4eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b4eb0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b4eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4eb4: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x1b4eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b4eb8: 0x3c04ffef  lui         $a0, 0xFFEF
    ctx->pc = 0x1b4eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65519 << 16));
    // 0x1b4ebc: 0x3486ffff  ori         $a2, $a0, 0xFFFF
    ctx->pc = 0x1b4ebcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1b4ec0: 0xe61824  and         $v1, $a3, $a2
    ctx->pc = 0x1b4ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x1b4ec4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b4ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b4ec8: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b4ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4ecc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4eccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4ed0: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b4ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b4ed4: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x1b4ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b4ed8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b4ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b4edc: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x1b4edcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
    // 0x1b4ee0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1b4ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b4ee4: 0x833024  and         $a2, $a0, $v1
    ctx->pc = 0x1b4ee4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b4ee8: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x1b4ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x1b4eec: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4eecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4ef0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b4ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b4ef4: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x1b4ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b4ef8: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1b4ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4efc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b4efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b4f00: 0x3c04ff7f  lui         $a0, 0xFF7F
    ctx->pc = 0x1b4f00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65407 << 16));
    // 0x1b4f04: 0x3485ffff  ori         $a1, $a0, 0xFFFF
    ctx->pc = 0x1b4f04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1b4f08: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1b4f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b4f0c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1b4f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1b4f10: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4f10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4f14: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b4f14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b4f18: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x1b4f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
    // 0x1b4f1c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b4f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4f20: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b4f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b4f24: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x1b4f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x1b4f28: 0x833024  and         $a2, $a0, $v1
    ctx->pc = 0x1b4f28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b4f2c: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x1b4f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x1b4f30: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4f30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4f34: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4f38: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1b4f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b4f3c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1b4f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b4f40: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b4f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b4f44: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1b4f44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x1b4f48: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1b4f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b4f4c: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x1b4f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x1b4f50: 0x1465000d  bne         $v1, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x1B4F50u;
    {
        const bool branch_taken_0x1b4f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b4f50) {
            ctx->pc = 0x1B4F88u;
            goto label_1b4f88;
        }
    }
    ctx->pc = 0x1B4F58u;
    // 0x1b4f58: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1b4f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b4f5c: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x1B4F5Cu;
    SET_GPR_U32(ctx, 31, 0x1B4F64u);
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x1B4F5Cu, 0x1B4F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F64u;
label_1b4f64:
    // 0x1b4f64: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b4f64u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b4f68: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4f68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4f6c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b4f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b4f70: 0x24c49f20  addiu       $a0, $a2, -0x60E0
    ctx->pc = 0x1b4f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
    // 0x1b4f74: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1b4f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b4f78: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1b4f78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4f7c: 0x6207c  dsll32      $a0, $a2, 1
    ctx->pc = 0x1b4f7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 1));
    // 0x1b4f80: 0x4207e  dsrl32      $a0, $a0, 1
    ctx->pc = 0x1b4f80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 1));
    // 0x1b4f84: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b4f84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_1b4f88:
    // 0x1b4f88: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b4f88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4f8c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b4f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b4f90: 0x24a49f20  addiu       $a0, $a1, -0x60E0
    ctx->pc = 0x1b4f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b4f94: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b4f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b4f98: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b4f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4f9c: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x1b4f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x1b4fa0: 0x642824  and         $a1, $v1, $a0
    ctx->pc = 0x1b4fa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b4fa4: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x1b4fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x1b4fa8: 0x14a30013  bne         $a1, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B4FA8u;
    {
        const bool branch_taken_0x1b4fa8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4fa8) {
            ctx->pc = 0x1B4FF8u;
            goto label_1b4ff8;
        }
    }
    ctx->pc = 0x1B4FB0u;
    // 0x1b4fb0: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b4fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4fb4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b4fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b4fb8: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b4fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b4fbc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1b4fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4fc0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1b4fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4fc4: 0x34a32000  ori         $v1, $a1, 0x2000
    ctx->pc = 0x1b4fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8192);
    // 0x1b4fc8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b4fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b4fcc: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4fccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4fd0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b4fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b4fd4: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b4fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b4fd8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b4fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4fdc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1b4fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4fe0: 0x3c03feff  lui         $v1, 0xFEFF
    ctx->pc = 0x1b4fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65279 << 16));
    // 0x1b4fe4: 0x3466ffff  ori         $a2, $v1, 0xFFFF
    ctx->pc = 0x1b4fe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b4fe8: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x1b4fe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x1b4fec: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1b4fecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1b4ff0: 0x10000189  b           . + 4 + (0x189 << 2)
    ctx->pc = 0x1B4FF0u;
    {
        const bool branch_taken_0x1b4ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ff0) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B4FF8u;
label_1b4ff8:
    // 0x1b4ff8: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b4ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b4ffc: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b4ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b5000: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x1b5000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b5004: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5008: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1b5008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b500c: 0x30c52000  andi        $a1, $a2, 0x2000
    ctx->pc = 0x1b500cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8192);
    // 0x1b5010: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x1b5010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1b5014: 0x14a4001e  bne         $a1, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B5014u;
    {
        const bool branch_taken_0x1b5014 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b5014) {
            ctx->pc = 0x1B5090u;
            goto label_1b5090;
        }
    }
    ctx->pc = 0x1B501Cu;
    // 0x1b501c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b501cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5020: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b5020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b5024: 0x24a69f20  addiu       $a2, $a1, -0x60E0
    ctx->pc = 0x1b5024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b5028: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1b5028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1b502c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b502cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5030: 0x30854000  andi        $a1, $a0, 0x4000
    ctx->pc = 0x1b5030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x1b5034: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x1b5034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1b5038: 0x10a40177  beq         $a1, $a0, . + 4 + (0x177 << 2)
    ctx->pc = 0x1B5038u;
    {
        const bool branch_taken_0x1b5038 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b5038) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B5040u;
    // 0x1b5040: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b5040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5044: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b5044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b5048: 0x24a69f20  addiu       $a2, $a1, -0x60E0
    ctx->pc = 0x1b5048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b504c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x1b504cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1b5050: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x1b5050u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b5054: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x1b5054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5058: 0xa0850004  sb          $a1, 0x4($a0)
    ctx->pc = 0x1b5058u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b505c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b505cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b5060: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b5060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b5064: 0x1460016c  bnez        $v1, . + 4 + (0x16C << 2)
    ctx->pc = 0x1B5064u;
    {
        const bool branch_taken_0x1b5064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5064) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B506Cu;
    // 0x1b506c: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b506cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5070: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b5070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b5074: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b5074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5078: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b5078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b507c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b507cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b5080: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x1b5080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1b5084: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1b5084u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1b5088: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x1B5088u;
    {
        const bool branch_taken_0x1b5088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5088) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B5090u;
label_1b5090:
    // 0x1b5090: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b5090u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5094: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5098: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x1b5098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b509c: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x1b509cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1b50a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b50a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b50a4: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x1b50a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x1b50a8: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x1b50a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1b50ac: 0x1464003c  bne         $v1, $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1B50ACu;
    {
        const bool branch_taken_0x1b50ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b50ac) {
            ctx->pc = 0x1B51A0u;
            goto label_1b51a0;
        }
    }
    ctx->pc = 0x1B50B4u;
    // 0x1b50b4: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b50b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b50b8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b50b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b50bc: 0x24669f20  addiu       $a2, $v1, -0x60E0
    ctx->pc = 0x1b50bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b50c0: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x1b50c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1b50c4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b50c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b50c8: 0x30660020  andi        $a2, $v1, 0x20
    ctx->pc = 0x1b50c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1b50cc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b50ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b50d0: 0x14c30151  bne         $a2, $v1, . + 4 + (0x151 << 2)
    ctx->pc = 0x1B50D0u;
    {
        const bool branch_taken_0x1b50d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b50d0) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B50D8u;
    // 0x1b50d8: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b50d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b50dc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b50dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b50e0: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b50e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b50e4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b50e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b50e8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b50e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b50ec: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x1b50ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1b50f0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b50f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b50f4: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1b50f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1b50f8: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b50f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b50fc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b50fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5100: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1b5100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5104: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1b5104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b5108: 0x90a30004  lbu         $v1, 0x4($a1)
    ctx->pc = 0x1b5108u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1b510c: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1b510cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5110: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x1b5110u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b5114: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b5114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b5118: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b5118u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b511c: 0x14a0013e  bnez        $a1, . + 4 + (0x13E << 2)
    ctx->pc = 0x1B511Cu;
    {
        const bool branch_taken_0x1b511c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b511c) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B5124u;
    // 0x1b5124: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b5124u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5128: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b5128u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b512c: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x1b512cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
    // 0x1b5130: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b5130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5134: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b5134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b5138: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x1b5138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x1b513c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b513cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b5140: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1b5140u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1b5144: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b5144u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5148: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b5148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b514c: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b514cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5150: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b5150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b5154: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b5154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b5158: 0x2404fbff  addiu       $a0, $zero, -0x401
    ctx->pc = 0x1b5158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x1b515c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1b515cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b5160: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b5160u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b5164: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b5164u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5168: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b5168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b516c: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b516cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5170: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1b5170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b5174: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b5174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b5178: 0x2405fffd  addiu       $a1, $zero, -0x3
    ctx->pc = 0x1b5178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b517c: 0x652024  and         $a0, $v1, $a1
    ctx->pc = 0x1b517cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b5180: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x1b5180u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x1b5184: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b5184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5188: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b5188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b518c: 0x24869f20  addiu       $a2, $a0, -0x60E0
    ctx->pc = 0x1b518cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5190: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1b5190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1b5194: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x1b5194u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b5198: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x1B5198u;
    {
        const bool branch_taken_0x1b5198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5198) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B51A0u;
label_1b51a0:
    // 0x1b51a0: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b51a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b51a4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b51a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b51a8: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b51a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b51ac: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1b51acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b51b0: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1b51b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b51b4: 0x30a30800  andi        $v1, $a1, 0x800
    ctx->pc = 0x1b51b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
    // 0x1b51b8: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x1b51b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1b51bc: 0x14640034  bne         $v1, $a0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1B51BCu;
    {
        const bool branch_taken_0x1b51bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b51bc) {
            ctx->pc = 0x1B5290u;
            goto label_1b5290;
        }
    }
    ctx->pc = 0x1B51C4u;
    // 0x1b51c4: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b51c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b51c8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b51c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b51cc: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1b51ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b51d0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1b51d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b51d4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1b51d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b51d8: 0x30c50020  andi        $a1, $a2, 0x20
    ctx->pc = 0x1b51d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32);
    // 0x1b51dc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b51dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b51e0: 0x14a3010d  bne         $a1, $v1, . + 4 + (0x10D << 2)
    ctx->pc = 0x1B51E0u;
    {
        const bool branch_taken_0x1b51e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b51e0) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B51E8u;
    // 0x1b51e8: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b51e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b51ec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b51ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b51f0: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x1b51f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b51f4: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x1b51f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b51f8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b51f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b51fc: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x1b51fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1b5200: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b5200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b5204: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1b5204u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1b5208: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b5208u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b520c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b520cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5210: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b5210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5214: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1b5214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5218: 0x90c40004  lbu         $a0, 0x4($a2)
    ctx->pc = 0x1b5218u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1b521c: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1b521cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b5220: 0xa0c30004  sb          $v1, 0x4($a2)
    ctx->pc = 0x1b5220u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b5224: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b5224u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5228: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1b5228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b522c: 0x146000fa  bnez        $v1, . + 4 + (0xFA << 2)
    ctx->pc = 0x1B522Cu;
    {
        const bool branch_taken_0x1b522c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b522c) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B5234u;
    // 0x1b5234: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b5234u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5238: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b5238u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b523c: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x1b523cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b5240: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1b5240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5244: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b5244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b5248: 0x2404f7ff  addiu       $a0, $zero, -0x801
    ctx->pc = 0x1b5248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x1b524c: 0x642824  and         $a1, $v1, $a0
    ctx->pc = 0x1b524cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b5250: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1b5250u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1b5254: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b5254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5258: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b5258u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b525c: 0x24859f20  addiu       $a1, $a0, -0x60E0
    ctx->pc = 0x1b525cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5260: 0xa33821  addu        $a3, $a1, $v1
    ctx->pc = 0x1b5260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b5264: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x1b5264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1b5268: 0x34c31000  ori         $v1, $a2, 0x1000
    ctx->pc = 0x1b5268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x1b526c: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x1b526cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x1b5270: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x1b5270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1b5274: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b5274u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5278: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b5278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b527c: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b527cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5280: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1b5280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b5284: 0xa0c70004  sb          $a3, 0x4($a2)
    ctx->pc = 0x1b5284u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x1b5288: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x1B5288u;
    {
        const bool branch_taken_0x1b5288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5288) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B5290u;
label_1b5290:
    // 0x1b5290: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b5290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5294: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b5294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b5298: 0x24a49f20  addiu       $a0, $a1, -0x60E0
    ctx->pc = 0x1b5298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b529c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b529cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b52a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b52a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b52a4: 0x30830400  andi        $v1, $a0, 0x400
    ctx->pc = 0x1b52a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
    // 0x1b52a8: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x1b52a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1b52ac: 0x1464003a  bne         $v1, $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1B52ACu;
    {
        const bool branch_taken_0x1b52ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b52ac) {
            ctx->pc = 0x1B5398u;
            goto label_1b5398;
        }
    }
    ctx->pc = 0x1B52B4u;
    // 0x1b52b4: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b52b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b52b8: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b52b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b52bc: 0x24a49f20  addiu       $a0, $a1, -0x60E0
    ctx->pc = 0x1b52bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b52c0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b52c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b52c4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1b52c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b52c8: 0x30a30002  andi        $v1, $a1, 0x2
    ctx->pc = 0x1b52c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x1b52cc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1b52ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b52d0: 0x10660031  beq         $v1, $a2, . + 4 + (0x31 << 2)
    ctx->pc = 0x1B52D0u;
    {
        const bool branch_taken_0x1b52d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1b52d0) {
            ctx->pc = 0x1B5398u;
            goto label_1b5398;
        }
    }
    ctx->pc = 0x1B52D8u;
    // 0x1b52d8: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b52d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b52dc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b52dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b52e0: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x1b52e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b52e4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1b52e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b52e8: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x1b52e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x1b52ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b52ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b52f0: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x1b52f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1b52f4: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B52F4u;
    {
        const bool branch_taken_0x1b52f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b52f4) {
            ctx->pc = 0x1B5398u;
            goto label_1b5398;
        }
    }
    ctx->pc = 0x1B52FCu;
    // 0x1b52fc: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b52fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5300: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b5300u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b5304: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b5304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5308: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1b5308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b530c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1b530cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b5310: 0x34a30002  ori         $v1, $a1, 0x2
    ctx->pc = 0x1b5310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x1b5314: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1b5314u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1b5318: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b5318u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b531c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b531cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5320: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x1b5320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5324: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1b5324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b5328: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b5328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b532c: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x1b532cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b5330: 0x653824  and         $a3, $v1, $a1
    ctx->pc = 0x1b5330u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b5334: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x1b5334u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x1b5338: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b5338u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b533c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b533cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b5340: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b5340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5344: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1b5344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b5348: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b5348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b534c: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x1b534cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b5350: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1b5350u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b5354: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1b5354u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1b5358: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b5358u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b535c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b535cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5360: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b5360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5364: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1b5364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5368: 0xa0c00004  sb          $zero, 0x4($a2)
    ctx->pc = 0x1b5368u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b536c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1b536cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b5370: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b5370u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5374: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5378: 0x24669f20  addiu       $a2, $v1, -0x60E0
    ctx->pc = 0x1b5378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b537c: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x1b537cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1b5380: 0xa0640005  sb          $a0, 0x5($v1)
    ctx->pc = 0x1b5380u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b5384: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b5384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b5388: 0x27848110  addiu       $a0, $gp, -0x7EF0
    ctx->pc = 0x1b5388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1b538c: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x1b538cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1b5390: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1b5390u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b5394: 0x0  nop
    ctx->pc = 0x1b5394u;
    // NOP
label_1b5398:
    // 0x1b5398: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b5398u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b539c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b539cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b53a0: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x1b53a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
    // 0x1b53a4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b53a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b53a8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b53a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b53ac: 0x2403fbff  addiu       $v1, $zero, -0x401
    ctx->pc = 0x1b53acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x1b53b0: 0x833024  and         $a2, $a0, $v1
    ctx->pc = 0x1b53b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b53b4: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x1b53b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x1b53b8: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b53b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b53bc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b53bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b53c0: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1b53c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b53c4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1b53c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b53c8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b53c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b53cc: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b53ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b53d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b53d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b53d4: 0x10830067  beq         $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x1B53D4u;
    {
        const bool branch_taken_0x1b53d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b53d4) {
            ctx->pc = 0x1B5574u;
            goto label_1b5574;
        }
    }
    ctx->pc = 0x1B53DCu;
    // 0x1b53dc: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b53dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b53e0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b53e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b53e4: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b53e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b53e8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b53e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b53ec: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1b53ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b53f0: 0x2404ff7f  addiu       $a0, $zero, -0x81
    ctx->pc = 0x1b53f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x1b53f4: 0xc41824  and         $v1, $a2, $a0
    ctx->pc = 0x1b53f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1b53f8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b53f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b53fc: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b53fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5400: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b5400u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b5404: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b5404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5408: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x1b5408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b540c: 0x90a40009  lbu         $a0, 0x9($a1)
    ctx->pc = 0x1b540cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x1b5410: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b5410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b5414: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B5414u;
    {
        const bool branch_taken_0x1b5414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5414) {
            ctx->pc = 0x1B5440u;
            goto label_1b5440;
        }
    }
    ctx->pc = 0x1B541Cu;
    // 0x1b541c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b541cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5420: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b5420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b5424: 0x24859f20  addiu       $a1, $a0, -0x60E0
    ctx->pc = 0x1b5424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5428: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1b5428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b542c: 0x90650009  lbu         $a1, 0x9($v1)
    ctx->pc = 0x1b542cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1b5430: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1b5430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b5434: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5438: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B5438u;
    {
        const bool branch_taken_0x1b5438 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b5438) {
            ctx->pc = 0x1B5460u;
            goto label_1b5460;
        }
    }
    ctx->pc = 0x1B5440u;
label_1b5440:
    // 0x1b5440: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b5440u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5444: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b5444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b5448: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x1b5448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b544c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b544cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5450: 0xc06d5d0  jal         func_1B5740
    ctx->pc = 0x1B5450u;
    SET_GPR_U32(ctx, 31, 0x1B5458u);
    ctx->pc = 0x1B5740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5740u, 0x1B5450u, 0x1B5458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5458u;
label_1b5458:
    // 0x1b5458: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b5458u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b545c: 0x0  nop
    ctx->pc = 0x1b545cu;
    // NOP
label_1b5460:
    // 0x1b5460: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b5460u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5464: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b5464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b5468: 0x24859f20  addiu       $a1, $a0, -0x60E0
    ctx->pc = 0x1b5468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b546c: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x1b546cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b5470: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b5470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b5474: 0x30650020  andi        $a1, $v1, 0x20
    ctx->pc = 0x1b5474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1b5478: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1b5478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b547c: 0x14a40010  bne         $a1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B547Cu;
    {
        const bool branch_taken_0x1b547c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b547c) {
            ctx->pc = 0x1B54C0u;
            goto label_1b54c0;
        }
    }
    ctx->pc = 0x1B5484u;
    // 0x1b5484: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b5484u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5488: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b548c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b548cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5490: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1b5490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b5494: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1b5494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b5498: 0x2404ffdf  addiu       $a0, $zero, -0x21
    ctx->pc = 0x1b5498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1b549c: 0xa41824  and         $v1, $a1, $a0
    ctx->pc = 0x1b549cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1b54a0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1b54a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1b54a4: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b54a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b54a8: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b54a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b54ac: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x1b54acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
    // 0x1b54b0: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1b54b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b54b4: 0xa0800005  sb          $zero, 0x5($a0)
    ctx->pc = 0x1b54b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b54b8: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1B54B8u;
    {
        const bool branch_taken_0x1b54b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b54b8) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B54C0u;
label_1b54c0:
    // 0x1b54c0: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b54c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b54c4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b54c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b54c8: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b54c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b54cc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b54ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b54d0: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1b54d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b54d4: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x1b54d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b54d8: 0xc41824  and         $v1, $a2, $a0
    ctx->pc = 0x1b54d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1b54dc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b54dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b54e0: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b54e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b54e4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b54e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b54e8: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b54e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b54ec: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b54ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b54f0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b54f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b54f4: 0x34830008  ori         $v1, $a0, 0x8
    ctx->pc = 0x1b54f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x1b54f8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b54f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b54fc: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b54fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5500: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5504: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1b5504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5508: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1b5508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b550c: 0x90c30005  lbu         $v1, 0x5($a2)
    ctx->pc = 0x1b550cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x1b5510: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x1b5510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b5514: 0xa0c50005  sb          $a1, 0x5($a2)
    ctx->pc = 0x1b5514u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b5518: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b5518u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b551c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b551cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5520: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b5520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5524: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b5524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5528: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1b5528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1b552c: 0xc06d684  jal         func_1B5A10
    ctx->pc = 0x1B552Cu;
    SET_GPR_U32(ctx, 31, 0x1B5534u);
    ctx->pc = 0x1B5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5A10u, 0x1B552Cu, 0x1B5534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5534u;
label_1b5534:
    // 0x1b5534: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b5534u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1b5538: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b5538u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b553c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b553cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b5540: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1b5540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5544: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1b5544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b5548: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b5548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b554c: 0x30650002  andi        $a1, $v1, 0x2
    ctx->pc = 0x1b554cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b5550: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b5550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b5554: 0x14a40030  bne         $a1, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B5554u;
    {
        const bool branch_taken_0x1b5554 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b5554) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B555Cu;
    // 0x1b555c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b555cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b5560: 0x27858110  addiu       $a1, $gp, -0x7EF0
    ctx->pc = 0x1b5560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1b5564: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x1b5564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1b5568: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1b5568u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b556c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1B556Cu;
    {
        const bool branch_taken_0x1b556c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b556c) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B5574u;
label_1b5574:
    // 0x1b5574: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b5574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5578: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b5578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b557c: 0x24859f20  addiu       $a1, $a0, -0x60E0
    ctx->pc = 0x1b557cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b5580: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1b5580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b5584: 0x90640005  lbu         $a0, 0x5($v1)
    ctx->pc = 0x1b5584u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1b5588: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x1b5588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b558c: 0xa0650005  sb          $a1, 0x5($v1)
    ctx->pc = 0x1b558cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b5590: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1b5590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1b5594: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b5594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5598: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B5598u;
    {
        const bool branch_taken_0x1b5598 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5598) {
            ctx->pc = 0x1B5618u;
            goto label_1b5618;
        }
    }
    ctx->pc = 0x1B55A0u;
    // 0x1b55a0: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b55a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b55a4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b55a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b55a8: 0x24a49f20  addiu       $a0, $a1, -0x60E0
    ctx->pc = 0x1b55a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b55ac: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x1b55acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b55b0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b55b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b55b4: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x1b55b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b55b8: 0x652024  and         $a0, $v1, $a1
    ctx->pc = 0x1b55b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b55bc: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x1b55bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x1b55c0: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1b55c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b55c4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1b55c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1b55c8: 0x24859f20  addiu       $a1, $a0, -0x60E0
    ctx->pc = 0x1b55c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1b55cc: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1b55ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1b55d0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b55d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b55d4: 0x2405fffd  addiu       $a1, $zero, -0x3
    ctx->pc = 0x1b55d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b55d8: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1b55d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1b55dc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b55dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1b55e0: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b55e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b55e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b55e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b55e8: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x1b55e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b55ec: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1b55ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b55f0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b55f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b55f4: 0x34660010  ori         $a2, $v1, 0x10
    ctx->pc = 0x1b55f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1b55f8: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1b55f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1b55fc: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1b55fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1b5600: 0x34650100  ori         $a1, $v1, 0x100
    ctx->pc = 0x1b5600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x1b5604: 0xa7858998  sh          $a1, -0x7668($gp)
    ctx->pc = 0x1b5604u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 5));
    // 0x1b5608: 0x2404009b  addiu       $a0, $zero, 0x9B
    ctx->pc = 0x1b5608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x1b560c: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1B560Cu;
    SET_GPR_U32(ctx, 31, 0x1B5614u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1B560Cu, 0x1B5614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5614u;
label_1b5614:
    // 0x1b5614: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b5614u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b5618:
    // 0x1b5618: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b5618u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b561c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1b561cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1b5620: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x1b5620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
    // 0x1b5624: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b5624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5628: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b5628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b562c: 0x2403ffbf  addiu       $v1, $zero, -0x41
    ctx->pc = 0x1b562cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x1b5630: 0x833024  and         $a2, $a0, $v1
    ctx->pc = 0x1b5630u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b5634: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x1b5634u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x1b5638: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x1b5638u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b563c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b563cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5640: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1b5640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5644: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1b5644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b5648: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b5648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b564c: 0x2404ffdf  addiu       $a0, $zero, -0x21
    ctx->pc = 0x1b564cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1b5650: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1b5650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b5654: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b5654u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b5658: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x1b5658u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b565c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1b565cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1b5660: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x1b5660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1b5664: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b5664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b5668: 0xa4600006  sh          $zero, 0x6($v1)
    ctx->pc = 0x1b5668u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b566c: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1b566cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1b5670: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b5670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b5674: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x1b5674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b5678: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x1b5678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b567c: 0x90c40009  lbu         $a0, 0x9($a2)
    ctx->pc = 0x1b567cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x1b5680: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b5680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b5684: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1b5684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b5688: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B5688u;
    {
        const bool branch_taken_0x1b5688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b5688) {
            ctx->pc = 0x1B56A0u;
            goto label_1b56a0;
        }
    }
    ctx->pc = 0x1B5690u;
    // 0x1b5690: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1b5690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b5694: 0xc06c944  jal         func_1B2510
    ctx->pc = 0x1B5694u;
    SET_GPR_U32(ctx, 31, 0x1B569Cu);
    ctx->pc = 0x1B2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2510u, 0x1B5694u, 0x1B569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B569Cu;
label_1b569c:
    // 0x1b569c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b569cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b56a0:
    // 0x1b56a0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b56a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b56a4: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1b56a4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1b56a8:
    // 0x1b56a8: 0x2a060005  slti        $a2, $s0, 0x5
    ctx->pc = 0x1b56a8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1b56ac: 0x14c0fdb2  bnez        $a2, . + 4 + (-0x24E << 2)
    ctx->pc = 0x1B56ACu;
    {
        const bool branch_taken_0x1b56ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b56ac) {
            ctx->pc = 0x1B4D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4d78;
        }
    }
    ctx->pc = 0x1B56B4u;
    // 0x1b56b4: 0x97848998  lhu         $a0, -0x7668($gp)
    ctx->pc = 0x1b56b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1b56b8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1b56b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b56bc: 0x30650040  andi        $a1, $v1, 0x40
    ctx->pc = 0x1b56bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1b56c0: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1b56c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1b56c4: 0x10a30013  beq         $a1, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B56C4u;
    {
        const bool branch_taken_0x1b56c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b56c4) {
            ctx->pc = 0x1B5714u;
            goto label_1b5714;
        }
    }
    ctx->pc = 0x1B56CCu;
    // 0x1b56cc: 0x97848998  lhu         $a0, -0x7668($gp)
    ctx->pc = 0x1b56ccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1b56d0: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1b56d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b56d4: 0x30a30080  andi        $v1, $a1, 0x80
    ctx->pc = 0x1b56d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x1b56d8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1b56d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b56dc: 0x1066000d  beq         $v1, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x1B56DCu;
    {
        const bool branch_taken_0x1b56dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1b56dc) {
            ctx->pc = 0x1B5714u;
            goto label_1b5714;
        }
    }
    ctx->pc = 0x1B56E4u;
    // 0x1b56e4: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1b56e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1b56e8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b56e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b56ec: 0x30850100  andi        $a1, $a0, 0x100
    ctx->pc = 0x1b56ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
    // 0x1b56f0: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1b56f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b56f4: 0x10a30007  beq         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B56F4u;
    {
        const bool branch_taken_0x1b56f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b56f4) {
            ctx->pc = 0x1B5714u;
            goto label_1b5714;
        }
    }
    ctx->pc = 0x1B56FCu;
    // 0x1b56fc: 0x97848998  lhu         $a0, -0x7668($gp)
    ctx->pc = 0x1b56fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1b5700: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1b5700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b5704: 0x30a70200  andi        $a3, $a1, 0x200
    ctx->pc = 0x1b5704u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
    // 0x1b5708: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x1b5708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1b570c: 0x14e60004  bne         $a3, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B570Cu;
    {
        const bool branch_taken_0x1b570c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1b570c) {
            ctx->pc = 0x1B5720u;
            goto label_1b5720;
        }
    }
    ctx->pc = 0x1B5714u;
label_1b5714:
    // 0x1b5714: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1b5714u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1b5718: 0x34670004  ori         $a3, $v1, 0x4
    ctx->pc = 0x1b5718u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1b571c: 0xa38789d8  sb          $a3, -0x7628($gp)
    ctx->pc = 0x1b571cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 7));
label_1b5720:
    // 0x1b5720: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1b5720u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5724: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5728: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1b5728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b572c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B572Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B572Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5734u;
    // 0x1b5734: 0x0  nop
    ctx->pc = 0x1b5734u;
    // NOP
    // 0x1b5738: 0x0  nop
    ctx->pc = 0x1b5738u;
    // NOP
    // 0x1b573c: 0x0  nop
    ctx->pc = 0x1b573cu;
    // NOP
    ctx->pc = 0x1b5740u;
}

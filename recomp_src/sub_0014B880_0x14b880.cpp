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

// Function: sub_0014B880
// Address: 0x14b880 - 0x14bd30
void sub_0014B880_0x14b880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B880_0x14b880");
#endif

    switch (ctx->pc) {
        case 0x14b890u: goto label_14b890;
        case 0x14b89cu: goto label_14b89c;
        case 0x14b8a8u: goto label_14b8a8;
        case 0x14b914u: goto label_14b914;
        case 0x14b958u: goto label_14b958;
        case 0x14b9c4u: goto label_14b9c4;
        case 0x14ba0cu: goto label_14ba0c;
        case 0x14ba78u: goto label_14ba78;
        case 0x14bac0u: goto label_14bac0;
        case 0x14bafcu: goto label_14bafc;
        case 0x14bbfcu: goto label_14bbfc;
        case 0x14bc40u: goto label_14bc40;
        case 0x14bc5cu: goto label_14bc5c;
        case 0x14bc68u: goto label_14bc68;
        case 0x14bc78u: goto label_14bc78;
        case 0x14bc88u: goto label_14bc88;
        case 0x14bc98u: goto label_14bc98;
        case 0x14bca4u: goto label_14bca4;
        case 0x14bd0cu: goto label_14bd0c;
        case 0x14bd18u: goto label_14bd18;
        default: break;
    }

    ctx->pc = 0x14b880u;

    // 0x14b880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14b880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14b884: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x14b884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x14b888: 0xc0578e8  jal         func_15E3A0
    ctx->pc = 0x14B888u;
    SET_GPR_U32(ctx, 31, 0x14B890u);
    ctx->pc = 0x15E3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3A0u, 0x14B888u, 0x14B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B890u;
label_14b890:
    // 0x14b890: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14b890u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14b894: 0xc04b310  jal         func_12CC40
    ctx->pc = 0x14B894u;
    SET_GPR_U32(ctx, 31, 0x14B89Cu);
    ctx->pc = 0x12CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CC40u, 0x14B894u, 0x14B89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B89Cu;
label_14b89c:
    // 0x14b89c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14b89cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14b8a0: 0xc04bf7c  jal         func_12FDF0
    ctx->pc = 0x14B8A0u;
    SET_GPR_U32(ctx, 31, 0x14B8A8u);
    ctx->pc = 0x12FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FDF0u, 0x14B8A0u, 0x14B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B8A8u;
label_14b8a8:
    // 0x14b8a8: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x14b8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x14b8ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x14b8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x14b8b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14b8b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b8b4: 0x0  nop
    ctx->pc = 0x14b8b4u;
    // NOP
    // 0x14b8b8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x14b8b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x14b8bc: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x14b8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x14b8c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14b8c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14b8c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14b8c8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14b8c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14b8cc: 0x3c023ef0  lui         $v0, 0x3EF0
    ctx->pc = 0x14b8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16112 << 16));
    // 0x14b8d0: 0x3442a3d7  ori         $v0, $v0, 0xA3D7
    ctx->pc = 0x14b8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41943);
    // 0x14b8d4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14b8d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14b8d8: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x14b8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x14b8dc: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14b8dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14b8e0: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x14b8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x14b8e4: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14b8e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14b8e8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14b8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14b8ec: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14b8ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14b8f0: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x14b8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x14b8f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x14b8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x14b8f8: 0x44829000  mtc1        $v0, $f18
    ctx->pc = 0x14b8f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    // 0x14b8fc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14b8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14b900: 0x44829800  mtc1        $v0, $f19
    ctx->pc = 0x14b900u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x14b904: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b908: 0x2444cd70  addiu       $a0, $v0, -0x3290
    ctx->pc = 0x14b908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954352));
    // 0x14b90c: 0xc04a4b0  jal         func_1292C0
    ctx->pc = 0x14B90Cu;
    SET_GPR_U32(ctx, 31, 0x14B914u);
    ctx->pc = 0x1292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1292C0u, 0x14B90Cu, 0x14B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B914u;
label_14b914:
    // 0x14b914: 0x3c0244ff  lui         $v0, 0x44FF
    ctx->pc = 0x14b914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17663 << 16));
    // 0x14b918: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x14b918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x14b91c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14b91cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14b920: 0x3c0244ff  lui         $v0, 0x44FF
    ctx->pc = 0x14b920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17663 << 16));
    // 0x14b924: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x14b924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x14b928: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14b928u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14b92c: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x14b92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x14b930: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14b930u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14b934: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14b934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14b938: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14b938u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14b93c: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x14b93cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x14b940: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x14b940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x14b944: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14b944u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14b948: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b94c: 0x2444ce30  addiu       $a0, $v0, -0x31D0
    ctx->pc = 0x14b94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954544));
    // 0x14b950: 0xc04a4f8  jal         func_1293E0
    ctx->pc = 0x14B950u;
    SET_GPR_U32(ctx, 31, 0x14B958u);
    ctx->pc = 0x1293E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1293E0u, 0x14B950u, 0x14B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B958u;
label_14b958:
    // 0x14b958: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x14b958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x14b95c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x14b95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x14b960: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14b960u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14b964: 0x0  nop
    ctx->pc = 0x14b964u;
    // NOP
    // 0x14b968: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x14b968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x14b96c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x14b96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x14b970: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x14b970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x14b974: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14b974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14b978: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14b978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14b97c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14b97cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14b980: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x14b980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x14b984: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14b984u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14b988: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x14b988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x14b98c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14b98cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14b990: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x14b990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x14b994: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14b994u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14b998: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14b998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14b99c: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14b99cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14b9a0: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x14b9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x14b9a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x14b9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x14b9a8: 0x44829000  mtc1        $v0, $f18
    ctx->pc = 0x14b9a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    // 0x14b9ac: 0x3c0245fa  lui         $v0, 0x45FA
    ctx->pc = 0x14b9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17914 << 16));
    // 0x14b9b0: 0x44829800  mtc1        $v0, $f19
    ctx->pc = 0x14b9b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x14b9b4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b9b8: 0x2444cdb0  addiu       $a0, $v0, -0x3250
    ctx->pc = 0x14b9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954416));
    // 0x14b9bc: 0xc04a4b0  jal         func_1292C0
    ctx->pc = 0x14B9BCu;
    SET_GPR_U32(ctx, 31, 0x14B9C4u);
    ctx->pc = 0x1292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1292C0u, 0x14B9BCu, 0x14B9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B9C4u;
label_14b9c4:
    // 0x14b9c4: 0x3c0244ff  lui         $v0, 0x44FF
    ctx->pc = 0x14b9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17663 << 16));
    // 0x14b9c8: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x14b9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x14b9cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14b9ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14b9d0: 0x3c0244ff  lui         $v0, 0x44FF
    ctx->pc = 0x14b9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17663 << 16));
    // 0x14b9d4: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x14b9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x14b9d8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14b9d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14b9dc: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x14b9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x14b9e0: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x14b9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x14b9e4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14b9e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14b9e8: 0x3c0245fa  lui         $v0, 0x45FA
    ctx->pc = 0x14b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17914 << 16));
    // 0x14b9ec: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14b9ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14b9f0: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x14b9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x14b9f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x14b9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x14b9f8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14b9f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14b9fc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ba00: 0x2444ce70  addiu       $a0, $v0, -0x3190
    ctx->pc = 0x14ba00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954608));
    // 0x14ba04: 0xc04a4f8  jal         func_1293E0
    ctx->pc = 0x14BA04u;
    SET_GPR_U32(ctx, 31, 0x14BA0Cu);
    ctx->pc = 0x1293E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1293E0u, 0x14BA04u, 0x14BA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BA0Cu;
label_14ba0c:
    // 0x14ba0c: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x14ba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x14ba10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x14ba10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x14ba14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14ba14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ba18: 0x0  nop
    ctx->pc = 0x14ba18u;
    // NOP
    // 0x14ba1c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x14ba1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x14ba20: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x14ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x14ba24: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x14ba24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x14ba28: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14ba28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14ba2c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14ba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14ba30: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14ba30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14ba34: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14ba34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14ba38: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14ba38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14ba3c: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x14ba3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x14ba40: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14ba40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14ba44: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x14ba44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x14ba48: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14ba48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14ba4c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14ba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14ba50: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x14ba50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x14ba54: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x14ba54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x14ba58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x14ba58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x14ba5c: 0x44829000  mtc1        $v0, $f18
    ctx->pc = 0x14ba5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    // 0x14ba60: 0x3c0245fa  lui         $v0, 0x45FA
    ctx->pc = 0x14ba60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17914 << 16));
    // 0x14ba64: 0x44829800  mtc1        $v0, $f19
    ctx->pc = 0x14ba64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x14ba68: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ba6c: 0x2444cdf0  addiu       $a0, $v0, -0x3210
    ctx->pc = 0x14ba6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954480));
    // 0x14ba70: 0xc04a4b0  jal         func_1292C0
    ctx->pc = 0x14BA70u;
    SET_GPR_U32(ctx, 31, 0x14BA78u);
    ctx->pc = 0x1292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1292C0u, 0x14BA70u, 0x14BA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BA78u;
label_14ba78:
    // 0x14ba78: 0x3c0244ff  lui         $v0, 0x44FF
    ctx->pc = 0x14ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17663 << 16));
    // 0x14ba7c: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x14ba7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x14ba80: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14ba80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14ba84: 0x3c0244ff  lui         $v0, 0x44FF
    ctx->pc = 0x14ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17663 << 16));
    // 0x14ba88: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x14ba88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x14ba8c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14ba8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14ba90: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x14ba90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x14ba94: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x14ba94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x14ba98: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14ba98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14ba9c: 0x3c0245fa  lui         $v0, 0x45FA
    ctx->pc = 0x14ba9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17914 << 16));
    // 0x14baa0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14baa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14baa4: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x14baa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x14baa8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x14baa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x14baac: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14baacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14bab0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14bab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14bab4: 0x2444ceb0  addiu       $a0, $v0, -0x3150
    ctx->pc = 0x14bab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954672));
    // 0x14bab8: 0xc04a4f8  jal         func_1293E0
    ctx->pc = 0x14BAB8u;
    SET_GPR_U32(ctx, 31, 0x14BAC0u);
    ctx->pc = 0x1293E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1293E0u, 0x14BAB8u, 0x14BAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BAC0u;
label_14bac0:
    // 0x14bac0: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x14bac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x14bac4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14bac4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14bac8: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x14bac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x14bacc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14baccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14bad0: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x14bad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x14bad4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14bad4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14bad8: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x14bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x14badc: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x14badcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14bae0: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x14bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x14bae4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x14bae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x14bae8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14bae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14baec: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14baecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14baf0: 0x2444cfb0  addiu       $a0, $v0, -0x3050
    ctx->pc = 0x14baf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
    // 0x14baf4: 0xc04a4f8  jal         func_1293E0
    ctx->pc = 0x14BAF4u;
    SET_GPR_U32(ctx, 31, 0x14BAFCu);
    ctx->pc = 0x1293E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1293E0u, 0x14BAF4u, 0x14BAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BAFCu;
label_14bafc:
    // 0x14bafc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14bafcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb00: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb04: 0xe420d000  swc1        $f0, -0x3000($at)
    ctx->pc = 0x14bb04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D000u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D000u, _value); } while (0); }
    // 0x14bb08: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x14bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x14bb0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14bb0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb10: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb14: 0xe420d004  swc1        $f0, -0x2FFC($at)
    ctx->pc = 0x14bb14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D004u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D004u, _value); } while (0); }
    // 0x14bb18: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x14bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x14bb1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14bb1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb20: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb24: 0xe420d008  swc1        $f0, -0x2FF8($at)
    ctx->pc = 0x14bb24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D008u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D008u, _value); } while (0); }
    // 0x14bb28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14bb28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb2c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb30: 0xe420d010  swc1        $f0, -0x2FF0($at)
    ctx->pc = 0x14bb30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D010u, _value); } while (0); }
    // 0x14bb34: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14bb34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb38: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb3c: 0xe420d014  swc1        $f0, -0x2FEC($at)
    ctx->pc = 0x14bb3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D014u, _value); } while (0); }
    // 0x14bb40: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14bb40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb44: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb48: 0xe420d018  swc1        $f0, -0x2FE8($at)
    ctx->pc = 0x14bb48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D018u, _value); } while (0); }
    // 0x14bb4c: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x14bb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x14bb50: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb54: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x14bb54u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x14bb58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14bb58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb5c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb60: 0xe420d030  swc1        $f0, -0x2FD0($at)
    ctx->pc = 0x14bb60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D030u, _value); } while (0); }
    // 0x14bb64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14bb64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb68: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb6c: 0xe420d034  swc1        $f0, -0x2FCC($at)
    ctx->pc = 0x14bb6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D034u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D034u, _value); } while (0); }
    // 0x14bb70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14bb70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb74: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb78: 0xe420d038  swc1        $f0, -0x2FC8($at)
    ctx->pc = 0x14bb78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D038u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D038u, _value); } while (0); }
    // 0x14bb7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14bb7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb80: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb84: 0xe420d040  swc1        $f0, -0x2FC0($at)
    ctx->pc = 0x14bb84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D040u, _value); } while (0); }
    // 0x14bb88: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x14bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x14bb8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14bb8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb90: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bb94: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x14bb94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x14bb98: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14bb98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bb9c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bba0: 0xe420d048  swc1        $f0, -0x2FB8($at)
    ctx->pc = 0x14bba0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D048u, _value); } while (0); }
    // 0x14bba4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14bba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bba8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bbac: 0xa022d070  sb          $v0, -0x2F90($at)
    ctx->pc = 0x14bbacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D070u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D070u, _value); } while (0);
    // 0x14bbb0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bbb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bbb4: 0xa020d071  sb          $zero, -0x2F8F($at)
    ctx->pc = 0x14bbb4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x83D071u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D071u, _value); } while (0);
    // 0x14bbb8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bbb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bbbc: 0xc421d000  lwc1        $f1, -0x3000($at)
    ctx->pc = 0x14bbbcu;
    { uint32_t bits = FAST_READ32(0x83D000u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bbc0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bbc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bbc4: 0xc420d010  lwc1        $f0, -0x2FF0($at)
    ctx->pc = 0x14bbc4u;
    { uint32_t bits = FAST_READ32(0x83D010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14bbc8: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x14bbc8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14bbcc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bbccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bbd0: 0xc421d004  lwc1        $f1, -0x2FFC($at)
    ctx->pc = 0x14bbd0u;
    { uint32_t bits = FAST_READ32(0x83D004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bbd4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bbd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bbd8: 0xc420d014  lwc1        $f0, -0x2FEC($at)
    ctx->pc = 0x14bbd8u;
    { uint32_t bits = FAST_READ32(0x83D014u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14bbdc: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x14bbdcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14bbe0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bbe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bbe4: 0xc421d008  lwc1        $f1, -0x2FF8($at)
    ctx->pc = 0x14bbe4u;
    { uint32_t bits = FAST_READ32(0x83D008u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bbe8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bbe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bbec: 0xc420d018  lwc1        $f0, -0x2FE8($at)
    ctx->pc = 0x14bbecu;
    { uint32_t bits = FAST_READ32(0x83D018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14bbf0: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x14bbf0u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14bbf4: 0xc04996c  jal         func_1265B0
    ctx->pc = 0x14BBF4u;
    SET_GPR_U32(ctx, 31, 0x14BBFCu);
    ctx->pc = 0x1265B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265B0u, 0x14BBF4u, 0x14BBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BBFCu;
label_14bbfc:
    // 0x14bbfc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bbfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bc00: 0xc421d030  lwc1        $f1, -0x2FD0($at)
    ctx->pc = 0x14bc00u;
    { uint32_t bits = FAST_READ32(0x83D030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bc04: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bc04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bc08: 0xc420d040  lwc1        $f0, -0x2FC0($at)
    ctx->pc = 0x14bc08u;
    { uint32_t bits = FAST_READ32(0x83D040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14bc0c: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x14bc0cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14bc10: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bc10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bc14: 0xc421d034  lwc1        $f1, -0x2FCC($at)
    ctx->pc = 0x14bc14u;
    { uint32_t bits = FAST_READ32(0x83D034u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bc18: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bc18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bc1c: 0xc420d044  lwc1        $f0, -0x2FBC($at)
    ctx->pc = 0x14bc1cu;
    { uint32_t bits = FAST_READ32(0x83D044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14bc20: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x14bc20u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14bc24: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bc24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bc28: 0xc421d038  lwc1        $f1, -0x2FC8($at)
    ctx->pc = 0x14bc28u;
    { uint32_t bits = FAST_READ32(0x83D038u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bc2c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x14bc2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x14bc30: 0xc420d048  lwc1        $f0, -0x2FB8($at)
    ctx->pc = 0x14bc30u;
    { uint32_t bits = FAST_READ32(0x83D048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14bc34: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x14bc34u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14bc38: 0xc049978  jal         func_1265E0
    ctx->pc = 0x14BC38u;
    SET_GPR_U32(ctx, 31, 0x14BC40u);
    ctx->pc = 0x1265E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265E0u, 0x14BC38u, 0x14BC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC40u;
label_14bc40:
    // 0x14bc40: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14bc40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14bc44: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x14bc44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x14bc48: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14bc48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14bc4c: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x14bc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x14bc50: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14bc50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14bc54: 0xc049984  jal         func_126610
    ctx->pc = 0x14BC54u;
    SET_GPR_U32(ctx, 31, 0x14BC5Cu);
    ctx->pc = 0x126610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126610u, 0x14BC54u, 0x14BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC5Cu;
label_14bc5c:
    // 0x14bc5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14bc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bc60: 0xc049a34  jal         func_1268D0
    ctx->pc = 0x14BC60u;
    SET_GPR_U32(ctx, 31, 0x14BC68u);
    ctx->pc = 0x1268D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268D0u, 0x14BC60u, 0x14BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC68u;
label_14bc68:
    // 0x14bc68: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14bc68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14bc6c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14bc6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14bc70: 0xc0499bc  jal         func_1266F0
    ctx->pc = 0x14BC70u;
    SET_GPR_U32(ctx, 31, 0x14BC78u);
    ctx->pc = 0x1266F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266F0u, 0x14BC70u, 0x14BC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC78u;
label_14bc78:
    // 0x14bc78: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14bc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14bc7c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14bc7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14bc80: 0xc0499d4  jal         func_126750
    ctx->pc = 0x14BC80u;
    SET_GPR_U32(ctx, 31, 0x14BC88u);
    ctx->pc = 0x126750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126750u, 0x14BC80u, 0x14BC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC88u;
label_14bc88:
    // 0x14bc88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14bc8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14bc8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14bc90: 0xc049a04  jal         func_126810
    ctx->pc = 0x14BC90u;
    SET_GPR_U32(ctx, 31, 0x14BC98u);
    ctx->pc = 0x126810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126810u, 0x14BC90u, 0x14BC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC98u;
label_14bc98:
    // 0x14bc98: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14bc98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14bc9c: 0xc049ba8  jal         func_126EA0
    ctx->pc = 0x14BC9Cu;
    SET_GPR_U32(ctx, 31, 0x14BCA4u);
    ctx->pc = 0x126EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126EA0u, 0x14BC9Cu, 0x14BCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BCA4u;
label_14bca4:
    // 0x14bca4: 0xa3808858  sb          $zero, -0x77A8($gp)
    ctx->pc = 0x14bca4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936664), (uint8_t)GPR_U32(ctx, 0));
    // 0x14bca8: 0x3c02010d  lui         $v0, 0x10D
    ctx->pc = 0x14bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)269 << 16));
    // 0x14bcac: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x14bcacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x14bcb0: 0xaf828850  sw          $v0, -0x77B0($gp)
    ctx->pc = 0x14bcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936656), GPR_U32(ctx, 2));
    // 0x14bcb4: 0x3c02010e  lui         $v0, 0x10E
    ctx->pc = 0x14bcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)270 << 16));
    // 0x14bcb8: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x14bcb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x14bcbc: 0xaf828854  sw          $v0, -0x77AC($gp)
    ctx->pc = 0x14bcbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936660), GPR_U32(ctx, 2));
    // 0x14bcc0: 0xa780885c  sh          $zero, -0x77A4($gp)
    ctx->pc = 0x14bcc0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 0));
    // 0x14bcc4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x14bcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14bcc8: 0xa3828840  sb          $v0, -0x77C0($gp)
    ctx->pc = 0x14bcc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936640), (uint8_t)GPR_U32(ctx, 2));
    // 0x14bccc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14bcccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bcd0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x14bcd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x14bcd4: 0xe420d900  swc1        $f0, -0x2700($at)
    ctx->pc = 0x14bcd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D900u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D900u, _value); } while (0); }
    // 0x14bcd8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14bcd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bcdc: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x14bcdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x14bce0: 0xe420d904  swc1        $f0, -0x26FC($at)
    ctx->pc = 0x14bce0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D904u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D904u, _value); } while (0); }
    // 0x14bce4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14bce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14bce8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14bce8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14bcec: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x14bcecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x14bcf0: 0xe420d908  swc1        $f0, -0x26F8($at)
    ctx->pc = 0x14bcf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D908u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D908u, _value); } while (0); }
    // 0x14bcf4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x14bcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14bcf8: 0xa38288bc  sb          $v0, -0x7744($gp)
    ctx->pc = 0x14bcf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936764), (uint8_t)GPR_U32(ctx, 2));
    // 0x14bcfc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x14bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14bd00: 0xa38288a0  sb          $v0, -0x7760($gp)
    ctx->pc = 0x14bd00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936736), (uint8_t)GPR_U32(ctx, 2));
    // 0x14bd04: 0xc086684  jal         func_219A10
    ctx->pc = 0x14BD04u;
    SET_GPR_U32(ctx, 31, 0x14BD0Cu);
    ctx->pc = 0x219A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219A10u, 0x14BD04u, 0x14BD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD0Cu;
label_14bd0c:
    // 0x14bd0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14bd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bd10: 0xc086358  jal         func_218D60
    ctx->pc = 0x14BD10u;
    SET_GPR_U32(ctx, 31, 0x14BD18u);
    ctx->pc = 0x218D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218D60u, 0x14BD10u, 0x14BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD18u;
label_14bd18:
    // 0x14bd18: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x14bd18u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14bd1c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14bd1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14bd20: 0x3e00008  jr          $ra
    ctx->pc = 0x14BD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BD28u;
    // 0x14bd28: 0x0  nop
    ctx->pc = 0x14bd28u;
    // NOP
    // 0x14bd2c: 0x0  nop
    ctx->pc = 0x14bd2cu;
    // NOP
    ctx->pc = 0x14bd30u;
}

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

// Function: sub_00184390
// Address: 0x184390 - 0x184660
void sub_00184390_0x184390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184390_0x184390");
#endif

    switch (ctx->pc) {
        case 0x1843f4u: goto label_1843f4;
        case 0x184400u: goto label_184400;
        case 0x18443cu: goto label_18443c;
        case 0x184478u: goto label_184478;
        case 0x184488u: goto label_184488;
        case 0x184498u: goto label_184498;
        case 0x1844a4u: goto label_1844a4;
        case 0x1844f8u: goto label_1844f8;
        case 0x184514u: goto label_184514;
        case 0x18452cu: goto label_18452c;
        case 0x184554u: goto label_184554;
        case 0x18455cu: goto label_18455c;
        case 0x18458cu: goto label_18458c;
        case 0x1845a4u: goto label_1845a4;
        case 0x1845f8u: goto label_1845f8;
        default: break;
    }

    ctx->pc = 0x184390u;

    // 0x184390: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x184390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x184394: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x184394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x184398: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x184398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18439c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1843a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1843a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1843a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1843a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1843a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1843a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1843ac: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1843acu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1843b0: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1843b0u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1843b4: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1843b4u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1843b8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1843b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1843bc: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1843bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1843c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1843c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1843c4: 0x0  nop
    ctx->pc = 0x1843c4u;
    // NOP
    // 0x1843c8: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1843c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1843cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1843ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1843d0: 0x0  nop
    ctx->pc = 0x1843d0u;
    // NOP
    // 0x1843d4: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1843d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1843d8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1843d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1843dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1843dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1843e0: 0x0  nop
    ctx->pc = 0x1843e0u;
    // NOP
    // 0x1843e4: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1843e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1843e8: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1843e8u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1843ec: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x1843ECu;
    {
        const bool branch_taken_0x1843ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1843ec) {
            ctx->pc = 0x184628u;
            goto label_184628;
        }
    }
    ctx->pc = 0x1843F4u;
label_1843f4:
    // 0x1843f4: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1843f4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1843f8: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x1843F8u;
    {
        const bool branch_taken_0x1843f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1843f8) {
            ctx->pc = 0x184610u;
            goto label_184610;
        }
    }
    ctx->pc = 0x184400u;
label_184400:
    // 0x184400: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x184400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x184404: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x184404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x184408: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x184408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18440c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x18440cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x184410: 0x24429970  addiu       $v0, $v0, -0x6690
    ctx->pc = 0x184410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x184414: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184418: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x184418u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x18441c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18441cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184420: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x184420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x184424: 0x1462004d  bne         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x184424u;
    {
        const bool branch_taken_0x184424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x184424) {
            ctx->pc = 0x18455Cu;
            goto label_18455c;
        }
    }
    ctx->pc = 0x18442Cu;
    // 0x18442c: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x18442cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x184430: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x184430u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x184434: 0xc081ea8  jal         func_207AA0
    ctx->pc = 0x184434u;
    SET_GPR_U32(ctx, 31, 0x18443Cu);
    ctx->pc = 0x207AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207AA0u, 0x184434u, 0x18443Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18443Cu;
label_18443c:
    // 0x18443c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x18443cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184440: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x184440u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x184444: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x184444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184448: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x184448u;
    {
        const bool branch_taken_0x184448 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x184448) {
            ctx->pc = 0x1844A4u;
            goto label_1844a4;
        }
    }
    ctx->pc = 0x184450u;
    // 0x184450: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x184450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x184454: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x184454u;
    {
        const bool branch_taken_0x184454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x184454) {
            ctx->pc = 0x184498u;
            goto label_184498;
        }
    }
    ctx->pc = 0x18445Cu;
    // 0x18445c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18445cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184460: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x184460u;
    {
        const bool branch_taken_0x184460 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x184460) {
            ctx->pc = 0x184488u;
            goto label_184488;
        }
    }
    ctx->pc = 0x184468u;
    // 0x184468: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x184468u;
    {
        const bool branch_taken_0x184468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x184468) {
            ctx->pc = 0x184478u;
            goto label_184478;
        }
    }
    ctx->pc = 0x184470u;
    // 0x184470: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x184470u;
    {
        const bool branch_taken_0x184470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184470) {
            ctx->pc = 0x1844B0u;
            goto label_1844b0;
        }
    }
    ctx->pc = 0x184478u;
label_184478:
    // 0x184478: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x184478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18447c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x18447cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184480: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x184480u;
    {
        const bool branch_taken_0x184480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184480) {
            ctx->pc = 0x1844B0u;
            goto label_1844b0;
        }
    }
    ctx->pc = 0x184488u;
label_184488:
    // 0x184488: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x184488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18448c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x18448cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184490: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x184490u;
    {
        const bool branch_taken_0x184490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184490) {
            ctx->pc = 0x1844B0u;
            goto label_1844b0;
        }
    }
    ctx->pc = 0x184498u;
label_184498:
    // 0x184498: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x184498u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18449c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18449Cu;
    {
        const bool branch_taken_0x18449c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18449c) {
            ctx->pc = 0x1844B0u;
            goto label_1844b0;
        }
    }
    ctx->pc = 0x1844A4u;
label_1844a4:
    // 0x1844a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1844a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1844a8: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1844a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1844ac: 0x0  nop
    ctx->pc = 0x1844acu;
    // NOP
label_1844b0:
    // 0x1844b0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1844b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1844b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1844b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1844b8: 0x1083004f  beq         $a0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x1844B8u;
    {
        const bool branch_taken_0x1844b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1844b8) {
            ctx->pc = 0x1845F8u;
            goto label_1845f8;
        }
    }
    ctx->pc = 0x1844C0u;
    // 0x1844c0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1844c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1844c4: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x1844c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x1844c8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1844c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1844cc: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x1844ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1844d0: 0x2442000b  addiu       $v0, $v0, 0xB
    ctx->pc = 0x1844d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    // 0x1844d4: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1844d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1844d8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1844d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1844dc: 0x322800ff  andi        $t0, $s1, 0xFF
    ctx->pc = 0x1844dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1844e0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1844e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1844e4: 0x3c0200f1  lui         $v0, 0xF1
    ctx->pc = 0x1844e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)241 << 16));
    // 0x1844e8: 0x34451800  ori         $a1, $v0, 0x1800
    ctx->pc = 0x1844e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x1844ec: 0x240900a7  addiu       $t1, $zero, 0xA7
    ctx->pc = 0x1844ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x1844f0: 0xc061010  jal         func_184040
    ctx->pc = 0x1844F0u;
    SET_GPR_U32(ctx, 31, 0x1844F8u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x1844F0u, 0x1844F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1844F8u;
label_1844f8:
    // 0x1844f8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1844f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1844fc: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1844fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x184500: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x184500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184504: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x184504u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184508: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x184508u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18450c: 0xc04e988  jal         func_13A620
    ctx->pc = 0x18450Cu;
    SET_GPR_U32(ctx, 31, 0x184514u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x18450Cu, 0x184514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184514u;
label_184514:
    // 0x184514: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x184514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x184518: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x18451c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18451cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184520: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x184520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x184524: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x184524u;
    SET_GPR_U32(ctx, 31, 0x18452Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x184524u, 0x18452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18452Cu;
label_18452c:
    // 0x18452c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18452cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x184530: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x184534: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x184534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x184538: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x184538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x18453c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x18453cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x184540: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184544: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x184544u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x184548: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x184548u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18454c: 0xc048978  jal         func_1225E0
    ctx->pc = 0x18454Cu;
    SET_GPR_U32(ctx, 31, 0x184554u);
    ctx->pc = 0x1225E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1225E0u, 0x18454Cu, 0x184554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184554u;
label_184554:
    // 0x184554: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x184554u;
    {
        const bool branch_taken_0x184554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184554) {
            ctx->pc = 0x1845F8u;
            goto label_1845f8;
        }
    }
    ctx->pc = 0x18455Cu;
label_18455c:
    // 0x18455c: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x18455cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x184560: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x184560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x184564: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x184564u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184568: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x184568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x18456c: 0x2442000b  addiu       $v0, $v0, 0xB
    ctx->pc = 0x18456cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    // 0x184570: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x184570u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184574: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x184574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x184578: 0x24449970  addiu       $a0, $v0, -0x6690
    ctx->pc = 0x184578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x18457c: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x18457cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x184580: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x184580u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x184584: 0xc05f594  jal         func_17D650
    ctx->pc = 0x184584u;
    SET_GPR_U32(ctx, 31, 0x18458Cu);
    ctx->pc = 0x17D650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D650u, 0x184584u, 0x18458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18458Cu;
label_18458c:
    // 0x18458c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18458cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x184590: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x184594: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x184594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184598: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x184598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18459c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x18459Cu;
    SET_GPR_U32(ctx, 31, 0x1845A4u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x18459Cu, 0x1845A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1845A4u;
label_1845a4:
    // 0x1845a4: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x1845a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1845a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1845a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1845ac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1845acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1845b0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1845b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1845b4: 0x24639970  addiu       $v1, $v1, -0x6690
    ctx->pc = 0x1845b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941040));
    // 0x1845b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1845b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1845bc: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x1845bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1845c0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1845c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1845c4: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1845c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1845c8: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1845C8u;
    {
        const bool branch_taken_0x1845c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1845c8) {
            ctx->pc = 0x1845F8u;
            goto label_1845f8;
        }
    }
    ctx->pc = 0x1845D0u;
    // 0x1845d0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1845d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1845d4: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1845d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1845d8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1845d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1845dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1845dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1845e0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1845e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1845e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1845e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1845e8: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1845e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1845ec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1845ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1845f0: 0xc048978  jal         func_1225E0
    ctx->pc = 0x1845F0u;
    SET_GPR_U32(ctx, 31, 0x1845F8u);
    ctx->pc = 0x1225E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1225E0u, 0x1845F0u, 0x1845F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1845F8u;
label_1845f8:
    // 0x1845f8: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x1845f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1845fc: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x1845fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184600: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x184600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x184604: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x184604u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x184608: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x184608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18460c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x18460cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_184610:
    // 0x184610: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x184610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x184614: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x184614u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x184618: 0x1460ff79  bnez        $v1, . + 4 + (-0x87 << 2)
    ctx->pc = 0x184618u;
    {
        const bool branch_taken_0x184618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x184618) {
            ctx->pc = 0x184400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184400;
        }
    }
    ctx->pc = 0x184620u;
    // 0x184620: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x184620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x184624: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x184624u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_184628:
    // 0x184628: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x184628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x18462c: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x18462cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x184630: 0x1460ff70  bnez        $v1, . + 4 + (-0x90 << 2)
    ctx->pc = 0x184630u;
    {
        const bool branch_taken_0x184630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x184630) {
            ctx->pc = 0x1843F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1843f4;
        }
    }
    ctx->pc = 0x184638u;
    // 0x184638: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x184638u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18463c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18463cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x184640: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x184640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x184644: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x184644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x184648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18464c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18464cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184650: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x184650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x184654: 0x3e00008  jr          $ra
    ctx->pc = 0x184654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18465Cu;
    // 0x18465c: 0x0  nop
    ctx->pc = 0x18465cu;
    // NOP
    ctx->pc = 0x184660u;
}
